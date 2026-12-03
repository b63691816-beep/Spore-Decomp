#!/usr/bin/env python3
"""
Fix #29 (Aug 27 2026): eastl/VectorBase_spstl__slot_vector_entry_*.h and
eastl/vector_spstl__slot_vector_entry_*.h files use
spstl::slot_vector_entry<T> as a pointer-member field type, but never
forward-declare T itself (T was masked as unreachable until Fix #28 made
spstl:: resolve at all - "spstl has not been declared" was hiding this).
T is only ever used as `T *` here (pointer, in slot_vector_entry<T>* *),
so a forward-declare is sufficient - no full #include needed.

Handles simple `SP::Name` / `EA::Name` cases and nested `SP::Owner::Nested`
cases (needs #include of the owner, forward-declare alone isn't legal for
a nested type) and `EA::AutoRefCount_SP__X_`-style flat-safe names (needs
#include, it's a real standalone class not a nested type).

Dry-run by default; --apply to write.
"""
import argparse
import re
import sys
from pathlib import Path

PATTERN = re.compile(r"spstl::slot_vector_entry<\s*([A-Za-z_][A-Za-z0-9_:]*)\s*>")

def process_file(path: Path, apply: bool):
    text = path.read_text(encoding="utf-8")
    m = PATTERN.search(text)
    if not m:
        return None
    type_name = m.group(1).strip()

    # Already handled?
    if f"class {type_name.split('::')[-1]};" in text or f"class {type_name};" in text:
        return None

    parts = type_name.split("::")
    if len(parts) == 2:
        # Simple SP::Name or EA::Name -> forward declare
        ns, cls = parts
        decl = f"namespace {ns} {{ class {cls}; }}\n"
        if decl in text:
            return None
        # insert after #pragma once
        new_text = text.replace("#pragma once\n", "#pragma once\n" + decl, 1)
    elif len(parts) == 3:
        # Nested type SP::Owner::Nested -> forward-declare can't reach nested
        # types, need a real #include. Try to find owner header via glob.
        ns, owner, nested = parts
        candidates = list(Path("../headers").glob(f"{ns}/{owner}.h"))
        if not candidates:
            print(f"  SKIP (no owner header found): {path} needs {type_name}")
            return None
        inc = f'#include "{ns}/{owner}.h"\n'
        if inc in text:
            return None
        new_text = text.replace("#pragma once\n", "#pragma once\n" + inc, 1)
    else:
        # Flat-safe EA::AutoRefCount_SP__X_ style - real standalone class,
        # needs #include not forward-declare (safe as pointer-only use too,
        # but simplest to just #include - these are typically small).
        ns = parts[0]
        flatname = "::".join(parts[1:])
        candidates = list(Path("../headers").glob(f"{ns}/{flatname}.h"))
        if not candidates:
            print(f"  SKIP (no header found): {path} needs {type_name}")
            return None
        rel = candidates[0].relative_to(Path("../headers"))
        inc = f'#include "{rel.as_posix()}"\n'
        if inc in text:
            return None
        new_text = text.replace("#pragma once\n", "#pragma once\n" + inc, 1)

    if new_text == text:
        return None

    if apply:
        path.write_text(new_text, encoding="utf-8")
    return type_name


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", default="../headers")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    files = sorted(root.glob("eastl/VectorBase_spstl__slot_vector_entry_*.h")) + \
            sorted(root.glob("eastl/vector_spstl__slot_vector_entry_*.h"))

    fixed = 0
    for f in files:
        result = process_file(f, args.apply)
        if result:
            fixed += 1
            print(f"{'FIXED' if args.apply else 'WOULD FIX'}: {f} (needs {result})")

    print(f"\n{'Applied' if args.apply else 'Would apply'} to {fixed}/{len(files)} files")
    if not args.apply:
        print("Dry run - use --apply to write changes")


if __name__ == "__main__":
    main()
