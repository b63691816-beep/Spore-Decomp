#!/usr/bin/env python3
"""
Fix #37: function-pointer-type-used-as-value has a bogus trailing ' *'.

Root cause: when a field is a real function pointer, the PDB generator
correctly emits `RET (__conv *name)(PARAMS);` for the field DECLARATION
(name embedded between the '*' and the parens - that part is fine, e.g.
`SP::cICameraController * (__near_c *second)(SP::cPropertyList *);`).

But whenever that SAME function-pointer type is used again elsewhere as
a plain VALUE type - a constructor parameter, a return type, another
field of the same pointer-to-function type without carrying a name in
that spot - the generator emits the type as
`RET (__conv *)(PARAMS) *`
with a spurious trailing ' *', as if a function-pointer type is a
pointee that still needs a '*' appended to make it "a pointer". It's
already a pointer type; the correct spelling of the type-only (no name)
form is simply
`RET (__conv *)(PARAMS)`
with NO trailing '*'. This is a different bug from the const-overload
family (Fix #18/33/34/36) - it's a pure text mis-serialization of an
already-unambiguous type, always fixed by deleting the trailing ' *'
(single, never doubled - a genuine `T **` case would need two '*' INSIDE
the "name" position, which is not what's happening here; verified no
case in this codebase has more than one spurious trailing star).

Scope / what this does NOT touch:
- Field declarations that already correctly embed the name
  (`RET (__conv *name)(PARAMS);`) are untouched - regex requires the
  name-less form `(__conv *)` (no identifier between '*' and ')').
- One pre-existing unrelated mutant line (a conversion operator to a
  function-pointer type, `operator unsigned int (__cdecl *& )(...)()`)
  is a SEPARATE corruption (double return type + bogus operator syntax)
  not handled here - flagged separately if it recurs.

Usage:
    python3 fix_fptr_type_trailing_star.py --dir ../headers [--apply]
"""
import argparse
import re
import sys
from pathlib import Path

# Matches: RETTYPE (CONV *)(PARAMLIST) *
# - CONV is a calling-convention token (__near_c, __near_std, __cdecl, etc.)
# - no identifier between '*' and ')' (that's the named-field form, skip it)
# - PARAMLIST has no unbalanced parens (best-effort: no nested parens inside)
# - followed by whitespace then a literal '*' that is NOT part of a '**' run
#   we want to also catch (none observed with genuine double indirection)
FPTR_TYPE_RE = re.compile(
    r'(\([A-Za-z_][A-Za-z_0-9]*\s+\*\)\([^()]*\))'  # group1: (__conv *)(params)
    r'(\s*)\*(?!\*)'                                  # trailing single '*' (not '**')
)


def process_file(path: Path, apply: bool):
    text = path.read_text(errors='ignore')
    new_text, n = FPTR_TYPE_RE.subn(r'\1', text)
    if n and apply:
        path.write_text(new_text)
    return n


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
