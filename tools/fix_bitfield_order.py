#!/usr/bin/env python3
"""
Fix: gen_headers.py emitted bitfield declarations with the width and
name swapped - 'unsigned int : 8 col;' (invalid C++: unnamed
bitfield of width 8, then a stray 'col') instead of the correct
'unsigned int col : 8;'.

Usage:
    python3 fix_bitfield_order.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

# type : width name;  ->  type name : width;
# type may be a plain builtin/typedef int-like type (single identifier,
# no '::') OR a qualified enum/typedef name (e.g.
# EA::Text::GlyphJustificationClass). Deliberately broad on the
# single-identifier case since this bug affects any integral typedef
# (bool8, uint32, etc), not just the C++ builtins.
PATTERN = re.compile(
    r'\b([a-zA-Z_]\w*|(?:\w+::)+\w+)\s*:\s*(\d+)\s+([a-zA-Z_]\w*)\s*;'
)


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    count = len(PATTERN.findall(text))
    if count == 0:
        return 0
    new_text = PATTERN.sub(lambda m: f'{m.group(1)} {m.group(3)} : {m.group(2)};', text)
    if apply:
        path.write_text(new_text, encoding='utf-8')
    return count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    total_files = 0
    total_repl = 0
    for path in root.rglob('*.h'):
        n = process_file(path, args.apply)
        if n:
            total_files += 1
            total_repl += n

    print(f"Files fixed: {total_files}")
    print(f"Replacements: {total_repl}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
