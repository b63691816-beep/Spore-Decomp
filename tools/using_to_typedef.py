#!/usr/bin/env python3
"""C++03/VS2005: `using X = Y;` -> `typedef Y X;` in headers/. Dry-run by default (--apply to write).
Only converts simple one-line aliases (no template<>, no function-pointer/array syntax)."""
import argparse, re
from pathlib import Path
RX = re.compile(r'^(\s*)using\s+([A-Za-z_]\w*)\s*=\s*([^;{}()\[\]]+?)\s*;(.*)$')
RXF = re.compile(r'^(\s*)using\s+([A-Za-z_]\w*)\s*=\s*(.+?)\s*\(\s*((?:__\w+\s+)?\*)\s*\)\s*(\(.*\))\s*;(.*)$')
ap = argparse.ArgumentParser(); ap.add_argument('--dir', required=True); ap.add_argument('--apply', action='store_true')
a = ap.parse_args()
files = changed = skipped = 0
for p in sorted(Path(a.dir).rglob('*.h')):
    raw = p.read_bytes(); txt = raw.decode('utf-8', 'surrogateescape')
    out = []; mod = False
    for line in txt.split('\n'):
        m = RX.match(line.rstrip('\r'))
        mf = RXF.match(line.rstrip('\r')) if not m else None
        if mf and not line.lstrip().startswith('//'):
            cr = '\r' if line.endswith('\r') else ''
            out.append(f'{mf.group(1)}typedef {mf.group(3)} ({mf.group(4)}{mf.group(2)}){mf.group(5)};{mf.group(6)}{cr}'); mod = True; changed += 1
        elif m and not line.lstrip().startswith('//'):
            cr = '\r' if line.endswith('\r') else ''
            out.append(f'{m.group(1)}typedef {m.group(3)} {m.group(2)};{m.group(4)}{cr}'); mod = True; changed += 1
        else:
            if re.match(r'^\s*using\s+\w+\s*=', line): skipped += 1; print('SKIP', p, line.strip()[:100])
            out.append(line)
    if mod:
        files += 1
        if a.apply: p.write_bytes('\n'.join(out).encode('utf-8', 'surrogateescape'))
print(f'files={files} lines={changed} skipped={skipped} apply={a.apply}')
