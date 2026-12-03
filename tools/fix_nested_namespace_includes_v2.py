#!/usr/bin/env python3
"""
V2 of fix_nested_namespace_includes.py: the original does an
ALL-OR-NOTHING hoist on a whole run of consecutive #include lines
right after `namespace X {` - if even ONE of those includes
legitimately belongs inside (its own body reopens the SAME namespace
X, e.g. a sibling nested-type-extraction file), the WHOLE block is
skipped as "unsafe", even though the OTHER includes in the same block
are genuine foreign-namespace leaks (eastl, EA, etc) that still need
hoisting.

V2 fixes this by evaluating each #include line in the block
INDIVIDUALLY: hoist only the ones whose target file's own real body
opens a namespace OTHER than X (the foreign-namespace-leak case).
Leave any include whose body reopens the SAME namespace X exactly
where it is (still physically before the class, which is correct for
same-namespace nested-type-extraction includes).

Usage:
    python3 fix_nested_namespace_includes_v2.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

PATTERN = re.compile(
    r'(namespace\s+(\w+)\s*\{\s*\n)'
    r'((?:\s*#include\s*"[^"]+"\s*\n)+)'
    r'(?=\s*(?:class|struct)\s+\w)',
)

INCLUDE_LINE_RE = re.compile(r'(\s*#include\s*"([^"]+)"\s*\n)')

body_ns_re = re.compile(r'namespace\s+(\w+)\s*\{')


def find_body_namespaces(text: str) -> set:
    names = set()
    for nsm in body_ns_re.finditer(text):
        start = nsm.start()
        line_end = text.find('\n', start)
        line = text[start:line_end] if line_end != -1 else text[start:]
        if '}}' in line or '} }' in line:
            continue  # one-liner forward-declare, not a real body
        names.add(nsm.group(1))
    return names


def analyze_and_fix(path: Path, root: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None

    m = PATTERN.search(text)
    if not m:
        return None

    ns_name = m.group(2)
    include_block = m.group(3)

    # Split the include block into individual (full_line, path) entries
    entries = INCLUDE_LINE_RE.findall(include_block)
    if not entries:
        return None

    to_hoist = []   # full_line strings, in original order
    to_keep = []    # full_line strings, in original order
    hoisted_paths = []

    for full_line, inc in entries:
        inc_path = root / inc
        if not inc_path.exists():
            # unknown - be conservative, keep in place
            to_keep.append(full_line)
            continue
        try:
            inc_text = inc_path.read_text(encoding='utf-8', errors='replace')
        except Exception:
            to_keep.append(full_line)
            continue
        body_namespaces = find_body_namespaces(inc_text)
        if not body_namespaces:
            # no real body namespace found - conservative, keep in place
            to_keep.append(full_line)
            continue
        if ns_name in body_namespaces:
            # same-namespace reopen (e.g. sibling nested-type-extraction
            # file) - correct to leave nested, keep in place
            to_keep.append(full_line)
            continue
        # foreign namespace leak - hoist this one
        to_hoist.append(full_line)
        hoisted_paths.append(inc)

    if not to_hoist:
        return None

    # Rebuild: hoisted includes go BEFORE the namespace line, kept includes
    # stay in the block (immediately after the namespace line), in their
    # original relative order.
    new_text = (
        text[:m.start(1)] +
        ''.join(to_hoist) +
        m.group(1) +
        ''.join(to_keep) +
        text[m.end(3):]
    )

    if apply:
        path.write_text(new_text, encoding='utf-8')

    rel = path.relative_to(root).as_posix()
    return rel, ns_name, hoisted_paths


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', default=None, help='optional: only process files in this list')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()

    candidate_files = None
    if args.fails:
        with open(args.fails) as f:
            candidate_files = set()
            for line in f:
                line = line.strip()
                if not line:
                    continue
                candidate_files.add((root / line).resolve())

    total = 0
    total_includes = 0
    sample = []
    for h in sorted(root.rglob('*.h')):
        if candidate_files is not None and h.resolve() not in candidate_files:
            continue
        result = analyze_and_fix(h, root, args.apply)
        if result:
            total += 1
            rel, ns_name, incs = result
            total_includes += len(incs)
            sample.append(f"{rel} (ns={ns_name}): hoisted {incs}")

    print(f"Файлов затронуто: {total}")
    print(f"Include-ов вынесено: {total_includes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 60):")
    for s in sample[:60]:
        print("  " + s)


if __name__ == '__main__':
    main()
