#!/usr/bin/env python3
"""
Fix: auto_stub.py's generator writes out-of-line function/method
definitions qualified with `anonymous_namespace_::` (global) and/or
`SP::_anonymous_namespace_::` (nested inside SP) - these come from
MSVC's `` `anonymous namespace' `` mangling being translated to a
named placeholder namespace instead of a real anonymous namespace.
For an out-of-line definition like `RetType anonymous_namespace_::
Func(...)` to compile, SOME prior declaration of that namespace (and
anything declared inside it that the definition refers to) must
exist. A minimal empty `namespace anonymous_namespace_ {}` (and/or
`namespace SP { namespace _anonymous_namespace_ {} }`) declaration
inserted near the top of the file (after #includes) is enough to
make the qualified-name lookup succeed for functions - this does NOT
fix undeclared classes/methods referenced via this namespace (those
need their own declarations), only the bare "has not been declared"
error on the namespace qualifier itself.

Usage:
    python3 fix_anonymous_namespace_missing_decl.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

BARE_RE = re.compile(r'^[A-Za-z].*[^:_]anonymous_namespace_::', re.MULTILINE)
SP_RE = re.compile(r'^[A-Za-z].*\bSP::_anonymous_namespace_::', re.MULTILINE)


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    needs_bare = bool(BARE_RE.search(text))
    needs_sp = bool(SP_RE.search(text))
    if not needs_bare and not needs_sp:
        return None

    decls = []
    if needs_bare:
        decls.append('namespace anonymous_namespace_ {}')
    if needs_sp:
        decls.append('namespace SP { namespace _anonymous_namespace_ {} }')
    if not decls:
        return None

    # idempotency: skip if already present
    if all(d in text for d in decls):
        return None

    block = '\n'.join(decls) + '\n'
    # insert after the last top-of-file #include line
    lines = text.splitlines(keepends=True)
    insert_at = 0
    for i, line in enumerate(lines):
        if line.startswith('#include'):
            insert_at = i + 1
    new_text = ''.join(lines[:insert_at]) + block + ''.join(lines[insert_at:])

    if apply:
        path.write_text(new_text, encoding='utf-8')
    return decls


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    total_files = 0
    for path in sorted(root.glob('*.cpp')):
        result = process_file(path, args.apply)
        if result:
            total_files += 1
            print(f"{path.name}: {result}")

    print(f"\nFiles fixed: {total_files}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
