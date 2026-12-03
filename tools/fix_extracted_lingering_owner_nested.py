#!/usr/bin/env python3
"""
Fix #41: nested-type-extraction files that still reference the OLD
Owner::Nested spelling inside their own body (checklist item (d) from
the extraction technique was missed for a handful of files).

Confirmed cases (found by hand, Aug 30 2026 session):
  SP/Thumbnail/cImportExport_AssetGUIDHash.h : SP::Thumbnail::cImportExport::AssetGUID
  SP/Thumbnail/cImportExport_AssetGUID.h     : SP::Thumbnail::cImportExport::AssetGUID
  SP/Traits/cRigBlockTag_BlockKey.h          : SP::Traits::cRigBlockTag::BlockKey
  SP/Traits/cRigBlockTag_BlockKeyHash.h      : SP::Traits::cRigBlockTag::BlockKey

Rewrites e.g. "SP::Thumbnail::cImportExport::AssetGUID" -> "SP::Thumbnail::cImportExport_AssetGUID"
(the flat standalone name the file itself defines / a sibling extracted file defines).

Dry-run by default; --apply to write.
"""
import argparse
import re
from pathlib import Path

# (file relative to headers/, old fully-qualified nested spelling, new flat spelling)
FIXES = [
    ("SP/Thumbnail/cImportExport_AssetGUIDHash.h",
     "SP::Thumbnail::cImportExport::AssetGUID",
     "SP::Thumbnail::cImportExport_AssetGUID"),
    ("SP/Thumbnail/cImportExport_AssetGUID.h",
     "SP::Thumbnail::cImportExport::AssetGUID",
     "SP::Thumbnail::cImportExport_AssetGUID"),
    ("SP/Traits/cRigBlockTag_BlockKey.h",
     "SP::Traits::cRigBlockTag::BlockKey",
     "SP::Traits::cRigBlockTag_BlockKey"),
    ("SP/Traits/cRigBlockTag_BlockKeyHash.h",
     "SP::Traits::cRigBlockTag::BlockKey",
     "SP::Traits::cRigBlockTag_BlockKey"),
]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True, help='path to headers/')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    headers_dir = Path(args.dir).resolve()
    total_changes = 0
    for rel, old, new in FIXES:
        p = headers_dir / rel
        if not p.exists():
            print(f"MISSING: {rel}")
            continue
        text = p.read_text()
        cnt = text.count(old)
        if cnt == 0:
            print(f"no match (already fixed?): {rel}")
            continue
        new_text = text.replace(old, new)
        print(f"{rel}: {cnt} replacement(s) of '{old}' -> '{new}'")
        total_changes += cnt
        if args.apply:
            p.write_text(new_text)

    print(f"\nTotal: {total_changes} replacement(s) across {len(FIXES)} file(s)")
    if not args.apply:
        print("(dry-run - pass --apply to write)")


if __name__ == '__main__':
    main()
