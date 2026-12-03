#!/usr/bin/env python3
"""
Шестой системный фикс: gen_headers.py эмитил вложенный enum как
СОСЕДНИЙ namespace с ТЕМ ЖЕ именем, что и класс-владелец, вместо
вложенного enum внутри тела класса:

    headers/EA/AutoRefCount_SP__cSPEditorNaming_/NoAddRef.h:
        namespace EA { namespace AutoRefCount_SP__cSPEditorNaming_ {
            enum NoAddRef { kNoAddRef = 0 };
        } }

    headers/EA/AutoRefCount_SP__cSPEditorNaming_.h:
        namespace EA { class AutoRefCount_SP__cSPEditorNaming_ { ... }; }

Это невалидный C++ - class и namespace с одинаковым именем в одном
scope конфликтуют. Правильная структура - enum ВНУТРИ тела класса:

        namespace EA { class AutoRefCount_SP__cSPEditorNaming_ {
        public:
            enum NoAddRef { kNoAddRef = 0 };
            ...
        }; }

Стратегия:
1. Найти все `<Prefix>/NoAddRef.h` (или любой другой enum-файл) файлы,
   где путь содержит директорию с ИМЕНЕМ, совпадающим с именем класса
   в соответствующем `<Prefix>.h`.
2. Извлечь тело enum (между `enum NAME {` и его закрывающей `};`).
3. Вставить это тело как nested enum сразу после `public:` (или после
   открывающей `{` класса, если `public:` нет) в файле `<Prefix>.h`.
4. Удалить файл `<Prefix>/NoAddRef.h` (и пустую директорию, если она
   становится пустой).
5. Пройтись по ВСЕМ .h файлам дерева и убрать `#include` на удалённый
   путь (замена на пустую строку) - т.к. использования уже ссылаются
   на EA::AutoRefCount_X::NoAddRef, что теперь корректно резолвится
   через сам класс-заголовок (который скорее всего уже #include'н
   отдельно, а если нет - не наша забота на этом шаге, это покроет
   уже применённый fix_missing_forward_declares/fix_base_class_includes
   при следующем прогоне).

Запуск:
    python3 fix_nested_enum_namespace_conflict.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def find_conflicts(root: Path):
    """Возвращает список (enum_file_path, owner_header_path,
    owner_class_name, enum_relpath_for_include_cleanup)."""
    results = []
    for enum_file in root.rglob('*/NoAddRef.h'):
        # родительская директория enum-файла - это "namespace-подобное"
        # имя, совпадающее с классом
        parent_dir = enum_file.parent
        class_name = parent_dir.name
        owner_header = parent_dir.parent / f"{class_name}.h"
        if not owner_header.exists():
            continue
        results.append((enum_file, owner_header, class_name))
    return results


def process(root: Path, apply: bool):
    conflicts = find_conflicts(root)
    log = []
    removed_relpaths = []

    for enum_file, owner_header, class_name in conflicts:
        try:
            enum_text = enum_file.read_text(encoding='utf-8', errors='replace')
            owner_text = owner_header.read_text(encoding='utf-8', errors='replace')
        except Exception as e:
            log.append(f"READ_ERROR: {enum_file} / {owner_header}: {e}")
            continue

        m = re.search(r'enum\s+(\w+)\s*\{([^}]*)\}\s*;', enum_text, re.DOTALL)
        if not m:
            log.append(f"SKIP (no enum body found): {enum_file}")
            continue
        enum_name = m.group(1)
        enum_body = m.group(2)
        nested_enum_decl = f"        enum {enum_name} {{{enum_body}}};\n"

        # проверяем что enum ещё не был перенесён (idempotent повторный запуск)
        if re.search(rf'\benum\s+{re.escape(enum_name)}\b', owner_text):
            log.append(f"ALREADY MERGED, skipping enum-insert: {owner_header}")
        else:
            # вставляем сразу после первого 'public:' класса, иначе
            # после открывающей '{' самого класса
            class_open_re = re.compile(
                rf'(class\s+{re.escape(class_name)}\b[^{{;]*\{{\s*\n)'
            )
            public_re = re.compile(r'(public:\s*\n)')
            if public_re.search(owner_text):
                new_owner_text = public_re.sub(
                    lambda mm: mm.group(1) + nested_enum_decl, owner_text, count=1
                )
            elif class_open_re.search(owner_text):
                new_owner_text = class_open_re.sub(
                    lambda mm: mm.group(1) + nested_enum_decl, owner_text, count=1
                )
            else:
                log.append(f"SKIP (no insertion point found): {owner_header}")
                new_owner_text = None

            if new_owner_text is not None:
                if apply:
                    owner_header.write_text(new_owner_text, encoding='utf-8')
                log.append(f"MERGED enum {enum_name} into {owner_header.relative_to(root)}")

        enum_relpath = enum_file.relative_to(root).as_posix()
        removed_relpaths.append(enum_relpath)

        if apply:
            enum_file.unlink()
            try:
                enum_file.parent.rmdir()  # только если пустая
            except OSError:
                pass  # директория не пуста (другие enum-файлы того же класса) - ок

    # чистим #include на удалённые пути по всему дереву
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

    return log, len(conflicts), include_cleanup_count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=20)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    log, n_conflicts, n_includes_removed = process(root, args.apply)

    print(f"Конфликтов найдено/обработано: {n_conflicts}")
    print(f"#include-строк на удалённые файлы вычищено: {n_includes_removed}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Лог (первые записи):")
    for l in log[:args.report_sample]:
        print("  " + l)


if __name__ == '__main__':
    main()
