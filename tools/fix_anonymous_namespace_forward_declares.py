#!/usr/bin/env python3
"""
Extension of fix_anonymous_namespace_missing_decl.py: an empty
`namespace anonymous_namespace_ {}` declaration is enough for
out-of-line METHOD definitions (Class::Method) to resolve the
namespace qualifier, but GCC additionally requires a prior
declaration *inside the namespace* for out-of-line FREE FUNCTION
definitions (no `::Class::` in between) - "should have been declared
inside 'anonymous_namespace_'".

Fix: for every `RetType anonymous_namespace_::FuncName(params) { ...
}` definition where FuncName has no further `::` (i.e. it's a free
function, not `Class::Method`), synthesize a forward-declare
`RetType FuncName(params);` and place ALL such forward-declares
inside a `namespace anonymous_namespace_ { ... }` block near the top
of the file (replacing the empty one from the previous script, or
adding fresh if the previous script wasn't run in this file yet).

Also fixes a related artifact: a literal parameter named `this`
(reserved word, hard error) - replaced with `self` when found in a
free-function signature being processed.

Usage:
    python3 fix_anonymous_namespace_forward_declares.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Matches an out-of-line free-function definition:
#   RetType anonymous_namespace_::FuncName(params)
# immediately followed by { on the same or next line. FuncName must
# NOT itself contain '::' (that would be Class::Method, handled by
# the empty-namespace-decl fix instead).
FUNC_DEF_RE = re.compile(
    r'^(?P<ret>[\w:<>*&, ]+?)\s+anonymous_namespace_::(?P<name>\w+)\s*'
    r'\((?P<params>[^)]*)\)\s*\n\{',
    re.MULTILINE,
)

EMPTY_NS_RE = re.compile(r'namespace anonymous_namespace_ \{\}\n?')


def fix_this_param(params: str) -> str:
    # 'this' as a bare parameter name is a reserved-word hard error;
    # rename to 'self' wherever it appears as a whole-word param name.
    return re.sub(r'\bthis\b', 'self', params)


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')

    matches = list(FUNC_DEF_RE.finditer(text))
    if not matches:
        return None

    declares = []
    seen = set()
    for m in matches:
        ret = m.group('ret').strip()
        name = m.group('name')
        params = fix_this_param(m.group('params').strip())
        key = (ret, name, params)
        if key in seen:
            continue
        seen.add(key)
        declares.append(f'    {ret} {name}({params});')

    if not declares:
        return None

    ns_block = 'namespace anonymous_namespace_ {\n' + '\n'.join(declares) + '\n}\n'

    if ns_block in text:
        return None  # already applied

    if EMPTY_NS_RE.search(text):
        new_text = EMPTY_NS_RE.sub(ns_block, text, count=1)
    else:
        # insert after last top #include
        lines = text.splitlines(keepends=True)
        insert_at = 0
        for i, line in enumerate(lines):
            if line.startswith('#include'):
                insert_at = i + 1
        new_text = ''.join(lines[:insert_at]) + ns_block + ''.join(lines[insert_at:])

    # also fix the 'this' param inside the actual out-of-line
    # definitions themselves (not just the forward-declares)
    def fix_def_this(m):
        return m.group(0).replace(
            m.group('params'), fix_this_param(m.group('params'))
        )
    new_text = FUNC_DEF_RE.sub(fix_def_this, new_text)

    if apply:
        path.write_text(new_text, encoding='utf-8')
    return len(declares)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    total_files = 0
    total_decls = 0
    for path in sorted(root.glob('*.cpp')):
        result = process_file(path, args.apply)
        if result:
            total_files += 1
            total_decls += result
            print(f"{path.name}: {result} forward-declare(s)")

    print(f"\nFiles fixed: {total_files}")
    print(f"Total forward-declares added: {total_decls}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
