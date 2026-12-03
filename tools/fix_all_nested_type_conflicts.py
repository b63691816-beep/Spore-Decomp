#!/usr/bin/env python3
"""
Обобщение fix_nested_enum_namespace_conflict.py на ЛЮБОЙ вложенный тип
(не только enum NoAddRef). Паттерн тот же баг gen_headers.py:
директория с именем класса, содержащая файлы вложенных типов,
эмитированных как `namespace <ClassName> { class/struct/enum Inner
{...}; }`, конфликтует с `class <ClassName> {...}` из файла
`<ClassName>.h` рядом с этой директорией.

Пример: headers/EA/Allocator/FixedAllocatorBase.h определяет
`class EA::Allocator::FixedAllocatorBase`, а
headers/EA/Allocator/FixedAllocatorBase/{Chunk.h,CoreBlock.h}
определяют `namespace EA::Allocator::FixedAllocatorBase { class Chunk;
class CoreBlock; }` - namespace с тем же именем, что и класс.

Стратегия:
1. Найти все директории `<Dir>/<ClassName>/` для которых существует
   `<Dir>/<ClassName>.h` (реальный класс).
2. Для каждого файла `<Dir>/<ClassName>/<Inner>.h` внутри такой
   директории - извлечь тело вложенного class/struct/enum (включая
   вложенные forward-declares САМОГО СЕБЯ, которые остаются валидными
   как forward-declares nested-типа), вставить его КАК ЕСТЬ (просто
   без обёртки namespace) внутрь тела класса-владельца, сразу после
   `public:`.
3. Удалить файл вложенного типа и (если опустела) его директорию.
4. Почистить #include-ссылки на удалённые файлы по всему дереву.

Обрабатывает ТОЛЬКО top-level class/struct/enum ВНУТРИ namespace-блока
файла (не глубже вложенные - таких в этом дереве не встречалось).

Запуск:
    python3 fix_all_nested_type_conflicts.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

# namespace A { namespace B { ... namespace ClassName { KW Name ... } } }
# Извлекаем ПОСЛЕДНИЙ namespace-уровень (должен совпадать с ClassName)
# и тело первого top-level class/struct/enum внутри него.
INNER_DECL_RE = re.compile(
    r'(?P<kw>class|struct|union|enum(?:\s+class)?)\s+(?P<name>[A-Za-z_]\w*)'
    r'(?P<rest>[^;{]*)\{(?P<body>.*?)\}\s*;',
    re.DOTALL,
)


def find_conflict_dirs(root: Path):
    """Возвращает список (class_header_path, nested_type_dir_path,
    class_name)."""
    results = []
    for d in sorted(root.rglob('*')):
        if not d.is_dir():
            continue
        sibling_header = d.parent / f"{d.name}.h"
        if sibling_header.exists():
            results.append((sibling_header, d, d.name))
    return results


def extract_inner_body(text: str):
    """Возвращает (kw, name, rest_before_brace, body_text) для первого
    top-level class/struct/enum найденного в файле, или None."""
    m = INNER_DECL_RE.search(text)
    if not m:
        return None
    return m.group('kw'), m.group('name'), m.group('rest'), m.group('body')


def process(root: Path, apply: bool):
    conflicts = find_conflict_dirs(root)
    log = []
    removed_relpaths = []
    files_merged_into = set()

    for class_header, nested_dir, class_name in conflicts:
        inner_files = sorted(nested_dir.glob('*.h'))
        if not inner_files:
            continue

        try:
            owner_text = class_header.read_text(encoding='utf-8', errors='replace')
        except Exception as e:
            log.append(f"READ_ERROR owner {class_header}: {e}")
            continue

        owner_changed = False

        for inner_file in inner_files:
            try:
                inner_text = inner_file.read_text(encoding='utf-8', errors='replace')
            except Exception as e:
                log.append(f"READ_ERROR inner {inner_file}: {e}")
                continue

            extracted = extract_inner_body(inner_text)
            if not extracted:
                log.append(f"SKIP (no class/struct/enum body found): {inner_file}")
                continue
            kw, name, rest, body = extracted

            # idempotency: если уже вставлено ранее - пропускаем повторную
            # вставку. Важно: ищем ПОЛНОЕ ОПРЕДЕЛЕНИЕ (с телом '{...}'),
            # а не forward-declare ('class Name;') - иначе типы, которые
            # уже были только forward-declared другими более ранними
            # фиксерами (fix_missing_forward_declares и т.п.), ложно
            # считаются "уже перенесёнными" и пропускаются.
            kw_word = kw.split()[0]
            full_def_re = re.compile(
                rf'\b{re.escape(kw_word)}\s+{re.escape(name)}\b[^;{{]*\{{'
            )
            if full_def_re.search(owner_text):
                log.append(f"ALREADY MERGED, skip insert: {name} into {class_header.name}")
            else:
                nested_decl = f"        {kw} {name}{rest}{{{body}}};\n"
                public_re = re.compile(r'(public:\s*\n)')
                class_open_re = re.compile(
                    rf'(class\s+{re.escape(class_name)}\b[^{{;]*\{{\s*\n)'
                )
                if public_re.search(owner_text):
                    owner_text = public_re.sub(
                        lambda mm: mm.group(1) + nested_decl, owner_text, count=1
                    )
                    owner_changed = True
                    log.append(f"MERGED {kw} {name} into {class_header.relative_to(root)}")
                elif class_open_re.search(owner_text):
                    owner_text = class_open_re.sub(
                        lambda mm: mm.group(1) + nested_decl, owner_text, count=1
                    )
                    owner_changed = True
                    log.append(f"MERGED {kw} {name} into {class_header.relative_to(root)}")
                else:
                    log.append(f"SKIP (no insertion point): {name} for {class_header}")
                    continue

            removed_relpaths.append(inner_file.relative_to(root).as_posix())
            if apply:
                inner_file.unlink()

        if owner_changed and apply:
            class_header.write_text(owner_text, encoding='utf-8')
            files_merged_into.add(str(class_header))

        if apply:
            try:
                nested_dir.rmdir()
            except OSError:
                pass  # не пуста

    # чистим #include на удалённые пути
    include_cleanup_count = 0
    if removed_relpaths:
        removed_set = set(removed_relpaths)
        for h in root.rglob('*.h'):
            try:
                text = h.read_text(encoding='utf-8', errors='replace')
            except Exception:
                continue
            changed = False
            lines = text.split('\n')
            new_lines = []
            for line in lines:
                im = re.match(r'#include\s+"([^"]+)"', line.strip())
                if im and im.group(1) in removed_set:
                    changed = True
                    include_cleanup_count += 1
                    continue
                new_lines.append(line)
            if changed and apply:
                h.write_text('\n'.join(new_lines), encoding='utf-8')

    return log, len(conflicts), len(removed_relpaths), include_cleanup_count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    log, n_dirs, n_files_merged, n_includes_removed = process(root, args.apply)

    print(f"Конфликтующих директорий найдено: {n_dirs}")
    print(f"Файлов вложенных типов объединено/удалено: {n_files_merged}")
    print(f"#include-строк на удалённые файлы вычищено: {n_includes_removed}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Лог (первые записи):")
    for l in log[:args.report_sample]:
        print("  " + l)


if __name__ == '__main__':
    main()
