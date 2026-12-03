#!/usr/bin/env python3
"""
Fix #42: EA::RefCounted<Args...> self-reference leftovers.

fix_template_headers.py (Fix #?) already renamed the top-level
`class RefCounted<...> { ... };` DECLARATIONS to flat names like
`RefCounted_EA__IO__FileChangeNotification_int_0_`. But inside a
handful of those same files, copy-ctor/operator= signatures still
spell the type out as a literal `EA::RefCounted<Arg1,int,0>` where
Arg1 does NOT exactly match the file's own encoded name (PDB emitted
the base-class template args slightly differently for these ctor/
assign signatures than for the file-naming instantiation - e.g. file
is RefCounted_EA__IO__FileChangeNotification_int_0_ but the ctor says
EA::RefCounted<int,int,0>). These are still self-references (same
class, different literal spelling of its own template args) - not
references to some OTHER instantiation - so the fix is: for each
RefCounted_*.h file, find its own declared class name and replace any
`EA::RefCounted<...>` occurrence in the body with that class's own
flat name (namespace-qualified).

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

DECL_RE = re.compile(r'class\s+(RefCounted_\w+)\s*:', re.MULTILINE)
USAGE_RE = re.compile(r'EA::RefCounted<[^;{]*?>')


def find_matching_angle(s, start):
    depth = 1
    i = start
    n = len(s)
    while i < n and depth > 0:
        c = s[i]
        if c == '<':
            depth += 1
        elif c == '>':
            depth -= 1
        i += 1
    return i - 1


def process_file(path, apply):
    text = path.read_text(encoding='utf-8', errors='replace')
    m = DECL_RE.search(text)
    if not m:
        return []
    own_name = m.group(1)
    flat = f"EA::{own_name}"

    # find all EA::RefCounted<...> occurrences, using bracket matching
    changes = []
    out = []
    i = 0
    n = len(text)
    replaced_any = False
    while True:
        idx = text.find("EA::RefCounted<", i)
        if idx == -1:
            out.append(text[i:])
            break
        lt_pos = idx + len("EA::RefCounted<")
        gt_pos = find_matching_angle(text, lt_pos)
        literal = text[idx:gt_pos + 1]
        out.append(text[i:idx])
        out.append(flat)
        changes.append(literal)
        replaced_any = True
        i = gt_pos + 1

    if not replaced_any:
        return []

    new_text = "".join(out)
    if apply:
        path.write_text(new_text, encoding='utf-8')
    return [f"{path.name}: {len(changes)} replacement(s) -> {flat}"]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    headers_dir = Path(args.dir).resolve()
    all_changes = []
    for p in sorted((headers_dir / "EA").glob("RefCounted_*.h")):
        all_changes.extend(process_file(p, args.apply))

    for c in all_changes:
        print(c)
    print(f"\nTotal files changed: {len(all_changes)}")
    if not args.apply:
        print("(dry-run - pass --apply to write)")


if __name__ == '__main__':
    main()
