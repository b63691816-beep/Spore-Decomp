#!/usr/bin/env python3
"""
Fix #34 (Aug 28 2026 session), companion to Fix #18/#33: after Fix #33
added real eastl::node_iterator<T,B1,B2>/hashtable_iterator<T,B1,B2>
generic templates to compat.h, fix_duplicate_iterator_methods.py (Fix
#18) cleaned up every case where a generic-template duplicate line sat
next to a flat-safe-name sibling for the SAME method - but
begin(unsigned int)/end(unsigned int) have no flat-safe sibling at all
(only the parameterless begin()/end() do), so those were left as TWO
literal duplicate declarations differing only in the node_iterator's
middle template arg (1 vs 0 - real EASTL's const-vs-non-const
discriminator), which is illegal in C++ (same params, different return
type only). Confirmed via a tree-wide grep that real EASTL hashtables
don't have this begin(uint)/end(uint) overload at all (only begin()/
end() do) - so this is pure PDB scaffolding-noise for THESE two method
names specifically, not real API surface. Deletes the second
occurrence (the ",0,0" one, matching Fix #18's convention of keeping
the first line seen) for each begin(unsigned int)/end(unsigned int)
pair with 2+ node_iterator<...> declarations in the same file.

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

# Broadened (Aug 28 2026, same session) after finding 2 leftover files
# Fix #18 couldn't handle: `intrusive_node_iterator<T,B>`/
# `intrusive_hashtable_iterator<T,B>` (same family, different template
# name) and a case where even the PARAMETERLESS begin()/end() had no
# flat-safe-name fallback at all (both copies were generic-form). Now
# matches begin()/end() with or without the (unsigned int) parameter,
# and covers the intrusive_* template name variants too - same
# "keep only the first occurrence" logic throughout.
GENERIC_NAMES = ('node_iterator', 'hashtable_iterator',
                  'intrusive_node_iterator', 'intrusive_hashtable_iterator')
PAT = re.compile(
    r'^[ \t]*(?:eastl::)?(?:' + '|'.join(GENERIC_NAMES) + r')<[^>]+>\s+'
    r'(begin|end)\((?:unsigned int)?\);\s*$'
)

def process_file(path: Path, apply: bool):
    text = path.read_text(encoding="utf-8")
    if not any(f'{n}<' in text for n in GENERIC_NAMES):
        return None

    lines = text.split("\n")
    seen_method_lines = {}  # (method_name, has_param) -> list of line indices
    for i, line in enumerate(lines):
        m = PAT.match(line)
        if m:
            has_param = '(unsigned int)' in line
            key = (m.group(1), has_param)
            seen_method_lines.setdefault(key, []).append(i)

    to_delete = set()
    changes = []
    for (method, has_param), idxs in seen_method_lines.items():
        if len(idxs) < 2:
            continue
        sig = f"{method}(unsigned int)" if has_param else f"{method}()"
        # Keep the first occurrence, delete the rest (true duplicates).
        for idx in idxs[1:]:
            to_delete.add(idx)
            changes.append(f"{path}:{idx+1}: removed duplicate '{sig}' (kept first occurrence)")

    if not changes:
        return None

    if apply:
        new_lines = [l for i, l in enumerate(lines) if i not in to_delete]
        path.write_text("\n".join(new_lines), encoding="utf-8")
    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", default="../headers")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    files_fixed = 0
    total_changes = 0
    for f in sorted(root.rglob("*.h")):
        result = process_file(f, args.apply)
        if result:
            files_fixed += 1
            total_changes += len(result)

    print(f"Files with changes: {files_fixed}")
    print(f"Total changes: {total_changes}")
    print(f"Applied: {args.apply}")
    if not args.apply:
        print("Dry run - use --apply to write changes")


if __name__ == "__main__":
    main()
