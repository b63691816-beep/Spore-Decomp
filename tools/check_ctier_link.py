#!/usr/bin/env python3
"""check_ctier_link.py - локальная проверка сборки C-уровня (src/auto/c) без MSVC:
gcc -m32 -c каждого .c (как в OpenSporeCTier.vcproj) + анализ символов nm:
  * неопределённые символы, которых нет ни в одном .o (кроме CRT/kernel32, которые даёт MSVC),
  * повторные определения (LNK2005 в MSVC).
  python3 tools/check_ctier_link.py [--jobs 2]
"""
import os, re, sys, glob, json, argparse, subprocess, collections, concurrent.futures as cf
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'src/auto/c')
OBJ = '/tmp/ctier_obj'
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gen_c_tier import GCC_NOWARN, CRT_DATA, CRT_STDCALL   # без -w: -Werror=pointer-arith (MSVC C2036/C2296)
GCC = ['gcc', '-m32', '-c', '-O0', '-Werror=pointer-arith', '-fshort-wchar', '-std=gnu89', '-fno-builtin', '-fcommon', '-fno-pie', '-fno-stack-protector', '-I', OUT, '-DOPENSPORE_C_TIER', '-isystem', '/tmp/ctier_fakeinc'] + GCC_NOWARN
# в песочнице нет 32-битных заголовков glibc: пустой gnu/stubs-32.h
os.makedirs('/tmp/ctier_fakeinc/gnu', exist_ok=True); open('/tmp/ctier_fakeinc/gnu/stubs-32.h', 'a').close()
# CRT (msvcr) и kernel32 - разрешаются библиотеками MSVC
EXTERNAL_OK = set('''fputc strcat strcpy vsnprintf stderr ghidra_host_LoadLibraryA ghidra_host_GetProcAddress ghidra_host_throw printf abort sqrt memcpy memset memmove memcmp strlen floor ceil fmod pow sin cos tan atan atan2
exp log log10 asin acos sinh cosh tanh fabs'''.split())

# вспомогательные функции libgcc (64-битное деление и т.п.): у MSVC это _alldiv/_aullrem из CRT
GCC_HELPER = re.compile(r'^__(u?(div|mod)di3|udivmoddi4|divmoddi4|fix\w+|float\w+|ashldi3|ashrdi3|lshrdi3|muldi3|(popcount|clz|ctz|bswap|parity)\w+)$')

HDR_MTIME = 0.0

def comp(src):
    o = os.path.join(OBJ, os.path.basename(src)[:-2] + '.o')
    if os.path.exists(o) and os.path.getmtime(o) > max(os.path.getmtime(src), HDR_MTIME):   # объект свежее исходника и заголовков
        return src, o, 0, ''
    b = os.path.basename(src)
    strict = ['-Werror=implicit-function-declaration'] if not b.startswith(('c_', 'lift_', 'ghidra_image')) else []   # служебные файлы (C2371 MSVC)
    r = subprocess.run(GCC + strict + [src, '-o', o], capture_output=True, text=True, encoding='latin-1')
    return src, o, r.returncode, r.stderr[-2000:]

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--jobs', type=int, default=2); a = ap.parse_args()
    os.makedirs(OBJ, exist_ok=True)
    global HDR_MTIME
    HDR_MTIME = max([os.path.getmtime(h) for h in glob.glob(os.path.join(OUT, '*.h'))] + [os.path.getmtime(__file__)])
    srcs = sorted(p for p in glob.glob(os.path.join(OUT, '*.c')) if not p.endswith('.chk.c'))
    objs = []; bad = []
    with cf.ProcessPoolExecutor(a.jobs) as ex:
        for src, o, rc, err in ex.map(comp, srcs):
            if rc: bad.append((os.path.basename(src), err)); continue
            objs.append(o)
    print('compiled', len(objs), 'failed', len(bad))
    for b in bad[:10]: print('FAIL', b[0], b[1][:600])
    defs = collections.defaultdict(list); undef = collections.defaultdict(set)
    for o in objs:
        r = subprocess.run(['nm', '-g', o], capture_output=True, text=True)
        for l in r.stdout.split('\n'):
            p = l.split()
            if len(p) == 3 and p[1] in 'TDBRV': defs[p[2]].append(os.path.basename(o))
            elif len(p) == 3 and p[1] == 'C': defs.setdefault(p[2], [])
            elif len(p) == 2 and p[0] == 'U': undef[p[1]].add(os.path.basename(o))
    missing = {s: sorted(f)[:3] for s, f in undef.items() if s not in defs}
    dups = {s: f for s, f in defs.items() if len(f) > 1}
    crt = set(json.load(open('/data/cache/retail_imports.json')).get('MSVCR90.dll', []))
    # данные CRT (только через dllimport) и __stdcall-функции CRT под именем cdecl библиотека MSVC не даст
    ok = lambda s: s not in CRT_DATA and s not in CRT_STDCALL and (s in crt or s in EXTERNAL_OK or GCC_HELPER.match(s))
    miss_crt = sorted(s for s in missing if ok(s))
    miss_other = {s: f for s, f in missing.items() if not ok(s)}
    print('defined', len(defs), 'undefined total', len(missing), 'resolved by CRT/kernel32', len(miss_crt), 'UNRESOLVED', len(miss_other), 'duplicates', len(dups))
    for s, f in sorted(miss_other.items())[:60]: print('  unresolved', s, f)
    for s, f in sorted(dups.items())[:40]: print('  duplicate', s, f[:3])
    json.dump(dict(failed=bad, unresolved=miss_other, crt=miss_crt, duplicates=dups), open(os.path.join(OUT, 'link_check.json'), 'w'), indent=0)

if __name__ == '__main__':
    main()
