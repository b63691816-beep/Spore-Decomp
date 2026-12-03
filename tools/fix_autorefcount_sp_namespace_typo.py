#!/usr/bin/env python3
"""
Fix: auto_stub.py's generated function signatures mangled the
flat-safe-name of EA::AutoRefCount<SP::X> as 'EA::AutoRefCount_SP::X_'
(using the real '::' namespace separator where the flat-safe-name
needs '__' instead, e.g. 'EA::AutoRefCount_SP__X_'). The real class
in headers/ is EA::AutoRefCount_SP__X_ (double underscore). This is a
pure string-literal fix: replace 'AutoRefCount_SP::' with
'AutoRefCount_SP__' everywhere (safe in comments too - harmless there).

Usage:
    python3 fix_autorefcount_sp_namespace_typo.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
from pathlib import Path


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    if 'AutoRefCount_SP::' not in text:
        return None
    count = text.count('AutoRefCount_SP::')
    new_text = text.replace('AutoRefCount_SP::', 'AutoRefCount_SP__')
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
    for path in root.rglob('*.cpp'):
        result = process_file(path, args.apply)
        if result:
            total_files += 1
            total_repl += result

    print(f"Files fixed: {total_files}")
    print(f"Replacements: {total_repl}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
