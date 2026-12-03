#!/usr/bin/env python3
"""rich_header.py EXE... - Rich header (MSVC tool versions: product id / build / count) of PE files."""
import sys, struct
PROD = {0x5d: 'VS2003 link', 0x6d: 'VS2005 C', 0x6e: 'VS2005 C++', 0x78: 'VS2005 linker', 0x7a: 'VS2005 masm', 0x7b: 'VS2005 cvtres',
        0x7c: 'VS2005 export', 0x7d: 'VS2005 import', 0x83: 'VS2008 C', 0x84: 'VS2008 C++', 0x91: 'VS2008 linker', 0x95: 'VS2008 masm',
        0x01: 'import (old)', 0x0e: 'VS6 linker', 0x5f: 'VS2003 C', 0x60: 'VS2003 C++', 0x93: 'VS2008 import', 0x9a: 'VS2008 cvtres',
        0xaa: 'VS2010 C', 0xab: 'VS2010 C++', 0x9d: 'VS2010 linker', 0x9e: 'VS2010 masm', 0x9c: 'VS2010 import'}
for p in sys.argv[1:]:
    b = open(p, 'rb').read(0x1000)
    e = b.find(b'Rich')
    if e < 0: print(p, 'no Rich header'); continue
    key = struct.unpack_from('<I', b, e + 4)[0]
    s = b.find(struct.pack('<I', 0x536e6144 ^ key))
    print(p)
    for o in range(s + 16, e, 8):
        cid, cnt = struct.unpack_from('<II', b, o); cid ^= key; cnt ^= key
        prod, build = cid >> 16, cid & 0xffff
        print('  prod 0x%02x %-14s build %5d  count %d' % (prod, PROD.get(prod, '?'), build, cnt))
