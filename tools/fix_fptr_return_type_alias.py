#!/usr/bin/env python3
"""
Fix #38: method return type is a bare function-pointer type spelled inline
- illegal C++ syntax, needs a typedef/using alias.

Root cause: C++ does not allow a function's return type to be written as
`RET (__conv *)(PARAMS) MethodName(...)` - a function pointer used as a
return type must go through a typedef/using alias
(`using Alias = RET (*)(PARAMS); Alias MethodName(...)`). The PDB
generator emits the "type as if it were an ordinary prefix type" form,
which parses as "expected unqualified-id" (parser sees the inner PARAMS
closing ')' then the method's own '(' and gets confused about which is
the function's parameter list).

Fix: for each such single-line declaration
`    RET (__conv *)(PARAMS) MethodName(other_params) [const] [= 0];`
insert an `using __fptr_retN = RET (*)(PARAMS);` alias line immediately
before it (indented to match, calling-convention token dropped - it's a
no-op in compat.h anyway per existing convention in this codebase), and
rewrite the declaration to
`    __fptr_retN MethodName(other_params) [const] [= 0];`

Each fix is local to one declaration (fresh alias name per line) - no
attempt to dedupe/hoist identical fptr types across a class, since
that's cosmetic and out of scope for the compile-only goal.

Usage:
    python3 fix_fptr_return_type_alias.py --dir ../headers [--apply]
"""
import argparse
import re
import sys
from pathlib import Path

# Matches a full declaration line where the return type is a bare,
# name-less function-pointer type immediately followed by the method
# name and its own parameter list.
LINE_RE = re.compile(
    r'^(?P<indent>\s*)'
    r'(?P<quals>(?:virtual\s+|static\s+)*)'
    r'(?P<rettype>[\w:<>,* ]+?)\s*'          # e.g. "void", "int", "bool8", "SP::cICameraController *"
    r'\(__\w+\s*\*\)\((?P<fparams>[^()]*)\)\s+'  # (__conv *)(PARAMS)
    r'(?P<name>\**(?:operator\s*\[\s*\]|\w+))\((?P<mparams>[^;]*)\)'
    r'(?P<trailing>\s*(?:const)?\s*(?:=\s*0)?)\s*;\s*$'
)


def process_file(path: Path, apply: bool):
    text = path.read_text(errors='ignore')
    lines = text.split('\n')
    out = []
    changed = 0
    alias_counter = 0
    for line in lines:
        m = LINE_RE.match(line)
        if not m:
            out.append(line)
            continue
        alias_counter += 1
        raw_name = m.group('name').lstrip('*')
        safe_name = re.sub(r'\W+', '_', raw_name).strip('_') or 'op'
        alias = f"__fptr_ret{alias_counter}_{safe_name}"
        indent = m.group('indent')
        rettype = m.group('rettype').strip()
        fparams = m.group('fparams')
        quals = m.group('quals')
        name = m.group('name')
        mparams = m.group('mparams')
        trailing = m.group('trailing')
        out.append(f"{indent}using {alias} = {rettype} (*)({fparams});")
        out.append(f"{indent}{quals}{alias} {name}({mparams}){trailing};")
        changed += 1
    if changed and apply:
        path.write_text('\n'.join(out))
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
            print(f"{f.relative_to(headers_dir)}: {n} fixes")

    print(f"\n{'APPLIED' if args.apply else 'DRY RUN'}: {total_files} files, {total_changes} changes")


if __name__ == '__main__':
    main()
