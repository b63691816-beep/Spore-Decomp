#!/usr/bin/env python3
"""PDB-дамп содержит 2D-массивы вида `T name[A][S]` где S = размер ВСЕГО поля в байтах (а не число элементов).
Скрипт сверяет объявленный размер с реальным (по смещениям `// 0x..` соседних полей или по sizeof класса из static_assert)
и заменяет неверные объявления на 1D `T name[S/sizeof(T)]` (старое объявление остаётся в комментарии).
Dry-run по умолчанию; --apply пишет файлы. Пропускает строки с `reconstructed` и диапазоном `0x.. - 0x..`."""
import argparse, os, re
ap = argparse.ArgumentParser(); ap.add_argument('--dir', required=True); ap.add_argument('--apply', action='store_true')
a = ap.parse_args()
PRIM = {'float': 4, 'int': 4, 'unsigned int': 4, 'unsigned long': 4, 'long': 4, 'unsigned short': 2, 'short': 2,
        'wchar_t': 2, 'bool8': 1, 'char': 1, 'unsigned char': 1, 'signed char': 1, 'double': 8, 'bool': 1,
        '__int64': 8, 'unsigned __int64': 8, 'long long': 8, 'unsigned long long': 8, 'int64': 8, 'uint64': 8,
        'int8': 1, 'uint8': 1, 'int16': 2, 'uint16': 2, 'int32': 4, 'uint32': 4, 'bool32': 4}
RX_ARR = re.compile(r'^(\s*)(.+?)\s+(\w+)\[(\d+)\]\[(\d+)\];\s*//\s*(0x[0-9a-fA-F]+)\s*$')
RX_OFF = re.compile(r'//\s*(0x[0-9a-fA-F]+)\b')
cache = {'cSPVector3': 12, 'cSPMatrix3': 36, 'SP::cFluidPartition::PosVel': 28, 'SP::cGamePlantManager::cSpeciesModel': 28}  # размеры по членам классов
def sizeof_type(t):
    t = t.strip()
    if t.endswith('*'): return 4
    if t in PRIM: return PRIM[t]
    if t in cache: return cache[t]
    p = os.path.join(a.dir, *t.split('::')) + '.h'
    v = None
    if os.path.exists(p):
        m = re.search(r'static_assert\(sizeof\(([\w:]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+)', open(p, encoding='utf-8', errors='replace').read())
        if m: v = int(m.group(2), 0)
    cache[t] = v
    return v
tot = fixed = unk = 0
for root, _, fs in os.walk(a.dir):
    for f in sorted(fs):
        if not f.endswith('.h'): continue
        p = os.path.join(root, f)
        raw = open(p, 'rb').read(); txt = raw.decode('utf-8', 'surrogateescape')
        eol = '\r\n' if '\r\n' in txt else '\n'
        L = txt.split(eol)
        cm = re.search(r'static_assert\(sizeof\(([\w:]+)\)\s*==\s*(0x[0-9a-fA-F]+)', txt)
        csize = int(cm.group(2), 16) if cm else None
        ch = False
        for i, ln in enumerate(L):
            if 'reconstructed' in ln: continue
            m = RX_ARR.match(ln)
            if not m: continue
            tot += 1
            ind, typ, name, A, B, off = m.groups(); A, B, off = int(A), int(B), int(off, 16)
            e = sizeof_type(typ)
            nxt = None
            for ln2 in L[i + 1:]:
                m2 = RX_OFF.search(ln2)
                if m2 and ';' in ln2 and int(m2.group(1), 16) > off:
                    nxt = int(m2.group(1), 16); break
            if nxt is None: nxt = csize
            if e is None or nxt is None:
                unk += 1; print('UNKNOWN', p, name, typ, A, B, 'elem' if e is None else 'next'); continue
            S = nxt - off
            if A * B * e == S: continue                      # объявление корректно
            if S % e: print('NODIV', p, name, S, e); continue
            if B != S:
                print('SKIP (2-я размерность != размер поля, проверить вручную)', os.path.relpath(p, a.dir), name, '[%d][%d]' % (A, B), 'S=%d' % S); continue
            cnt = S // e
            L[i] = '%s%s %s[%d];  // %s  (was [%d][%d] in PDB dump: 2nd dim was bytes; real size 0x%x)' % (ind, typ, name, cnt, hex(off), A, B, S)
            fixed += 1; ch = True
            print('FIX', os.path.relpath(p, a.dir), name, '[%d][%d] -> [%d]' % (A, B, cnt))
        if ch and a.apply:
            open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('2D arrays checked=%d fixed=%d unknown=%d apply=%s' % (tot, fixed, unk, a.apply))
