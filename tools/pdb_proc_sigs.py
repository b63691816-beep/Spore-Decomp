#!/usr/bin/env python3
"""Сигнатуры свободных/статических функций из App1.pdb (DBI procs + TPI LF_PROCEDURE).
Типы приводятся к именам из headers/ (шаблоны: basic_string<char,eastl::allocator> ->
basic_string_char_eastl__allocator_). Выход pickle {flat_name: [dict(q, ret, params, cc)]}."""
import sys, re, pickle, struct, collections
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from pdb_tpi import msf_streams, parse_tpi, zstr, numeric

PRIM = {0x03: 'void', 0x10: 'signed char', 0x20: 'unsigned char', 0x68: 'signed char', 0x69: 'unsigned char',
        0x70: 'char', 0x71: 'wchar_t', 0x11: 'short', 0x21: 'unsigned short', 0x72: 'short', 0x73: 'unsigned short',
        0x12: 'long', 0x22: 'unsigned long', 0x74: 'int', 0x75: 'unsigned int', 0x13: 'long long', 0x23: 'unsigned long long',
        0x76: 'long long', 0x77: 'unsigned long long', 0x40: 'float', 0x41: 'double', 0x30: 'bool8'}

def hdr_name(n):
    if '<' not in n: return n
    i = n.index('<'); pre, tpl = n[:i], n[i:]
    return pre + re.sub(r'[^A-Za-z0-9_]', '_', tpl.replace('::', '__'))

def main(pdb, mods_pkl, out):
    read = msf_streams(pdb); recs = parse_tpi(read(2))
    names = {}
    for ti, (k, b) in recs.items():
        if k in (0x1504, 0x1505, 0x1506, 0x1507):
            if k == 0x1506: _, o = numeric(b, 8)
            elif k == 0x1507: o = 12
            else: _, o = numeric(b, 16)
            names[ti] = zstr(b, o)[0]
    def fmt(ti, d=0):
        if d > 8: return None
        if ti < 0x1000:
            base = PRIM.get(ti & 0xff)
            if base is None: return None
            return base + ' *' if (ti >> 8) & 7 else base
        k, b = recs.get(ti, (0, b''))
        if k in (0x1504, 0x1505, 0x1506, 0x1507): return hdr_name(names[ti])
        if k == 0x1002:
            inner = fmt(struct.unpack_from('<I', b)[0], d + 1)
            attr = struct.unpack_from('<I', b, 4)[0]; mode = (attr >> 5) & 7
            return None if inner is None else inner + (' &' if mode == 1 else ' *')
        if k == 0x1001:
            inner = fmt(struct.unpack_from('<I', b)[0], d + 1); mod = struct.unpack_from('<H', b, 4)[0]
            return None if inner is None else ('const ' if mod & 1 else '') + inner
        return None
    mods = pickle.load(open(mods_pkl, 'rb'))
    res = collections.defaultdict(list); st = collections.Counter()
    for m in mods:
        for seg, off, size, nm, ti in m['procs']:
            k, b = recs.get(ti, (0, b''))
            if k != 0x1008: continue          # только LF_PROCEDURE (свободные/статические)
            rv, cc, fa, pc, al = struct.unpack_from('<IBBHI', b)
            ak, ab = recs.get(al, (0, b''))
            n = struct.unpack_from('<I', ab)[0] if ak == 0x1201 else 0
            ps = [fmt(x) for x in struct.unpack_from('<%dI' % n, ab, 4)] if n else []
            ret = fmt(rv)
            if ret is None or None in ps or (ps == ['void']): st['untyped'] += 1; continue
            q = hdr_name(nm)
            res[re.sub(r'[^A-Za-z0-9]+', '_', nm).strip('_')].append(dict(q=q, pdb=nm, ret=ret, params=ps, cc=cc))
            st['ok'] += 1
    pickle.dump(dict(res), open(out, 'wb')); print(dict(st), 'names', len(res))

if __name__ == '__main__':
    main(*sys.argv[1:4])
