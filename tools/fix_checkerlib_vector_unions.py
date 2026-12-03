#!/usr/bin/env python3
"""Реконструкция расплющенных дампером union-ов в checkerlib/vector_2|3|4.
Литеральная замена известного блока членов на корректный union (sizeof не меняется).
Защита: если старый блок не найден ровно 1 раз (кто-то уже правил) - пропуск с сообщением.
Dry-run по умолчанию; --apply пишет. Запуск из корня дерева. Правила 3/5."""
import argparse, os

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()

SPECS = {
 'headers/checkerlib/vector_2.h': (
  ['        float x;  // 0x0',
   '        float y;  // 0x4',
   '        float aElements[8];  // 0x0',
   '        float el[8];  // 0x0'],
  ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x8 ---',
   '        union {',
   '            struct { float x; float y; };',
   '            float aElements[2];  // was [8] in PDB dump: dim was bytes',
   '            float el[2];         // was [8] in PDB dump: dim was bytes',
   '        };']),
 'headers/checkerlib/vector_3.h': (
  ['        float x;  // 0x0',
   '        float y;  // 0x4',
   '        float z;  // 0x8',
   '        float x1;  // 0x0',
   '        float x2;  // 0x4',
   '        float x3;  // 0x8',
   '        float aElements[12];  // 0x0',
   '        float el[12];  // 0x0'],
  ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0xc ---',
   '        union {',
   '            struct { float x; float y; float z; };',
   '            struct { float x1; float x2; float x3; };',
   '            float aElements[3];  // was [12] in PDB dump: dim was bytes',
   '            float el[3];         // was [12] in PDB dump: dim was bytes',
   '        };']),
 'headers/checkerlib/vector_4.h': (
  ['        float x;  // 0x0',
   '        float y;  // 0x4',
   '        float z;  // 0x8',
   '        float w;  // 0xc',
   '        checkerlib::vector_3 v;  // 0x0',
   '        float rw;  // 0xc',
   '        float aElements[16];  // 0x0',
   '        float el[16];  // 0x0'],
  ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x10 ---',
   '        union {',
   '            struct { float x; float y; float z; float w; };',
   '            float aElements[4];  // was [16] in PDB dump: dim was bytes',
   '            float el[4];         // was [16] in PDB dump: dim was bytes',
   '            // struct { checkerlib::vector_3 v; float rw; };  // C++03: vector_3 has a ctor, illegal union member (C2621); view dropped',
   '        };']),
}

def find_run(L, block):
    hits = [i for i in range(len(L) - len(block) + 1) if L[i:i+len(block)] == block]
    return hits

done = 0
for rel, (old, new) in SPECS.items():
    p = rel.replace('/', os.sep)
    if not os.path.exists(p):
        print('MISS (нет файла):', rel); continue
    raw = open(p, 'rb').read(); txt = raw.decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    hits = find_run(L, old)
    if len(hits) != 1:
        print('SKIP (%d совпадений старого блока):' % len(hits), rel); continue
    i = hits[0]
    L[i:i+len(old)] = new
    print('FIX', rel, '(%d стр -> %d стр, union собран)' % (len(old), len(new)))
    done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('checkerlib vectors: обработано=%d apply=%s' % (done, a.apply))
