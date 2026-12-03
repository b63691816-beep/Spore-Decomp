#!/usr/bin/env python3
"""App1.pdb DBI: модули (obj) и их функции (S_GPROC32/S_LPROC32) в порядке адресов.
Выход pickle: [dict(module, obj, procs=[(seg, off, size, name, typeind)])]"""
import struct, sys, pickle
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from pdb_tpi import msf_streams

def zstr(b, o):
    e = b.index(b'\0', o); return b[o:e].decode('latin-1'), e + 1

def main(pdb, out):
    read = msf_streams(pdb)
    dbi = read(3)
    modsz = struct.unpack_from('<i', dbi, 24)[0]
    o = 64; end = 64 + modsz; mods = []
    while o < end:
        sym_stream, sym_bytes = struct.unpack_from('<HI', dbi, o + 34)
        name, o2 = zstr(dbi, o + 64); obj, o2 = zstr(dbi, o2)
        o = (o2 + 3) & ~3
        procs = []
        if sym_stream != 0xFFFF:
            s = read(sym_stream)[:sym_bytes]; p = 4
            while p + 4 <= len(s):
                ln, kind = struct.unpack_from('<HH', s, p)
                if kind in (0x1110, 0x110f):
                    size, = struct.unpack_from('<I', s, p + 4 + 12)
                    ti, off, seg = struct.unpack_from('<IIH', s, p + 4 + 24)
                    nm, _ = zstr(s, p + 4 + 35)
                    procs.append((seg, off, size, nm, ti))
                p += 2 + ln
        mods.append(dict(module=name, obj=obj, procs=sorted(procs)))
    pickle.dump(mods, open(out, 'wb'))
    print('modules', len(mods), 'procs', sum(len(m['procs']) for m in mods))

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
