#!/usr/bin/env python3
"""Фикс дамп-бага в eastl/fixed_string_*.h: `mArray[1]` и `mBuffer` лежат на одном offset
(это union, расплющенный дампером). Оборачивает оба члена в анонимный union (оба POD:
char/wchar массив и aligned_buffer -> легально в C++03). sizeof не меняется.
Защита: ровно одна пара соседних mArray[1]/mBuffer с равным offset. Dry-run; --apply. Правила 3/5."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true')
ap.add_argument('--summary', default=os.path.join('build', 'cl_check', 'layout.summary.txt'),
                help='править только fixed_string, падающие в этой сводке (защита: не трогать проходящие)')
ap.add_argument('--all', action='store_true', help='игнорировать сводку, править все совпадения')
a = ap.parse_args()
RX_A = re.compile(r'^(\s*)(\S.*? mArray\[\d+\]);\s*//\s*(0x[0-9a-fA-F]+)\s*$')
RX_B = re.compile(r'^(\s*)(\S.*? mBuffer);\s*//\s*(0x[0-9a-fA-F]+)\s*$')

failing = None
if not a.all:
    failing = set()
    if os.path.exists(a.summary):
        for ln in open(a.summary, encoding='utf-8', errors='replace'):
            m = re.match(r'\s+headers[\\/](.+\.h)\s*$', ln)
            if m:
                failing.add(os.path.basename(m.group(1).replace('\\', '/')))
    print('целевых падающих fixed_string в сводке: %d' % len([f for f in failing if f.startswith('fixed_string')]))

done = skipped = 0
for p in sorted(glob.glob(os.path.join('headers', 'eastl', 'fixed_string_*.h'))):
    rel = os.path.relpath(p).replace('\\', '/')
    if failing is not None and os.path.basename(p) not in failing:
        print('LEAVE (не падает в сводке, не трогаю):', rel); skipped += 1; continue
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    pairs = []
    for i in range(len(L) - 1):
        ma, mb = RX_A.match(L[i]), RX_B.match(L[i+1])
        if ma and mb and ma.group(3) == mb.group(3):
            pairs.append((i, ma, mb))
    if len(pairs) != 1:
        print('SKIP (%d пар mArray/mBuffer):' % len(pairs), rel); skipped += 1; continue
    i, ma, mb = pairs[0]
    ind, declA, off = ma.group(1), ma.group(2), ma.group(3)
    declB = mb.group(2)
    new = [
        '%sunion {  // PDB dump flattened a union (mArray/mBuffer share offset %s)' % (ind, off),
        '%s    %s;' % (ind, declA),
        '%s    %s;' % (ind, declB),
        '%s};' % ind,
    ]
    L[i:i+2] = new
    print('FIX', rel, '(union mArray/mBuffer @ %s)' % off); done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('fixed_string: обработано=%d пропущено=%d apply=%s' % (done, skipped, a.apply))
