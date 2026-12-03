#!/usr/bin/env python3
"""fix_lift_ecx.py - пост-проход для src/auto/c/lift_*.c: косвенный вызов метода без this.
gen_lift.py сбрасывает ecx_blk на `push ecx` («ecx положен в стек = временный регистр аргумента, не this»), но MSVC
делает `push ecx` и для резерва слота под аргумент (push ecx; mov eax, esp; mov [eax], bl), а ecx остаётся this:
  mov ecx,[g]; push ecx; mov eax,esp; mov [eax],bl; mov edx,[ecx]; mov eax,[edx+0xc]; push K; call eax
-> поднято как tmp(*(esp), ...) без ecx (0x005d6de0: hkPointerMap::insert получал ключ 0x129864 вместо this).
Правило: если адрес цели загружен через vptr из ecx (edx = *(ecx); eax = *(edx + off); tmp = eax) и ecx не менялся
до вызова, вызов получает ecx первым аргументом.
  python3 tools/fix_lift_ecx.py [--dry] [--verbose]   (идемпотентен)"""
import os, re, sys, glob
HERE = os.path.dirname(os.path.abspath(__file__)); AUTO = os.path.join(os.path.dirname(HERE), 'src/auto/c')
RX_CALL = re.compile(r'^(  (?:eax = \(uint\)\()?\(\(uint \(\*\)\(\)\)tmp\)\()(.*)$')
# gen_lift ghidra_icall_stdN(tmp, ...): a method called with this in ecx is CTier code (cdecl this-first), not __stdcall
RX_STD = re.compile(r'^(  (?:eax = \(uint\)\()?)ghidra_icall_std\d+\(tmp, (.*)$')
RX_TMP = re.compile(r'^  tmp = (e[a-d]x|e[sd]i|ebp);$')
RX_LOAD = re.compile(r'^  (e[a-d]x|e[sd]i|ebp) = \(uint\)\(\(\*\(uint \*\)\((e[a-d]x|e[sd]i|ebp)(?: \+ 0x[0-9a-f]+u)?\)\)\);$')
STOP = re.compile(r'^L_\w+: ;|\bgoto\b|\breturn\b|\w+\(.*\);')

def wr(line, r):
    return re.match(r'^  %s = ' % r, line) or re.match(r'^  %s \+= |^  %s -= ' % (r, r), line)

def fix(lines):
    n = 0
    for i, l in enumerate(lines):
        m = RX_CALL.match(l) or RX_STD.match(l)
        if not m or m.group(2).startswith('ecx') : continue
        j = i - 1; t = None
        while j > i - 30 and j > 0:
            mt = RX_TMP.match(lines[j])
            if mt: t = mt.group(1); break
            if STOP.search(lines[j]) and not lines[j].startswith('  tmp = (uint)('): break
            j -= 1
        if not t: continue
        # t = *(v + off); v = *(ecx)
        k = j - 1; v = None; ok = False
        while k > i - 40 and k > 0:
            s = lines[k]
            if STOP.search(s) and 'esp -= 4u' not in s: break
            mm = RX_LOAD.match(s)
            if mm and v is None and mm.group(1) == t: v = mm.group(2)
            elif mm and v is not None and mm.group(1) == v:
                ok = mm.group(2) == 'ecx'; break
            elif v is not None and wr(s, v): break
            k -= 1
        if not ok: continue
        if any(wr(lines[q], 'ecx') for q in range(k + 1, i)): continue
        args = m.group(2); pre = m.group(1)
        if m.re is RX_STD: pre += '((uint (*)())tmp)('
        lines[i] = pre + ('ecx, ' + args if not args.startswith(')') else 'ecx' + args) + ' /* fix_lift_ecx */'
        n += 1
    return n

def main():
    dry = '--dry' in sys.argv; verbose = '--verbose' in sys.argv; tot = 0; nf = 0
    for p in sorted(glob.glob(os.path.join(AUTO, 'lift_*.c'))):
        src = open(p, encoding='latin-1').read().split('\n')
        n = fix(src)
        if n:
            tot += n; nf += 1
            if verbose: print(os.path.basename(p), n)
            if not dry: open(p, 'w', encoding='latin-1').write('\n'.join(src))
    print('indirect calls given ecx (this):', tot, 'in files', nf)

if __name__ == '__main__':
    main()
