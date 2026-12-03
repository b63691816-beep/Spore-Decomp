#!/usr/bin/env python3
"""Fix #42: gen_headers.py dumps PDB's literal anonymous-namespace name
`anonymous-namespace' as raw text instead of a real unnamed `namespace {`.
Replace the malformed backtick-quoted namespace with a proper anonymous namespace.
"""
import argparse, re, sys
from pathlib import Path

PATTERN = re.compile(r"namespace `anonymous[- ]namespace' \{")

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
        if "namespace `anonymous" not in text:
            continue
        new_text = PATTERN.sub("namespace {", text)
        if new_text != text:
            changed.append(f)
            if args.apply:
                f.write_text(new_text, encoding="utf-8")

    print(f"{'APPLIED' if args.apply else 'DRY-RUN'}: {len(changed)} files")
    for f in changed[:10]:
        print(" ", f)
    if len(changed) > 10:
        print(f"  ... and {len(changed)-10} more")

if __name__ == "__main__":
    main()
