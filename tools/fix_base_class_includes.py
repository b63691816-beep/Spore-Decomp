#!/usr/bin/env python3
"""
Третий системный фикс: базовые классы в C++ ВСЕГДА требуют полного
определения (в отличие от полей-указателей, которым хватает forward
declare) - "class X : public Y" не скомпилируется, если Y только
forward-declared. Заголовки этого дерева объявляют предков только
forward-declare (или вообще без объявления, если предок не входит в
список верхних forward-declares файла), поэтому такие декларации
массово падают с "expected class-name before '{' token".

Скрипт:
1. Ищет "class NAME : <base-list>" / "struct NAME : <base-list>" по
   каждому файлу, где base-list - через запятую public/private/
   protected/virtual квалифицированные имена (могут быть Foo<Args>
   уже в safe-виде после предыдущих проходов).
2. Для каждого базового класса ищет его определяющий файл в индексе
   типов (type_index.json).
3. Если найден и это не сам файл (не self-reference) - добавляет
   #include в начало файла (после #pragma once), если такого include
   там ещё нет.

Не трогает сам текст base-list (имена уже нормализованы предыдущими
проходами fix_template_headers.py / replace_template_usages.py).

Запуск:
    python3 fix_base_class_includes.py --dir ../headers \
        --index /tmp/type_index.json [--apply]
"""
import argparse
import json
import re
from pathlib import Path

# "class NAME : baselist {"  - baselist до первой '{' (может быть
# многострочным - используем DOTALL-подобный подход через [\s\S])
CLASS_WITH_BASES_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<kw>class|struct)\s+(?P<name>[A-Za-z_]\w*)\s*'
    r':\s*(?P<bases>[^{;]+)\{',
    re.MULTILINE,
)
# один элемент base-list: (public|private|protected|virtual пробелы)* Name
BASE_ITEM_RE = re.compile(
    r'(?:public|private|protected|virtual|\s)*'
    r'(?P<name>[A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)'
)


def load_index(path: str) -> dict[str, str]:
    return json.loads(Path(path).read_text(encoding='utf-8'))


def process_file(path: Path, root: Path, index: dict[str, str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    rel_self = path.relative_to(root).as_posix()
    includes_needed = set()
    log = []

    for m in CLASS_WITH_BASES_RE.finditer(text):
        bases_text = m.group('bases')
        for item in bases_text.split(','):
            bm = BASE_ITEM_RE.search(item)
            if not bm:
                continue
            base_name = bm.group('name')
            if not base_name:
                continue
            if base_name not in index:
                continue
            found_path = index[base_name]
            if found_path == rel_self:
                continue
            includes_needed.add(found_path)
            log.append(f"base '{base_name}' -> needs #include \"{found_path}\"")

    if not includes_needed:
        return None, []

    existing_includes = set(re.findall(r'#include\s+"([^"]+)"', text))
    to_add = sorted(p for p in includes_needed if p not in existing_includes)
    if not to_add:
        return None, []

    new_text = text
    include_block = ''.join(f'#include "{p}"\n' for p in to_add)
    if new_text.startswith('#pragma once'):
        first_nl = new_text.find('\n') + 1
        new_text = new_text[:first_nl] + include_block + new_text[first_nl:]
    else:
        new_text = include_block + new_text

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(to_add), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--index', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--report-sample', type=int, default=30)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    index = load_index(args.index)
    all_h = sorted(root.rglob('*.h'))

    total_files = 0
    total_includes = 0
    sample = []

    for h in all_h:
        n, log = process_file(h, root, index, args.apply)
        if n:
            total_files += 1
            total_includes += n
            if len(sample) < args.report_sample:
                sample.extend(f"{h.relative_to(root)}: {l}" for l in log[:2])

    print(f"Файлов изменено: {total_files}")
    print(f"Всего добавленных #include: {total_includes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
