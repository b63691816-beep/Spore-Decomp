#!/usr/bin/env python3
"""
Extension of strip_pthis_params.py: that script only matches an
explicit this-parameter literally named 'pThis'. auto_stub.py's
generator also emits explicit this-parameters named 'param_1' (or
occasionally 'this' itself, which is a reserved word and a hard
compile error to use as a parameter name), and the header declares
the real method with ZERO parameters for these.

Criterion here is TYPE-based, not name-based (more reliable): if the
function's first parameter's type textually matches the method's own
qualified owner-class name (last '::'-segment before the method
name), it's a this-artifact and gets stripped, regardless of what
the parameter happens to be called.

Usage:
    python3 strip_this_param_by_type_match.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

SIG_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<ret>(?:(?:virtual|static|inline|explicit)\s+)*'
    r'(?:const\s+)?[\w:<>*&, ]+?)\s+'
    r'(?P<qual>(?:[\w]+::)+)(?P<owner>\w+)::(?P<method>\w+)\s*'
    r'\((?P<first>(?:const\s+)?(?P<ftype>(?:\w+::)*\w+)\s*[*&]\s*(?:this|param_\d+|pThis))'
    r'(?P<rest>[^)]*)\)\s*$',
    re.MULTILINE,
)


def strip_this_param(text: str):
    count = 0

    def repl(m):
        nonlocal count
        owner = m.group('owner')
        ftype = m.group('ftype')
        # ftype may be qualified (e.g. SP::AStarInternal::cNodeIdx) -
        # compare just the last segment against owner.
        ftype_last = ftype.split('::')[-1]
        if ftype_last != owner:
            return m.group(0)  # not a this-param, leave untouched
        rest = m.group('rest')
        new_params = rest[1:].lstrip() if rest.startswith(',') else ''
        count += 1
        return (f"{m.group('indent')}{m.group('ret').strip()} "
                f"{m.group('qual')}{owner}::{m.group('method')}({new_params})")

    new_text = SIG_RE.sub(repl, text)
    return new_text, count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=20)
    args = ap.parse_args()

    files = sorted(Path(args.dir).glob('*.cpp'))
    total = 0
    changed = 0
    report = []

    for f in files:
        text = f.read_text(encoding='utf-8', errors='replace')
        new_text, count = strip_this_param(text)
        if count:
            changed += 1
            total += count
            report.append((f.name, count))
            if args.apply:
                f.write_text(new_text, encoding='utf-8')

    print(f"Files with this-artifact params: {changed}")
    print(f"Total signatures fixed: {total}")
    print(f"Applied: {args.apply}")
    print()
    for name, cnt in sorted(report, key=lambda x: -x[1])[:args.limit_report]:
        print(f"  {cnt:3d}  {name}")


if __name__ == '__main__':
    main()
