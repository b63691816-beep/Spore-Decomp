#!/usr/bin/env python3
"""
Fix: `validate_iterator(eastl::DequeIterator<A,B,C,N>)` uses the
bogus generic-template form (not a real template in this codebase -
same class of bug as Fix #18's rbtree/hashtable/ListIterator
duplicates) instead of the file's own flat-safe DequeIterator_..._
name, which always appears elsewhere in the very same file (e.g. in
insert/erase signatures right above it).

Fix: for each file with a `eastl::DequeIterator<...>` usage, find any
OTHER line in the file using the real flat-safe
`eastl::DequeIterator_..._` name, and substitute that name in place
of the generic form.

Usage:
    python3 fix_generic_dequeiterator_validate_iterator.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

GENERIC_RE = re.compile(r'eastl::DequeIterator<[^)]*?>')
FLAT_RE = re.compile(r'\beastl::(DequeIterator_\w+)\b')


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    if 'eastl::DequeIterator<' not in text:
        return 0

    flat_match = FLAT_RE.search(text)
    if not flat_match:
        return 0  # no flat-safe name found in this file to borrow

    flat_name = f'eastl::{flat_match.group(1)}'
    new_text, count = GENERIC_RE.subn(flat_name, text)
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
