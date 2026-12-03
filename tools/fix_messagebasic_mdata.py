#!/usr/bin/env python3
"""Фикс дамп-бага в EA/Messaging/MessageBasic_N.h: член `...::Data mData[K]` где K = размер
региона в БАЙТАХ (Data = union из uint32/uint64/float/double/void* = 8 байт). Реальное число
слотов = offset следующего члена (mId) / 8. MessageBasicRC_N — каскад (своих данных нет, пропускаются).
Защита: offset mId делится на 8, новый размер != старого. Dry-run; --apply. Правила 3/5."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
DATA_SZ = 8
RX_MDATA = re.compile(r'^(\s*)(\S.*::Data) mData\[(\d+)\];\s*//\s*0x0\s*$')
RX_OFF = re.compile(r'//\s*0x([0-9a-fA-F]+)\s*$')

done = skipped = 0
for p in sorted(glob.glob(os.path.join('headers', 'EA', 'Messaging', 'MessageBasic*.h'))):
    rel = os.path.relpath(p).replace('\\', '/')
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    idxs = [i for i, ln in enumerate(L) if RX_MDATA.match(ln)]
    if len(idxs) != 1:
        print('LEAVE (нет mData, каскад/RC):', rel); skipped += 1; continue
    i = idxs[0]; m = RX_MDATA.match(L[i]); ind, typ, K = m.group(1), m.group(2), int(m.group(3))
    # offset следующего члена с комментарием // 0x..
    nxt = None
    for ln in L[i+1:]:
        mo = RX_OFF.search(ln)
        if mo and ';' in ln:
            nxt = int(mo.group(1), 16); break
    if nxt is None or nxt % DATA_SZ or nxt == 0:
        print('SKIP (offset mId не найден/не делится на 8):', rel); skipped += 1; continue
    cnt = nxt // DATA_SZ
    if cnt == K:
        print('OK (уже верно):', rel); skipped += 1; continue
    L[i] = '%s%s mData[%d];  // 0x0  (was [%d] in PDB dump: dim was bytes, sizeof(Data)=8)' % (ind, typ, cnt, K)
    print('FIX', rel, 'mData[%d] -> [%d]' % (K, cnt)); done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('EA/Messaging: обработано=%d пропущено=%d apply=%s' % (done, skipped, a.apply))
