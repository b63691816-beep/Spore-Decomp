#!/usr/bin/env python3
"""
Fix #36: overload_differs_by_return (269 files).

Root cause: the PDB lost the const-qualifier on hashtable/hash_map/hash_set
accessor methods (begin/end/find/find_by_hash/equal_range) and only
preserved the difference as two DIFFERENT flat iterator-type names:
  - the "_1_0_" suffixed iterator type = real EASTL non-const `iterator`
  - the "_0_0_" suffixed iterator type = real EASTL `const_iterator`
Verified pattern (100% consistent across sampled files): whenever a class
declares the SAME method name twice back-to-back with different _X_0_
suffix return types, the "_1_0_" one always comes first, "_0_0_" second.
Mutating methods (erase/insert/validate_iterator) only ever use the
"_1_0_"(non-const)/"_0_0_"(const, as param or return) type directly and
are NOT duplicated - only the pure accessors are.

Fix: for each duplicate pair (same method name, same params, adjacent),
keep the first ("_1_0_") declaration as-is, and append `const` to the
second ("_0_0_") declaration's qualifier list (after the closing paren,
before the semicolon).

Scope: method names begin, end, find, find_by_hash, equal_range - the
only ones observed to appear as duplicate accessor pairs.

Usage:
    python3 fix_overload_return_const.py --dir ../headers [--apply]
"""
import argparse
import re
import sys
from pathlib import Path

METHOD_NAMES = ("begin", "end", "find", "find_by_hash", "find_as", "equal_range", "equal_range_small")

# Match a full declaration line: leading whitespace, return type (anything,
# non-greedy up to the method name followed by '('), method name, params,
# optional trailing qualifiers, ';'
# We work line-by-line since these are single-line declarations in this codebase.
LINE_RE = re.compile(
    r'^(?P<indent>\s*)(?P<rettype>.+?\s)(?P<name>%s)\((?P<params>[^;]*)\)\s*;\s*$'
    % '|'.join(METHOD_NAMES)
)


def find_pairs(lines):
    """Return list of (idx1, idx2) line-index pairs that are a fixable duplicate."""
    pairs = []
    i = 0
    n = len(lines)
    while i < n - 1:
        m1 = LINE_RE.match(lines[i])
        if not m1:
            i += 1
            continue
        m2 = LINE_RE.match(lines[i + 1])
        if not m2:
            i += 1
            continue
        if m1.group('name') != m2.group('name'):
            i += 1
            continue
        if m1.group('params') != m2.group('params'):
            i += 1
            continue
        # require the "_1_0_" / "_0_0_" suffix marker in the return types to
        # avoid false positives on unrelated same-name overloads
        rt1, rt2 = m1.group('rettype'), m2.group('rettype')
        # order isn't guaranteed for all methods (find_as can appear either
        # way) - only require that exactly one of the two is the const
        # variant and the other is the non-const variant. Two spellings of
        # the marker exist: flat-safe-name ("_0_0_"/"_1_0_" substring) and
        # generic template form ("<T,0,0>"/"<T,1,0>" - comma-separated args).
        is_const_1 = ('_0_0_' in rt1) or bool(re.search(r',\s*0\s*,\s*0\s*>', rt1))
        is_const_2 = ('_0_0_' in rt2) or bool(re.search(r',\s*0\s*,\s*0\s*>', rt2))
        is_nonconst_1 = ('_1_0_' in rt1) or bool(re.search(r',\s*1\s*,\s*0\s*>', rt1))
        is_nonconst_2 = ('_1_0_' in rt2) or bool(re.search(r',\s*1\s*,\s*0\s*>', rt2))
        if is_nonconst_1 and is_const_2:
            pairs.append((i, i + 1))  # (non-const idx, const idx)
            i += 2
            continue
        if is_const_1 and is_nonconst_2:
            pairs.append((i + 1, i))  # (non-const idx, const idx)
            i += 2
            continue
        i += 1
    return pairs


def process_file(path: Path, apply: bool):
    text = path.read_text(errors='ignore')
    lines = text.split('\n')
    pairs = find_pairs(lines)
    if not pairs:
        return 0
    changed = 0
    for (i_nonconst, i_const) in pairs:
        i2 = i_const
        line = lines[i2]
        # insert ' const' before the trailing ';'
        assert line.rstrip().endswith(';')
        stripped = line.rstrip()
        new_line = stripped[:-1] + ' const;'
        if new_line != line:
            lines[i2] = new_line
            changed += 1
    if changed and apply:
        path.write_text('\n'.join(lines))
    return changed


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default='../headers')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    headers_dir = Path(args.dir).resolve()
    total_files = 0
    total_changes = 0
    for f in sorted(headers_dir.rglob('*.h')):
        n = process_file(f, args.apply)
        if n:
            total_files += 1
            total_changes += n
            print(f"{f.relative_to(headers_dir)}: {n} const-fixes")

    print(f"\n{'APPLIED' if args.apply else 'DRY RUN'}: {total_files} files, {total_changes} changes")


if __name__ == '__main__':
    main()
