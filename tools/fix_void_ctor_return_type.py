#!/usr/bin/env python3
"""
Fix #31 (Aug 27 2026 PM session): auto_stub.py generated out-of-line
constructor definitions with a bogus leading `void` return type:

    void SP::cBuilding::cBuilding(...)   // invalid - ctors have no
                                          // return type at all, not
                                          // even void

Likely comes from the same source as the authentic-signature comments
above each stub ("thiscall void (this: ...)") - the decompiler's PDB
signature format always includes a return type slot (void for ctors,
since they don't return a value at the ABI level), and auto_stub.py's
definition-generator copied that `void` literally into the C++ source
instead of recognizing ctor-name-matches-class-name as a special case.

Scoped precisely to true constructors only (own::own(...) after the
`void`, i.e. the last :: segment before the paren matches the segment
before that) - NOT applied to method names that happen to equal a
truncated/mismatched form of the owner (those are separate garbage,
not this bug, and need individual attention instead of a blind strip).

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

# void <NS::...::>Owner::Owner( -> <NS::...::>Owner::Owner(
CTOR_VOID_RE = re.compile(
    r'^void\s+((?:[\w]+::)*)(\w+)::(\w+)\(',
    re.MULTILINE,
)

def process_file(path: Path, apply: bool):
    text = path.read_text(encoding="utf-8")

    changes = []

    def repl(m):
        ns_prefix, owner, method = m.groups()
        if owner != method:
            return m.group(0)  # not a true ctor match, leave untouched
        new = f"{ns_prefix}{owner}::{method}("
        changes.append(f"{m.group(0)} -> {new}")
        return new

    new_text = CTOR_VOID_RE.sub(repl, text)

    if not changes:
        return None

    if apply:
        path.write_text(new_text, encoding="utf-8")
    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", default="../src/auto/stubbed")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    files = sorted(root.glob("*.cpp"))

    fixed = 0
    total = 0
    for f in files:
        result = process_file(f, args.apply)
        if result:
            fixed += 1
            total += len(result)
            print(f"{'FIXED' if args.apply else 'WOULD FIX'}: {f}")
            for c in result:
                print(f"    {c}")

    print(f"\n{'Applied' if args.apply else 'Would apply'} to {fixed}/{len(files)} files, {total} total changes")
    if not args.apply:
        print("Dry run - use --apply to write changes")


if __name__ == "__main__":
    main()
