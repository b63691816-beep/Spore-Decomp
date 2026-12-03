#!/usr/bin/env python3
"""
Добавляет #include в src/auto/stubbed/*.cpp файлы.
Алгоритм:
1. Парсит сигнатуры (строки вида "void Namespace::Class::Method(...)") -
   только чистые заглушки из PDB (не Ghidra undefined4-мусор).
2. Извлекает все квалифицированные имена типов в сигнатурах.
3. Ищет соответствующие .h через type_index_snapshot.json.
4. Вставляет #include "compat.h" + все найденные заголовки в начало файла.
5. Добавляет forward-declare для типов, header которых не найден в индексе.

Запуск:
    python3 tools/add_includes_to_stubs.py --stubdir src/auto/stubbed
                                             --headers headers
                                             --index tools/type_index_snapshot.json
                                             [--apply]
"""
import argparse
import json
import re
from pathlib import Path

# Паттерн для извлечения квалифицированных имён типов из сигнатур.
# Матчит "NS::Class" формы (с возможными ::Nested::Sub).
QUALIFIED_RE = re.compile(r'\b([A-Z][A-Za-z0-9_]*(?:::[A-Za-z0-9_]+)+)\b')

# Матчит строки вида "void RetType NS::Class::Method(args)" -
# только PDB-clean заглушки (без __thiscall, undefined4, void *this).
# Ghidra-мусор фильтруется по наличию '__thiscall', 'undefined4', 'void *this'.
STUB_LINE_RE = re.compile(
    r'^(?:void|bool|unsigned|int|float|char|[A-Z]\w*(?:::\w+)*)\s+'
    r'[A-Za-z_]\w*(?:::[A-Za-z_]\w*)+\s*\('
)
GHIDRA_MARKERS = ('__thiscall', '__fastcall', '__cdecl', 'undefined4',
                  'void *this', 'void * this', 'param_1')


def is_stub_line(line: str) -> bool:
    if any(m in line for m in GHIDRA_MARKERS):
        return False
    return bool(STUB_LINE_RE.match(line.strip()))


def extract_types(cpp_text: str, type_index: dict) -> set[str]:
    """Извлекает квалифицированные типы из чистых stub-сигнатур."""
    found = set()
    for line in cpp_text.splitlines():
        if not is_stub_line(line):
            continue
        for m in QUALIFIED_RE.finditer(line):
            name = m.group(1)
            if name in type_index:
                found.add(name)
    return found


def process_file(path: Path, type_index: dict, headers_dir: Path,
                 apply: bool) -> tuple[int, list[str]]:
    text = path.read_text(encoding='utf-8', errors='replace')

    # Пропускаем если уже есть наш маркер
    if '#include "compat.h"' in text:
        return 0, []

    # 1. Из комментариев "// [PDB] ... - see headers/X/Y.h"
    headers = set()
    for m in re.finditer(r'//.*- see headers/(.+\.h)', text):
        headers.add(m.group(1))

    # 2. Из чистых stub-сигнатур через type_index
    types = extract_types(text, type_index)
    for t in types:
        h = type_index.get(t)
        if h:
            headers.add(h)

    if not headers:
        return 0, []

    include_lines = ['#include "compat.h"']
    for h in sorted(headers):
        include_lines.append(f'#include "{h}"')

    header_block = '\n'.join(include_lines) + '\n\n'

    if apply:
        path.write_text(header_block + text, encoding='utf-8')

    return len(headers), list(sorted(headers))[:3]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--stubdir', default='src/auto/stubbed')
    ap.add_argument('--headers', default='headers')
    ap.add_argument('--index', default='tools/type_index_snapshot.json')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=10)
    args = ap.parse_args()

    type_index = json.load(open(args.index))
    stubs = sorted(Path(args.stubdir).glob('*.cpp'))
    headers_dir = Path(args.headers)

    total_files = 0
    total_includes = 0

    for cpp in stubs:
        n, sample = process_file(cpp, type_index, headers_dir, args.apply)
        if n > 0:
            total_files += 1
            total_includes += n
            if total_files <= args.limit_report:
                print(f"{cpp.name}: +{n} includes  (e.g. {sample[:2]})")

    print(f"\nВсего файлов с добавленными includes: {total_files}/{len(stubs)}")
    print(f"Всего include-директив добавлено: {total_includes}")
    print(f"Применено: {args.apply}")


if __name__ == '__main__':
    main()
