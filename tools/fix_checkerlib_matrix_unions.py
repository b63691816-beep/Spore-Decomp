#!/usr/bin/env python3
"""Реконструкция расплющенных дампером union-ов в checkerlib/matrix_2x2|3x3|4x4.
Литеральная замена блока членов на корректный union (sizeof не меняется).
Классовые перекрывающиеся вьюхи (rows[] типа vector_N) комментируются: C++03 запрещает
тип с конструктором как член union (C2621); хранилище (float-массивы) остаётся.
Защита: старый блок должен найтись ровно 1 раз. Dry-run по умолчанию; --apply пишет. Правила 3/5."""
import argparse, os

ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()

SPECS = {}
SPECS['headers/checkerlib/matrix_2x2.h'] = (
 ['        float aElements4[16];  // 0x0',
  '        float aElements[4];  // 0x0  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)',
  '        float el[16];  // 0x0',
  '        checkerlib::vector_2 rows[16];  // 0x0'],
 ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x10 ---',
  '        union {',
  '            float aElements4[4];  // was [16] in PDB dump: dim was bytes',
  '            float aElements[4];',
  '            float el[4];          // was [16] in PDB dump: dim was bytes',
  '            // checkerlib::vector_2 rows[2];  // C++03: vector_2 has a ctor, illegal union member (C2621); view dropped',
  '        };'])
SPECS['headers/checkerlib/matrix_4x4.h'] = (
 ['        float aElements16[64];  // 0x0',
  '        float aElements[16];  // 0x0  (was [16][64] in PDB dump: 2nd dim was bytes; real size 0x40)',
  '        float el[64];  // 0x0',
  '        checkerlib::vector_4 rows[64];  // 0x0'],
 ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x40 ---',
  '        union {',
  '            float aElements16[16];  // was [64] in PDB dump: dim was bytes',
  '            float aElements[16];',
  '            float el[16];           // was [64] in PDB dump: dim was bytes',
  '            // checkerlib::vector_4 rows[4];  // C++03: vector_4 has a ctor, illegal union member (C2621); view dropped',
  '        };'])
SPECS['headers/checkerlib/matrix_3x3.h'] = (
 ['        float aElements9[36];  // 0x0',
  '        float aElements[9];  // was [12][36] in PDB dump (2nd dim was bytes)  // 0x0',
  '        float el[36];  // 0x0',
  '        float a11;  // 0x0', '        float a12;  // 0x4', '        float a13;  // 0x8',
  '        float a21;  // 0xc', '        float a22;  // 0x10', '        float a23;  // 0x14',
  '        float a31;  // 0x18', '        float a32;  // 0x1c', '        float a33;  // 0x20',
  '        float xx;  // 0x0', '        float xy;  // 0x4', '        float xz;  // 0x8',
  '        float yx;  // 0xc', '        float yy;  // 0x10', '        float yz;  // 0x14',
  '        float zx;  // 0x18', '        float zy;  // 0x1c', '        float zz;  // 0x20',
  '        checkerlib::vector_3 rows[36];  // 0x0'],
 ['        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x24 ---',
  '        union {',
  '            float aElements9[9];  // was [36] in PDB dump: dim was bytes',
  '            float aElements[9];',
  '            float el[9];          // was [36] in PDB dump: dim was bytes',
  '            struct { float a11; float a12; float a13; float a21; float a22; float a23; float a31; float a32; float a33; };',
  '            struct { float xx; float xy; float xz; float yx; float yy; float yz; float zx; float zy; float zz; };',
  '            // checkerlib::vector_3 rows[3];  // C++03: vector_3 has a ctor, illegal union member (C2621); view dropped',
  '        };'])

done = 0
for rel, (old, new) in SPECS.items():
    p = rel.replace('/', os.sep)
    if not os.path.exists(p):
        print('MISS (нет файла):', rel); continue
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    eol = '\r\n' if '\r\n' in txt else '\n'
    L = txt.split(eol)
    hits = [i for i in range(len(L) - len(old) + 1) if L[i:i+len(old)] == old]
    if len(hits) != 1:
        print('SKIP (%d совпадений старого блока):' % len(hits), rel); continue
    i = hits[0]; L[i:i+len(old)] = new
    print('FIX', rel, '(%d стр -> %d стр)' % (len(old), len(new))); done += 1
    if a.apply:
        open(p, 'wb').write(eol.join(L).encode('utf-8', 'surrogateescape'))
print('checkerlib matrices: обработано=%d apply=%s' % (done, a.apply))
