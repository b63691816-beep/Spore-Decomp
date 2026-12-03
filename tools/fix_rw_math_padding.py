#!/usr/bin/env python3
"""Фикс артефакта дампа в rw/math/fpu/Vector2Template_*.h и Vector3Template_*.h:
член `T PaddingForAlignment[K]` где K = остаток класса в БАЙТАХ, записан с offset'ом
последней компоненты (перекрытие) -> из-за него sizeof неверен. Реальное число элементов
pad = classSize/sizeof(T) - N (N=2 или 3 из имени Vector2/Vector3). Если pad==0 - член удаляется
(комментируется); иначе переписывается размерность и offset. Компоненты x,y[,z] не трогаются.
Защита: тип берётся из строки, classSize из static_assert, проверка делимости и pad>=0.
Dry-run по умолчанию; --apply. Правила 3/5."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
ELEM = {'float': 4, 'double': 8}
RX_ASSERT = re.compile(r'static_assert\(sizeof\([\w:]+\)\s*==\s*(0x[0-9a-fA-F]+|\d+)')
RX_PAD = re.compile(r'^(\s*)(float|double) PaddingForAlignment\[(\d+)\];\s*//\s*0x[0-9a-fA-F]+\s*$')
RX_N = re.compile(r'Vector(\d)Template')

files = sorted(glob.glob(os.path.join('headers', 'rw', 'math', 'fpu', 'Vector2Template_*.h')) +
               glob.glob(os.path.join('headers', 'rw', 'math', 'fpu', 'Vector3Template_*.h')))
done = skipped = 0
for p in files:
    rel = os.path.relpath(p).replace('\\', '/')
    mN = RX_N.search(os.path.basename(p))
    N = int(mN.group(1))
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    ma = RX_ASSERT.search(txt)
    if not ma:
        print('SKIP (no assert):', rel); skipped += 1; continue
    csize = int(ma.group(1), 0)
    idxs = [i for i, ln in enumerate(L) if RX_PAD.match(ln)]
    if len(idxs) != 1:
        print('SKIP (%d PaddingForAlignment):' % len(idxs), rel); skipped += 1; continue
    i = idxs[0]; m = RX_PAD.match(L[i]); ind, typ, olddim = m.group(1), m.group(2), int(m.group(3))
    es = ELEM[typ]
    if csize % es:
        print('SKIP (size %d not /%d):' % (csize, es), rel); skipped += 1; continue
    pad = csize // es - N
    if pad < 0:
        print('SKIP (pad<0, N=%d size=%d):' % (N, csize), rel); skipped += 1; continue
    comp_bytes = N * es
    if pad == 0:
        L[i] = '%s// %s PaddingForAlignment removed: PDB artifact ([%d] was byte-count at overlapping offset); %d*%s==0x%x, no real padding' % (
            ind, typ, olddim, N, typ, csize)
        note = 'removed (pad=0)'
    else:
        L[i] = '%s%s PaddingForAlignment[%d];  // 0x%x  (was [%d] in PDB dump: byte-count at wrong offset)' % (
            ind, typ, pad, comp_bytes, olddim)
        note = 'dim %d -> %d' % (olddim, pad)
    print('FIX', rel, '(N=%d size=0x%x %s) %s' % (N, csize, typ, note)); done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('rw/math/fpu vectors: обработано=%d пропущено=%d apply=%s' % (done, skipped, a.apply))
