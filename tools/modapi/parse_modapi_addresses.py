#!/usr/bin/env python3
"""Имена/адреса функций и глобалов из Spore ModAPI (SourceCode/DLL/Addresses*.cpp).
DefineAddress(Name, SelectAddress(disk, steam_patched)) внутри namespace X { namespace Addresses(Class) { ... } }.
Выход JSON: [{qual, name, disk, steam, file, line}]. SporeApp.exe проекта = сборка March 2017 (столбец steam)."""
import re, os, sys, json, glob
src = sys.argv[1] if len(sys.argv) > 1 else '/data/ModAPI/Spore-ModAPI-master/Spore ModAPI/SourceCode/DLL'
out = sys.argv[2] if len(sys.argv) > 2 else '/data/OpenSpore/_tools/modapi/modapi_addresses.json'
TOK = re.compile(r'namespace\s+Addresses\s*\(\s*(\w+)\s*\)\s*\{|namespace\s+(\w+)\s*\{|\{|\}|'
                 r'DefineAddress\s*\(\s*(\w+)\s*,\s*SelectAddress\s*\(\s*(0x[0-9A-Fa-f]+|\w+)\s*,\s*(0x[0-9A-Fa-f]+|\w+)\s*\)\s*\)|'
                 r'(?m:^\s*#\s*(if|ifdef|ifndef|else|elif|endif)\b([^\n]*)$)|//[^\n]*|/\*.*?\*/', re.S)
res = []
for p in sorted(glob.glob(os.path.join(src, '*.cpp'))):
    t = open(p, encoding='utf-8', errors='replace').read()
    stack = []; pp = []
    for m in TOK.finditer(t):
        s = m.group(0)
        if s.startswith(('//', '/*')): continue
        if m.group(1): stack.append(m.group(1))
        elif m.group(2): stack.append(m.group(2))
        elif s == '{': stack.append(None)
        elif s == '}':
            if stack: stack.pop()
        elif m.group(6):
            d = m.group(6)
            if d in ('if', 'ifdef', 'ifndef'): pp.append((d + ' ' + m.group(7).strip()))
            elif d == 'else' and pp: pp[-1] = 'else-of ' + pp[-1]
            elif d == 'endif' and pp: pp.pop()
        elif m.group(3):
            def num(x):
                try: return int(x, 16)
                except ValueError: return None
            q = '::'.join(x for x in stack if x)
            res.append(dict(qual=q + '::' + m.group(3) if q else m.group(3), name=m.group(3), disk=num(m.group(4)), steam=num(m.group(5)),
                            file=os.path.basename(p), line=t.count('\n', 0, m.start()) + 1, pp=' | '.join(pp)))
json.dump(res, open(out, 'w'), indent=0)
print(len(res), 'addresses from', len(glob.glob(os.path.join(src, '*.cpp'))), 'files ->', out)
