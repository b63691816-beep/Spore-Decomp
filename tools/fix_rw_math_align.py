#!/usr/bin/env python3
"""По требованию ведущего разработчика: SIMD-варианты rw/math/fpu (суффикс _1_ = выровненная
инстанция шаблона) должны нести 16-байтовое выравнивание — sizeof его не отражает, но оно влияет
на раскладку классов, в которые тип вложен. Дампер потерял атрибут. Возвращаем __declspec(align(16))
классам *_1_ в rw/math/fpu. Все их размеры кратны 16 => sizeof не меняется. Идемпотентно.
Dry-run; --apply. Правила 3/5. См. требование: сверять __alignof или сохранять align(16)."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
RX_CLASS = re.compile(r'^(\s*)class (\w+_1_)\s*$')
RX_SIZE = re.compile(r'size=0x([0-9a-fA-F]+)')

done = already = skip = 0
for p in sorted(glob.glob(os.path.join('headers', 'rw', 'math', 'fpu', '*_1_.h'))):
    rel = os.path.relpath(p).replace('\\', '/')
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    if '__declspec(align' in txt:
        already += 1; continue
    ms = RX_SIZE.search(txt)
    if not ms:
        print('SKIP (нет size=):', rel); skip += 1; continue
    size = int(ms.group(1), 16)
    if size % 16:
        print('SKIP (size 0x%x не кратен 16 — align изменил бы sizeof):' % size, rel); skip += 1; continue
    hit = None
    for i, ln in enumerate(L):
        m = RX_CLASS.match(ln)
        if m:
            hit = (i, m); break
    if not hit:
        print('SKIP (класс *_1_ не распознан):', rel); skip += 1; continue
    i, m = hit
    L[i] = '%sclass __declspec(align(16)) %s' % (m.group(1), m.group(2))
    print('ALIGN', rel, '(size 0x%x, +align(16))' % size); done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('rw/math/fpu _1_: выровнено=%d уже=%d пропущено=%d apply=%s' % (done, already, skip, a.apply))
