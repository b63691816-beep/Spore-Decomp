#!/usr/bin/env python3
"""
Fix: forward-declares written as `class X;` where X's real
definition elsewhere in the tree is `union X { ... };` - MSVC is
lenient about class/struct/union tag mismatches in forward-declares,
GCC/Clang are not ([-fpermissive] error).

Usage:
    python3 fix_class_forward_declare_should_be_union.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path


def find_real_union_names(root: Path):
    names = set()
    pattern = re.compile(r'^\s*union\s+([A-Za-z_]\w*)\s*[\{\n]')
    for path in root.rglob('*.h'):
        text = path.read_text(encoding='utf-8', errors='replace')
        for m in re.finditer(r'\bunion\s+([A-Za-z_]\w*)\s*\n?\s*\{', text):
            names.add(m.group(1))
    return names


def process_file(path: Path, union_names: set, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    count = 0

    def repl(m):
        nonlocal count
        name = m.group(1)
        if name in union_names:
            count += 1
            return f'union {name};'
        return m.group(0)

    new_text = re.sub(r'\bclass\s+([A-Za-z_]\w*)\s*;', repl, text)
    if count == 0:
        return 0
    if apply:
        path.write_text(new_text, encoding='utf-8')
    return count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    union_names = find_real_union_names(root)
    print(f"Real union type names found: {len(union_names)}")

    total_files = 0
    total_repl = 0
    for path in root.rglob('*.h'):
        n = process_file(path, union_names, args.apply)
        if n:
            total_files += 1
            total_repl += n

    print(f"Files fixed: {total_files}")
    print(f"Forward-declares fixed: {total_repl}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
