#!/usr/bin/env python3
"""
Fix: bare (no-namespace) math stub types (cSPVector3, cSPVector2,
cSPTransform, cSPColorRGB, cSPQuaternion, cSPMatrix4, cSPBoundingBox)
used in a header but not #included - fix_value_field_includes.py's
regex requires a '::' qualified name so it never caught these.

Any usage (value field, param, return, base - doesn't matter, these
are all small POD stub types so a full #include is always safe and
never creates a cycle back INTO one of these files) gets the file's
own top-of-file #include added.

Usage:
    python3 fix_bare_math_type_includes.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

MATH_TYPES = [
    "cSPVector3", "cSPVector2", "cSPVector4", "cSPTransform", "cSPColorRGB",
    "cSPQuaternion", "cSPMatrix4", "cSPMatrix3", "cSPBoundingBox",
]

TYPE_RES = {t: re.compile(r'\b' + t + r'\b') for t in MATH_TYPES}


def process_file(path: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None

    base = path.name
    existing_includes = set(re.findall(r'#include\s+"([^"]+)"', text))
    needed = []
    for t, rx in TYPE_RES.items():
        if base == f"{t}.h":
            continue
        if f"{t}.h" in existing_includes:
            continue
        if rx.search(text):
            needed.append(t)

    if not needed:
        return None

    include_block = ''.join(f'#include "{t}.h"\n' for t in needed)
    # Insert after the last existing #include line (top of file), or at
    # the very top if there are none - safe because these are simple
    # standalone POD headers with #pragma once.
    lines = text.splitlines(keepends=True)
    insert_at = 0
    for i, line in enumerate(lines):
        if line.startswith('#include') or line.startswith('#pragma once'):
            insert_at = i + 1
    new_text = ''.join(lines[:insert_at]) + include_block + ''.join(lines[insert_at:])

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return needed


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir)
    total_files = 0
    total_includes = 0
    for path in root.rglob('*.h'):
        result = process_file(path, args.apply)
        if result:
            total_files += 1
            total_includes += len(result)

    print(f"Files fixed: {total_files}")
    print(f"Includes added: {total_includes}")
    print(f"Applied: {args.apply}")


if __name__ == '__main__':
    main()
