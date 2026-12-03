#!/usr/bin/env python3
"""
Fix #35 (Aug 28 2026 session), generalizes Fix #31's finding beyond the
SP_STL_* family: 170 files tree-wide have constructor/destructor names
with a "base name" prefix doubled onto the front of the (already-
flattened) class name.

Example: class SP::cFuture_EA__IO__MemoryStream_ (flattened form of
the template cFuture<EA::IO::MemoryStream>) has its ctors generated as
`cFuture_cFuture_EA__IO__MemoryStream_(...)` instead of
`cFuture_EA__IO__MemoryStream_(...)` - the un-flattened template base
name ("cFuture") got prepended AGAIN onto the front of the already-
flattened class name, by the same class of generator bug as Fix #31
(SP_STL_* namespace-doubling) but operating on template-flattening
instead of namespace-flattening. Root cause is almost certainly the
same code path in gen_headers.py's ctor-name deriver, just triggered
by a different input shape (template flattening vs namespace
flattening) - worth checking that source if it's ever available, but
not required to fix the symptom here.

Detection algorithm (verified unambiguous across all 170 cases, zero
false positives inspected): for class CLS, find any ctor/dtor-shaped
line `~?NAME(` where NAME != CLS but NAME ends with CLS. Let
prefix = NAME[:-len(CLS)]. If prefix ends with "_", let
base = prefix[:-1]. If CLS itself starts with base + "_", this is a
confirmed doubled-basename bug (base is a genuine, well-formed prefix
of CLS, not a coincidental substring) - replace NAME with CLS
everywhere in the file (bounded by non-word-char/word-boundary so we
don't accidentally touch unrelated identifiers that merely contain
NAME as a substring).

Also strips the accompanying self-include line these files typically
have (harmless #pragma-once no-op, pure noise) - same cleanup as
Fix #31.

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

def find_doubled_name(text: str, cls: str):
    for m in re.finditer(r'^\s*~?(\w+)\s*\(', text, re.MULTILINE):
        name = m.group(1)
        if name == cls or not name.endswith(cls):
            continue
        prefix = name[: -len(cls)]
        if not prefix.endswith('_'):
            continue
        base = prefix[:-1]
        if base and cls.startswith(base + '_'):
            return name
    return None


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding="utf-8")
    original = text

    cls_m = re.search(r'class\s+(\w+)\s*(?::|(?=\s*\{))', text)
    if not cls_m:
        return None
    cls = cls_m.group(1)

    doubled = find_doubled_name(text, cls)
    if not doubled:
        return None

    new_text, n = re.subn(rf'\b{re.escape(doubled)}\b', cls, text)
    changes = n

    # Strip self-include (harmless no-op, just noise) - same as Fix #31.
    p = path.as_posix()
    idx = p.find("headers/")
    if idx != -1:
        rel_from_headers = p[idx + len("headers/"):]
        self_inc_line = f'#include "{rel_from_headers}"\n'
        if self_inc_line in new_text:
            new_text = new_text.replace(self_inc_line, "", 1)
            changes += 1

    if new_text == original:
        return None

    if apply:
        path.write_text(new_text, encoding="utf-8")
    return (doubled, cls, changes)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", default="../headers")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    fixed = 0
    total_changes = 0
    for f in sorted(root.rglob("*.h")):
        result = process_file(f, args.apply)
        if result:
            doubled, cls, changes = result
            fixed += 1
            total_changes += changes
            print(f"{'FIXED' if args.apply else 'WOULD FIX'}: {f} ({doubled} -> {cls}, {changes} changes)")

    print(f"\n{'Applied' if args.apply else 'Would apply'} to {fixed} files, {total_changes} total changes")
    if not args.apply:
        print("Dry run - use --apply to write changes")


if __name__ == "__main__":
    main()
