#!/usr/bin/env python3
"""
Fix: same root-cause family as Fix #21 (AutoRefCount_SP:: typo) but
for eastl::vector_<T,Allocator> flat-safe names: the generator wrote
the real MSVC '::' namespace separator throughout the whole
templated class-name portion, where the flat-safe-name scheme needs
'__' instead. Unlike Fix #21 (single fixed substring), the corrupted
span here is variable-length and contains legitimately-real '::' at
both ends (the leading 'eastl::' namespace qualifier, and the
trailing '::MethodName' member-access) - only the MIDDLE portion
(the class's own template-parameter-derived name) is corrupted.

Detection: on a single function-definition line matching
    <ret> eastl::vector_eastl::<CORRUPTED>::<MethodName>(<params>
`<CORRUPTED>` is everything between 'eastl::vector_' and the FINAL
'::' before the method name / opening paren. Replace every '::'
inside that span with '__' and leave the rest of the line untouched.

Usage:
    python3 fix_eastl_vector_namespace_typo.py --dir ../src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Captures: eastl::vector_eastl::<corrupted...>::<method>(
LINE_RE = re.compile(
    r'eastl::vector_eastl::(?P<corrupted>[\w:]+?)::(?P<method>\w+)\s*\('
)


def fix_line(line: str) -> str:
    def repl(m):
        corrupted = m.group('corrupted')
        method = m.group('method')
        fixed = corrupted.replace('::', '__')
        return f'eastl::vector_eastl__{fixed}::{method}('
    return LINE_RE.sub(repl, line)


def process_file(path: Path, apply: bool):
    text = path.read_text(encoding='utf-8', errors='replace')
    if 'eastl::vector_eastl::' not in text:
        return 0

    lines = text.splitlines(keepends=True)
    count = 0
    for i, line in enumerate(lines):
        if 'eastl::vector_eastl::' in line and line[0:1].isalpha():
            new_line = fix_line(line)
            if new_line != line:
                count += 1
                lines[i] = new_line

    if count == 0:
        return 0
    if apply:
        path.write_text(''.join(lines), encoding='utf-8')
    return count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    total_files = 0
    total_repl = 0
    for path in sorted(root.glob('*.cpp')):
        n = process_file(path, args.apply)
        if n:
            total_files += 1
            total_repl += n
            print(f"{path.name}: {n}")

    print(f"\nFiles fixed: {total_files}")
    print(f"Lines fixed: {total_repl}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
