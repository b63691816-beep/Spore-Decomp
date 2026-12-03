#!/usr/bin/env python3
"""
Fix #41 GENERALIZED: the root cause behind most of the circular-include
cluster (SP::eastl, EA::Text::eastl, EA::Audio::eastl, etc - the single
biggest sub-pattern, ~194+48+... files) is NOT actually about nested
types at all. It's that gen_headers.py placed a bare #include line
PHYSICALLY INSIDE an already-open `namespace X { ... ` block, right
before the owning class declaration - e.g.:

    namespace SP {
        #include "eastl/map_...SP__cCOMSerializer....h"
    class cCOMSerializer { ... }
    }

The included file itself opens its OWN top-level `namespace eastl { ... }`
block - but because the #include is physically nested inside `namespace
SP { `, the preprocessor's textual substitution makes that become
`namespace SP { namespace eastl { ... } }` from the compiler's point of
view - i.e. a genuine SP::eastl namespace, distinct from ::eastl. Any
OTHER file that references plain `eastl::whatever` while itself lexically
inside `namespace SP { ... }` then fails to find it (looks up SP::eastl
first, doesn't fall back correctly in all the ways users expect, or -as
verified on the ResponseCurve case - just plain finds the wrong/empty
namespace).

Fix: hoist the #include line(s) that appear between an opening
`namespace X {` and the following class/struct declaration OUT to
before the `namespace X {` line, IF AND ONLY IF the included file's
own top-level content opens a DIFFERENT namespace than X (verified by
checking the included file starts fresh with `namespace <other>` or
has no `namespace X {` wrapping its own body). This preserves current
compiles (the class body doesn't move, byte layout unaffected) while
un-nesting the foreign namespace.

Conservative and dry-run/--apply like siblings. Only touches the
SPECIFIC #include lines identified as inside a namespace-before-class
tacked-on position - does not touch any other #include already
correctly placed at top of file.

Usage:
    python3 fix_nested_namespace_includes.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

# Match: namespace <NS> {  <optional other includes/forward-decls>  #include "..."  (possibly several, back to back)  class/struct <Name>
PATTERN = re.compile(
    r'(namespace\s+(\w+)\s*\{\s*\n)'      # group1: opening namespace line, group2: namespace name
    r'((?:\s*#include\s*"[^"]+"\s*\n)+)'   # group3: one or more #include lines right after
    r'(?=\s*(?:class|struct)\s+\w)',       # lookahead: followed by class/struct decl (not consumed)
)

INCLUDE_LINE_RE = re.compile(r'#include\s*"([^"]+)"')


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
    include_paths = INCLUDE_LINE_RE.findall(include_block)
    if not include_paths:
        return None

    # Safety check: for each included file, verify it does NOT itself open
    # `namespace <ns_name> {` wrapping ITS OWN primary content near the top
    # (i.e. it's not actually meant to be nested - some legitimately are
    # namespace-reopening includes for the SAME namespace, which is fine
    # to leave nested). We only hoist if the included file's own first
    # non-include/pragma/comment line opens a DIFFERENT namespace, or opens
    # the same `eastl`-style foreign namespace unconditionally.
    # A one-liner forward-declare like `namespace EA { namespace Audio {
    # class X; }}` on a single line does NOT count as the file's real body
    # namespace - only a namespace opening whose closing brace is NOT on
    # the same line (i.e. an actual multi-line body) counts.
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

    safe = True
    for inc in include_paths:
        inc_path = root / inc
        if not inc_path.exists():
            safe = False
            break
        try:
            inc_text = inc_path.read_text(encoding='utf-8', errors='replace')
        except Exception:
            safe = False
            break
        body_namespaces = find_body_namespaces(inc_text)
        if not body_namespaces:
            safe = False
            break
        if ns_name in body_namespaces:
            # included file's own real body opens in the SAME namespace as
            # here - legitimately-nested-looking case, skip (too risky to
            # assume hoisting is safe/equivalent)
            safe = False
            break
    if not safe:
        return None

    # Perform the hoist: move the include block to before the namespace line.
    new_text = (
        text[:m.start(1)] +
        include_block +
        m.group(1) +
        text[m.end(3):]
    )

    if apply:
        path.write_text(new_text, encoding='utf-8')

    rel = path.relative_to(root).as_posix()
    return rel, ns_name, include_paths


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()

    total = 0
    sample = []
    for h in sorted(root.rglob('*.h')):
        result = analyze_and_fix(h, root, args.apply)
        if result:
            total += 1
            rel, ns_name, incs = result
            sample.append(f"{rel} (ns={ns_name}): hoisted {incs}")

    print(f"Файлов затронуто: {total}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 50):")
    for s in sample[:50]:
        print("  " + s)


if __name__ == '__main__':
    main()
