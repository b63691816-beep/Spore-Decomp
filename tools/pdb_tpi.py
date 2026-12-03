#!/usr/bin/env python3
"""Минимальный разбор MSF 7.00 PDB -> TPI: классы, базы, виртуальные слоты методов.

Выход (pickle): {class_name: dict(size, bases=[(name, offset)], vbases, vfptr,
                 methods=[dict(name, mprop, slot|None, ti, args, ret, cc)], members=[(off,name,ti)])}
slot = vbaseoff/4 у intro-методов (mprop 4/6); у override (1/5) - None, берётся из базы.
"""
import struct, sys, pickle, collections

def msf_streams(path):
    f = open(path, 'rb'); d = f.read()
    assert d.startswith(b'Microsoft C/C++ MSF 7.00\r\n\x1aDS\0\0\0')
    bs, fbm, nblocks, ndir, _, bmap = struct.unpack_from('<IIIIII', d, 32)
    nb = lambda n: (n + bs - 1) // bs
    dir_blocks = struct.unpack_from('<%dI' % nb(ndir), d, bmap * bs)   # индексы блоков каталога подряд
    dr = b''.join(d[b*bs:(b+1)*bs] for b in dir_blocks)[:ndir]
    n = struct.unpack_from('<I', dr)[0]
    sizes = struct.unpack_from('<%dI' % n, dr, 4)
    pos = 4 + 4 * n; streams = []
    for s in sizes:
        if s == 0xFFFFFFFF: s = 0
        k = nb(s); blocks = struct.unpack_from('<%dI' % k, dr, pos); pos += 4 * k
        streams.append((blocks, s))
    def read(i):
        blocks, s = streams[i]
        return b''.join(d[b*bs:(b+1)*bs] for b in blocks)[:s]
    return read

def numeric(b, o):
    v = struct.unpack_from('<H', b, o)[0]
    if v < 0x8000: return v, o + 2
    fmt = {0x8000: 'b', 0x8001: 'h', 0x8002: 'H', 0x8003: 'i', 0x8004: 'I', 0x8009: 'q', 0x800a: 'Q'}.get(v)
    if not fmt: return 0, o + 2
    return struct.unpack_from('<' + fmt, b, o + 2)[0], o + 2 + struct.calcsize(fmt)

def zstr(b, o):
    e = b.index(b'\0', o); return b[o:e].decode('latin-1'), e + 1

def parse_tpi(tpi):
    hdr_size, ti_begin, ti_end, rec_bytes = struct.unpack_from('<IIII', tpi, 4)
    recs = {}; o = hdr_size; ti = ti_begin
    while o < hdr_size + rec_bytes:
        ln, kind = struct.unpack_from('<HH', tpi, o)
        recs[ti] = (kind, tpi[o+4:o+2+ln]); o += 2 + ln; ti += 1
    return recs

def fieldlist(recs, ti):
    out = []
    while ti in recs:
        kind, b = recs[ti]
        if kind != 0x1203: break
        o = 0; nxt = None
        while o < len(b):
            if b[o] >= 0xF0: o += b[o] & 0x0F; continue
            k = struct.unpack_from('<H', b, o)[0]; o += 2
            if k == 0x1400:   # BCLASS
                attr, idx = struct.unpack_from('<HI', b, o); off, o = numeric(b, o + 6); out.append(('base', idx, off))
            elif k in (0x1401, 0x1402):
                attr, idx, vbp = struct.unpack_from('<HII', b, o); _, o = numeric(b, o + 10); _, o = numeric(b, o); out.append(('vbase', idx, 0))
            elif k == 0x150d:
                attr, idx = struct.unpack_from('<HI', b, o); off, o = numeric(b, o + 6); nm, o = zstr(b, o); out.append(('member', idx, off, nm))
            elif k == 0x150e:
                attr, idx = struct.unpack_from('<HI', b, o); nm, o = zstr(b, o + 6)
            elif k == 0x150f:
                cnt, ml = struct.unpack_from('<HI', b, o); nm, o = zstr(b, o + 6); out.append(('method', ml, nm))
            elif k == 0x1511:
                attr, idx = struct.unpack_from('<HI', b, o); o += 6; mp = (attr >> 2) & 7; vb = None
                if mp in (4, 6): vb = struct.unpack_from('<I', b, o)[0]; o += 4
                nm, o = zstr(b, o); out.append(('onemethod', idx, attr, vb, nm))
            elif k == 0x1510:
                _, idx = struct.unpack_from('<HI', b, o); nm, o = zstr(b, o + 6)
            elif k == 0x1409:
                o += 6; out.append(('vfptr',))
            elif k == 0x1502:
                _, = struct.unpack_from('<H', b, o); _, o = numeric(b, o + 2); nm, o = zstr(b, o)
            elif k == 0x1404:
                _, nxt = struct.unpack_from('<HI', b, o); o += 6
            elif k == 0x1512:   # LF_NESTTYPEEX
                o += 6; nm, o = zstr(b, o)
            else:
                break
        if nxt is None: break
        ti, nxt = nxt, None
    return out

def methodlist(recs, ti):
    kind, b = recs[ti]; o = 0; out = []
    while o + 8 <= len(b):
        attr, _, idx = struct.unpack_from('<HHI', b, o); o += 8; mp = (attr >> 2) & 7; vb = None
        if mp in (4, 6): vb = struct.unpack_from('<I', b, o)[0]; o += 4
        out.append((idx, attr, vb))
    return out

def type_name(recs, ti, names):
    if ti < 0x1000: return '#%x' % ti
    if ti in names: return names[ti]
    k, b = recs.get(ti, (0, b''))
    if k == 0x1002: return type_name(recs, struct.unpack_from('<I', b)[0], names) + ' *'
    if k == 0x1001: return 'const ' + type_name(recs, struct.unpack_from('<I', b)[0], names)
    return '?%x' % k

def main(pdb, out):
    read = msf_streams(pdb)
    recs = parse_tpi(read(2))
    names = {}
    for ti, (k, b) in recs.items():
        if k in (0x1504, 0x1505, 0x1506, 0x1507):
            if k == 0x1506:
                cnt, prop, fl = struct.unpack_from('<HHI', b); _, o = numeric(b, 8)
            elif k == 0x1507:
                cnt, prop, ut, fl = struct.unpack_from('<HHII', b); o = 12
            else:
                cnt, prop, fl, der, vsh = struct.unpack_from('<HHIII', b); _, o = numeric(b, 16)
            names[ti] = zstr(b, o)[0]
    classes = {}
    for ti, (k, b) in recs.items():
        if k not in (0x1504, 0x1505): continue
        cnt, prop, fl, der, vsh = struct.unpack_from('<HHIII', b)
        if prop & 0x80: continue      # forward ref
        size, o = numeric(b, 16); name = zstr(b, o)[0]
        if name in classes: continue
        c = dict(size=size, bases=[], vbases=[], vfptr=False, methods=[], members=[])
        for e in fieldlist(recs, fl):
            if e[0] == 'base': c['bases'].append((names.get(e[1], '?'), e[2]))
            elif e[0] == 'vbase': c['vbases'].append(names.get(e[1], '?'))
            elif e[0] == 'vfptr': c['vfptr'] = True
            elif e[0] == 'member': c['members'].append((e[2], e[3], e[1]))
            elif e[0] in ('method', 'onemethod'):
                lst = methodlist(recs, e[1]) if e[0] == 'method' else [(e[1], e[2], e[3])]
                for (fti, attr, vb) in lst:
                    mp = (attr >> 2) & 7
                    info = dict(name=e[-1] if e[0] == 'method' else e[4], mprop=mp, slot=(vb // 4) if vb is not None else None, ti=fti)
                    if fti in recs and recs[fti][0] == 0x1009:
                        rv, cl, th, cc, fa, pc, al, adj = struct.unpack_from('<IIIBBHIi', recs[fti][1])
                        info.update(ret=type_name(recs, rv, names), nparams=pc, cc=cc, this_adjust=adj, arglist=al)
                    c['methods'].append(info)
        classes[name] = c
    pickle.dump(classes, open(out, 'wb'))
    nv = sum(1 for c in classes.values() for m in c['methods'] if m['mprop'] in (1, 4, 5, 6))
    print('types', len(recs), 'classes', len(classes), 'virtual method entries', nv)

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
