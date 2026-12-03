#!/usr/bin/env python3
"""
Общий паттерн (обнаружен на SP::cStarManager): файл использует
eastl::bitset_N_ by-value, но #include "eastl/bitset_N_.h" отсутствует
(хотя файл реально существует в дереве - не проблема отсутствующего
типа, просто забытый include). Сканирует все headers/*.h, находит
использования eastl::bitset_N_ и добавляет недостающий #include сразу
после #pragma once (или в начало файла).

Запуск:
    python3 fix_missing_bitset_includes.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

USAGE_RE = re.compile(r'\beastl::bitset_(\d+)_\b')
INCLUDE_RE = re.compile(r'#include\s+"eastl/bitset_(\d+)_\.h"')


def process_file(path: Path, existing_bitsets: set[str], apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    used = set(USAGE_RE.findall(text))
    included = set(INCLUDE_RE.findall(text))
    missing = sorted((used - included) & existing_bitsets, key=int)

    if not missing:
        return None, []

    # Insert new includes right after #pragma once, or at top of file.
    lines_to_add = [f'#include "eastl/bitset_{n}_.h"' for n in missing]
    insert_block = '\n'.join(lines_to_add) + '\n'

    m = re.search(r'#pragma once\s*\n', text)
    if m:
        new_text = text[:m.end()] + insert_block + text[m.end():]
    else:
        new_text = insert_block + text

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(missing), [f"missing bitset_{n}_" for n in missing]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    existing_bitsets = set()
    for h in (root / 'eastl').glob('bitset_*_.h'):
        m = re.match(r'bitset_(\d+)_\.h', h.name)
        if m:
            existing_bitsets.add(m.group(1))

    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_fixes = 0
    sample = []

    for h in all_h:
        if h.parent.name == 'eastl' and h.name.startswith('bitset_'):
            continue  # skip the bitset headers themselves
        n, log = process_file(h, existing_bitsets, args.apply)
        if n:
            total_files += 1
            total_fixes += n
            sample.append(f"{h.relative_to(root)}: {', '.join(log)}")

    print(f"Известных bitset_N_ файлов: {len(existing_bitsets)}")
    print(f"Файлов затронуто: {total_files}")
    print(f"Include-ов добавлено: {total_fixes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
