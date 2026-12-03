#!/usr/bin/env python3
"""
Fix: auto_stub.py's generator normalized the anonymous-namespace
qualifier correctly in the QUALIFIED FUNCTION NAME part of a
definition (SP::`anonymous namespace' -> SP::_anonymous_namespace_)
but left the raw MSVC-mangled form untouched inside the explicit
`this`-parameter it re-inserted into the parameter list:
    (SP::`anonymous-namespace'::TypeName *void)
This is invalid C++ on two counts: the literal backtick/quote
characters, and a bogus explicit this-param typed '*void' (member
function definitions don't take this in the parameter list at all).

Fix: strip the whole '(SP::`anonymous-namespace'::TypeName *void)'
parameter list down to '()' - this is a real member function
definition (the qualified name before it already establishes the
class), so an empty parameter list is correct whenever this
exact 0-real-arg pattern appears.

Usage:
    python3 fix_anonymous_namespace_stray_backtick.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Matches the this-parameter written out explicitly with the raw
# MSVC-mangled anonymous-namespace qualifier, e.g.:
#   (SP::`anonymous-namespace'::TypeName *void)
#   (`anonymous-namespace'::TypeName *param_1, ...)
#   (`anonymous-namespace'::TypeName *param_1)
#   (Other *this, `anonymous-namespace'::TypeName *param_1)
# Can appear as the first OR a later parameter in the list, so match
# it standalone (with an optional trailing OR leading ", ") and clean
# up comma spacing afterward.
BARE_PARAM = re.compile(
    r"(?:,\s*)?(?:SP::)?`anonymous-namespace'::\w+(?:::\w+)? \*(?:void|this|param_\d+)(?:,\s*)?"
)


def strip_this_param(text: str):
    def repl(m):
        matched = m.group(0)
        had_leading_comma = matched.startswith(',')
        had_trailing_comma = matched.rstrip().endswith(',')
        if had_leading_comma and had_trailing_comma:
            return ','  # was a middle param, keep one separator
        return ''  # was the only param, or first/last - just drop it
    return BARE_PARAM.sub(repl, text)


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    count = len(BARE_PARAM.findall(text))
    if count == 0:
        return 0
    new_text = strip_this_param(text)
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
        n = process_file(path, args.apply)
        if n:
            total_files += 1
            total_repl += n

    print(f"Files fixed: {total_files}")
    print(f"Replacements: {total_repl}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
