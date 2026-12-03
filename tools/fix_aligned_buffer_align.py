#!/usr/bin/env python3
"""Возврат выравнивания в eastl/aligned_buffer_<N>_<A>_.h: дампер потерял __declspec(align),
объявив голый `char buffer[N]` (align 1), хотя суффикс _A_ = требуемое выравнивание. Из-за этого
контейнеры (fixed_vector/fixed_hash_*), встраивающие буфер, кладут его не на тот offset -> sizeof неверен.
Добавляет `__declspec(align(A))` к классу для A>1. sizeof не меняется (N кратно A). Идемпотентно.
Dry-run; --apply. Правила 3/5."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
RX = re.compile(r'^(\s*)class (aligned_buffer_(\d+)_(\d+)_)\s*$')

done = skip1 = already = 0
for p in sorted(glob.glob(os.path.join('headers', 'eastl', 'aligned_buffer_*.h'))):
    rel = os.path.relpath(p).replace('\\', '/')
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    if '__declspec(align' in txt:
        already += 1; continue
    hit = None
    for i, ln in enumerate(L):
        m = RX.match(ln)
        if m:
            hit = (i, m); break
    if not hit:
        print('SKIP (класс не распознан):', rel); continue
    i, m = hit; ind, name, N, A = m.group(1), m.group(2), int(m.group(3)), int(m.group(4))
    if A <= 1:
        skip1 += 1; continue
    if N % A:
        print('SKIP (N %d не кратно A %d — align изменил бы sizeof):' % (N, A), rel); continue
    L[i] = '%sclass __declspec(align(%d)) %s' % (ind, A, name)
    done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('aligned_buffer: выровнено=%d (A=1 пропущено=%d, уже_выровнено=%d) apply=%s' % (done, skip1, already, a.apply))
