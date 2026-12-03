#!/usr/bin/env python3
"""
Fix #30 (Aug 27 2026 PM session): SP::SP_STL_<X> classes (17 files,
headers/SP/SP_STL_*.h) have their constructor names doubled with the
namespace prefix: class SP::SP_STL_Graphics's constructors were
generated as `SP_SP_STL_Graphics(...)` instead of `SP_STL_Graphics(...)`
- "ISO C++ forbids declaration ... with no type" (GCC doesn't recognize
it as a constructor since the name doesn't match the class name at all).
Root cause looks like a generator bug specific to this SP_STL_* class
family (unusual double-underscore-prefixed namespace/class naming
convention in the PDB), not seen elsewhere in the tree (verified via a
tree-wide doubled-prefix search - only these 17 files match).

Also strips the harmless-but-noisy self-include line these files all
have (`#include "SP/SP_STL_X.h"` inside SP_STL_X.h itself - a no-op
due to #pragma once, but worth cleaning for code-cleanliness/	future
searches).

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

def process_file(path: Path, apply: bool):
    text = path.read_text(encoding="utf-8")
    original = text

    # Find "namespace NS { class NS_X ... }" pattern to derive the
    # doubled name and correct name.
    ns_m = re.search(r"namespace\s+(\w+)\s*\{", text)
    cls_m = re.search(r"class\s+(\w+)\s*(?::|(?=\s*\{))", text)
    if not ns_m or not cls_m:
        return None
    ns = ns_m.group(1)
    cls = cls_m.group(1)
    if not cls.startswith(ns + "_"):
        return None
    doubled = ns + "_" + cls

    changes = 0
    # Fix doubled constructor names: "doubled(" -> "cls("
    new_text, n = re.subn(
        rf"(?<![\w]){re.escape(doubled)}(\s*\()",
        rf"{cls}\1",
        text,
    )
    changes += n
    text = new_text

    # Strip self-include (harmless no-op, just noise)
    rel = path.as_posix()
    # rel is like ../headers/SP/SP_STL_Graphics.h or headers/SP/...
    idx = rel.find("headers/")
    if idx != -1:
        rel_from_headers = rel[idx + len("headers/"):]
        self_inc_line = f'#include "{rel_from_headers}"\n'
        if self_inc_line in text:
            text = text.replace(self_inc_line, "", 1)
            changes += 1

    if text == original:
        return None

    if apply:
        path.write_text(text, encoding="utf-8")
    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", default="../headers")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    files = sorted(root.glob("SP/SP_STL_*.h"))

    fixed = 0
    total_changes = 0
    for f in files:
        result = process_file(f, args.apply)
        if result:
            fixed += 1
            total_changes += result
            print(f"{'FIXED' if args.apply else 'WOULD FIX'}: {f} ({result} changes)")

    print(f"\n{'Applied' if args.apply else 'Would apply'} to {fixed}/{len(files)} files, {total_changes} total changes")
    if not args.apply:
        print("Dry run - use --apply to write changes")


if __name__ == "__main__":
    main()
