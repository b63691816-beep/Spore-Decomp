#!/usr/bin/env python3
"""Фикс дамп-бага: в eastl/BitsetBase_N.h единственное поле `unsigned int mWord[N]`,
где N = размер класса в БАЙТАХ (из static_assert), а не число элементов.
Заменяет на `mWord[N/4]` (unsigned int = 4 байта). Старое объявление остаётся в комментарии.
Правит только если: тип ровно `unsigned int`, поле названо `mWord`, offset 0x0,
и объявленная размерность == размеру класса в байтах (защита от ложных правок).
Dry-run по умолчанию; --apply пишет файлы. Запуск из корня дерева."""
import argparse, os, re, glob

ap = argparse.ArgumentParser()
ap.add_argument('--dir', default=os.path.join('headers', 'eastl'))
ap.add_argument('--apply', action='store_true')
a = ap.parse_args()

RX_ASSERT = re.compile(r'static_assert\(sizeof\(([\w:]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+)')
RX_WORD = re.compile(r'^(\s*)unsigned int mWord\[(\d+)\];(\s*//\s*0x0\s*)$')

tot = fixed = skipped = 0
for p in sorted(glob.glob(os.path.join(a.dir, 'BitsetBase_*.h'))):
    raw = open(p, 'rb').read()
    txt = raw.decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    m = RX_ASSERT.search(txt)
    if not m:
        print('SKIP (no static_assert):', p); skipped += 1; continue
    csize = int(m.group(2), 0)
    ch = False
    for i, ln in enumerate(L):
        mw = RX_WORD.match(ln)
        if not mw:
            continue
        tot += 1
        ind, dim, tail = mw.groups(); dim = int(dim)
        if dim != csize:
            print('SKIP (dim %d != class size %d):' % (dim, csize), os.path.relpath(p)); skipped += 1; continue
        if csize % 4:
            print('SKIP (size %d not /4):' % csize, os.path.relpath(p)); skipped += 1; continue
        cnt = csize // 4
        L[i] = '%sunsigned int mWord[%d];%s (was [%d] in PDB dump: dim was bytes)' % (ind, cnt, tail.rstrip(), dim)
        print('FIX', os.path.relpath(p), 'mWord[%d] -> [%d]' % (dim, cnt))
        fixed += 1; ch = True
    if ch and a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('BitsetBase: candidates=%d fixed=%d skipped=%d apply=%s' % (tot, fixed, skipped, a.apply))
