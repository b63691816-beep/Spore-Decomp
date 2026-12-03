#!/usr/bin/env python3
"""Wrap Win32/COM/D3D/RAS/DbgHelp/WinSock stub regions of tools/compat.h in
`#ifndef COMPAT_USE_WIN_SDK ... #endif` (idempotent) + C++03 leftovers fix."""
import re, os, sys

p = sys.argv[1] if len(sys.argv) > 1 else 'tools/compat.h'
s0 = open(p, encoding='utf-8').read()
if 'COMPAT_USE_WIN_SDK' in s0:
    sys.exit('already guarded')
L = s0.split('\n')


def find(rx, start=0):
    r = re.compile(rx)
    for i in range(start, len(L)):
        if r.search(L[i]):
            return i
    raise SystemExit('anchor not found: ' + rx)


regs = []


def reg(s, e, close_brace=False):
    a = find(s)
    b = find(e, a)
    if close_brace:
        while L[b].strip() != '};':
            b += 1
    regs.append((a, b))


reg(r'^typedef long HRESULT;', r'^typedef _GUID GUID;')
reg(r'^struct _RTL_CRITICAL_SECTION', r'^struct IEnumUnknown')
reg(r'^struct tagTVITEMA', r'^struct tagRASCONNSTATUSA')
reg(r'^struct IDirect3D9 ', r'^enum _D3DFORMAT')
reg(r'^typedef struct HINSTANCE__', r'^typedef long LRESULT;')
reg(r'^struct tagRECT', r'^struct _IMAGEHLP_SYMBOL64', True)
reg(r'^class WSAData', r'^class WSAData')
reg(r'^class tagRGBQUAD;', r'^struct sockaddr_in')
reg(r'^struct _TI_FINDCHILDREN_PARAMS', r'^struct _TI_FINDCHILDREN_PARAMS', True)
reg(r'^enum _D3DDEVTYPE', r'^struct _D3DMATERIAL9')
regs.sort()
for (a, b), (c, d) in zip(regs, regs[1:]):
    assert b < c, (a, b, c, d)
a, b = [r for r in regs if L[r[0]].startswith('class tagRGBQUAD')][0]
for i in range(a, b + 1):
    if re.match(r'^(template|namespace eastl|namespace EA|namespace rw|class Rw)', L[i]):
        raise SystemExit('unexpected non-Win32 line in region: ' + L[i])
for a, b in reversed(regs):
    L.insert(b + 1, '#endif  // COMPAT_USE_WIN_SDK')
    L.insert(a, '#ifndef COMPAT_USE_WIN_SDK')
s = '\n'.join(L)

# C++03 leftovers (g++ -std=c++98 -Werror=c++11-extensions)
s = s.replace('        slot_vector_entry() {}\n        T mValue{};',
              '        slot_vector_entry() : mValue() {}\n        T mValue;')
for n in ('tFXComponentType', 'tFXAuxiliaryType', 'tFXResourceType'):
    s = s.replace('enum class %s : int {};' % n,
                  'enum %s { %s__opaque = 0x7fffffff };' % (n, n))

hdr = '''// --- Win32/COM/D3D/RAS/DbgHelp/WinSock заглушки ---
// Все такие блоки ниже под `#ifndef COMPAT_USE_WIN_SDK`. При сборке в настоящем
// VS2005 с Platform SDK: подключите нужные <windows.h>, <objbase.h>, <d3d9.h>,
// <dinput.h>, <ras.h>, <winsock2.h>, <dbghelp.h> ДО compat.h и определите
// COMPAT_USE_WIN_SDK - заглушки не эмитятся, конфликтов с настоящими типами нет.
// Без макроса (Linux/GCC) поведение прежнее.
'''
s = s.replace('#pragma once\n', '#pragma once\n' + hdr, 1)
open(p + '.new', 'w', encoding='utf-8').write(s)
os.replace(p + '.new', p)
print(len(regs), 'regions wrapped')
