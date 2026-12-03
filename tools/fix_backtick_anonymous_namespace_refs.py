#!/usr/bin/env python3
"""Fix #42b: cross-file references to types inside the (now-fixed) anonymous
namespace still carry the literal PDB-dumped qualifier `Owner::`anonymous namespace'::Type`.
Since the anonymous namespace's members are visible unqualified within Owner
(anonymous namespace injects names into enclosing namespace), strip the
"`anonymous namespace'::" segment entirely, collapsing to Owner::Type.
"""
import argparse, re
from pathlib import Path

PATTERN = re.compile(r"`anonymous[- ]namespace'::")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", required=True)
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    root = Path(args.dir)
    changed = []
    for f in root.rglob("*.h"):
        try:
            text = f.read_text(encoding="utf-8", errors="strict")
        except Exception:
            continue
        if "`anonymous" not in text:
            continue
        new_text = PATTERN.sub("", text)
        if new_text != text:
            changed.append(f)
            if args.apply:
                f.write_text(new_text, encoding="utf-8")

    print(f"{'APPLIED' if args.apply else 'DRY-RUN'}: {len(changed)} files")
    for f in changed:
        print(" ", f)

if __name__ == "__main__":
    main()
