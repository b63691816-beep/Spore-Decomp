#!/usr/bin/env python3
"""v2_headers.py - заголовки функций из SporeApp(V2).c (экспорт Ghidra) для пост-проходов (fix_lift_stack, fix_vtable_thisless).
Заголовок может занимать несколько строк: «void __thiscall\\nFUN_00885890(void *this,...)» и перенос списка параметров.
parse() -> {имя: {'ret', 'cc', 'params': [...], 'ecx': bool (тело читает in_ECX)}}; кэш /tmp/v2_headers.json."""
import os, re, json
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V2 = os.path.join(ROOT, 'SporeApp(V2).c')
CACHE = '/tmp/v2_headers.json'
RX = re.compile(r'^(.*?)\b(?:(__cdecl|__stdcall|__thiscall|__fastcall)\s+)?(\**)\s*(\w+)\((.*)\)\s*$', re.S)
WIDE = re.compile(r'\b(double|longlong|ulonglong|undefined8|float10|LARGE_INTEGER)\b(?!\s*\*)')

def parse():
    if os.path.exists(CACHE) and os.path.getmtime(CACHE) > max(os.path.getmtime(V2), os.path.getmtime(__file__)):
        return json.load(open(CACHE))
    res = {}; hdr = []; cur = None
    for l in open(V2, encoding='latin-1'):
        if cur is not None:
            if 'in_ECX' in l: res[cur]['ecx'] = True
            if l.startswith('}'): cur = None
            continue
        s = l.rstrip('\n')
        if s.startswith('{'):
            h = ' '.join(x.strip() for x in hdr if not x.lstrip().startswith(('//', '/*', '#')))
            m = RX.match(h) if h else None
            if m and not m.group(1).rstrip().endswith(('=', ',')):
                ps = m.group(5).strip()
                params = [] if ps in ('', 'void') else [x.strip() for x in ps.split(',')]
                res[m.group(4)] = dict(ret=(m.group(1).strip() + m.group(3)).strip(), cc=m.group(2) or '', params=params, ecx=False)
                cur = m.group(4)
            hdr = []; continue
        if not s.strip(): continue
        if s.startswith(('}', 'typedef', 'struct', 'union', 'enum')) or s.rstrip().endswith(';'): hdr = []; continue
        hdr.append(s)
        if len(hdr) > 6: hdr = hdr[-6:]
    json.dump(res, open(CACHE, 'w'))
    return res

def stack_dwords(h):
    """число dword стековых параметров по заголовку (-1 = ...); this/fastcall-регистры не считаются"""
    ps = h['params']
    if any(p == '...' for p in ps): return -1
    skip = 1 if h['cc'] == '__thiscall' else 2 if h['cc'] == '__fastcall' else 0
    return sum(2 if WIDE.search(x) else 1 for x in ps[skip:])

if __name__ == '__main__':
    r = parse()
    print(len(r), r.get('FUN_00885890'), r.get('FUN_00885930'), r.get('FUN_008d8390'))
