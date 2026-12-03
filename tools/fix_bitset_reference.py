#!/usr/bin/env python3
"""
Fix #43: eastl::bitset_N_::reference nested class missing entirely.

gen_headers.py's PDB dump never captured eastl::bitset<N>::reference as
its own TPI type (likely inlined/optimized away in the original build,
so it never got a distinct type_index). Every bitset_N_.h nonetheless
declares `eastl::bitset_N_::reference operator[](unsigned int);` which
references a type that was never generated.

Fix: insert a standard eastl::bitset<N>::reference proxy class (the
real eastl API shape - a {word*, bit mask} pair with operator= and
operator bool8) as a nested class inside each bitset_N_ class, BEFORE
the first operator[] that returns it by value. This is a reconstructed
implementation (not from the PDB), since the type was never dumped -
noted via comment in each inserted block.

Idempotent: skips files that already have `class reference` inserted.

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

DECL_RE = re.compile(r'^(?P<indent>[ \t]*)class (?P<name>bitset_\w+) : private', re.MULTILINE)


def process_file(path, apply):
    text = path.read_text(encoding='utf-8', errors='replace')
    if 'class reference' in text:
        return []  # already fixed
    m = DECL_RE.search(text)
    if not m:
        return []
    if '::reference' not in text:
        return []  # doesn't need it
    name = m.group('name')
    indent = m.group('indent')

    # Insert right after the opening "public:" following kNW, before the
    # first constructor - safest unique anchor is right after the class
    # opening brace + protected kSize/kNW block's "public:" line.
    # Simpler and robust: insert right before the line that first uses
    # "::reference" as a return type.
    lines = text.split('\n')
    insert_at = None
    for i, line in enumerate(lines):
        if f'{name}::reference' in line:
            insert_at = i
            break
    if insert_at is None:
        return []

    block_indent = re.match(r'^([ \t]*)', lines[insert_at]).group(1)
    ref_block = [
        f"{block_indent}// eastl::{name}::reference reconstructed (Fix #43) - never captured as its",
        f"{block_indent}// own PDB TPI type (likely inlined in the original build). Standard eastl",
        f"{block_indent}// bitset reference proxy shape: word pointer + bit mask.",
        f"{block_indent}class reference",
        f"{block_indent}{{",
        f"{block_indent}public:",
        f"{block_indent}    unsigned int * mpBitWord;",
        f"{block_indent}    unsigned int mnBitMask;",
        f"{block_indent}    reference(eastl::{name} &, unsigned int);",
        f"{block_indent}    reference& operator=(bool8);",
        f"{block_indent}    reference& operator=(const reference &);",
        f"{block_indent}    bool8 operator~() const;",
        f"{block_indent}    operator bool8() const;",
        f"{block_indent}    reference& flip();",
        f"{block_indent}}};",
    ]
    new_lines = lines[:insert_at] + ref_block + lines[insert_at:]
    new_text = '\n'.join(new_lines)

    if apply:
        path.write_text(new_text, encoding='utf-8')
    return [f"{path.name}: inserted 'reference' proxy class"]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True, help='path to headers/eastl')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    eastl_dir = Path(args.dir).resolve()
    all_changes = []
    for p in sorted(eastl_dir.glob("bitset_*.h")):
        if p.name.startswith("BitsetBase"):
            continue
        all_changes.extend(process_file(p, args.apply))

    for c in all_changes:
        print(c)
    print(f"\nTotal files changed: {len(all_changes)}")
    if not args.apply:
        print("(dry-run - pass --apply to write)")


if __name__ == '__main__':
    main()
