#!/usr/bin/env python3
"""import_argc.py RETAIL.exe [src/auto/c/ghidra_imports.c] - stack argument count of every import from retail call sites
(`call [IAT]`: pushes since the previous call/jump/label, mode over sites) vs. the wrapper in ghidra_imports.c.
Ghidra gives `void` to imports without a type library prototype (DirectInput8Create, D3DX*, ScriptItemize...):
the wrapper then calls the DLL with no arguments, and gen_lift does not pop the pushed ones."""
import os, re, sys, struct, subprocess, collections
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from pe_min import PE

def iat(pe):
    d = pe.d; e = struct.unpack_from('<I', d, 0x3c)[0]; opt = e + 24
    rva, size = struct.unpack_from('<II', d, opt + 96 + 8)
    out = {}; o = pe.off(pe.base + rva)
    while True:
        ilt, _, _, name, first = struct.unpack_from('<IIIII', d, o); o += 20
        if not name: break
        dll = pe.cstr(pe.base + name); k = 0
        while True:
            t = pe.u32(pe.base + (ilt or first) + 4 * k)
            if not t: break
            n = '#%d' % (t & 0xffff) if t & 0x80000000 else pe.cstr(pe.base + t + 2)
            out[pe.base + first + 4 * k] = (dll, n); k += 1
    return out

def sites(exe, imps):
    """-> {name: Counter(push count)}; call [IAT] and call THUNK (THUNK: jmp [IAT])"""
    res = collections.defaultdict(collections.Counter); direct = collections.defaultdict(collections.Counter); thunk = {}
    p = subprocess.Popen(['objdump', '-d', '-M', 'intel', '-w', '--no-show-raw-insn', exe], stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
    pushes = 0
    for ln in p.stdout:
        c = ln.find(':\t')
        if c < 0 or ln[0] != ' ': pushes = 0; continue
        ins = ln[c + 2:].strip()
        if ins.startswith('push'): pushes += 1; continue
        if ins.startswith('call') or ins.startswith('j') or ins.startswith('ret'):
            m = re.search(r'ds:0x([0-9a-f]+)', ins) if ins.startswith(('call', 'jmp')) else None
            if m and int(m.group(1), 16) in imps:
                n = imps[int(m.group(1), 16)][1]
                if ins.startswith('jmp'): thunk[int(ln[:c], 16)] = n
                else: res[n][pushes] += 1
            elif ins.startswith('call'):
                m = re.match(r'call\s+(?:0x)?([0-9a-f]+)\b', ins)
                if m: direct[int(m.group(1), 16)][pushes] += 1
            pushes = 0
    p.wait()
    for a, n in thunk.items(): res[n].update(direct.get(a, {}))
    return res

def wrappers(path):
    w = {}
    for l in open(path, encoding='latin-1'):
        m = re.match(r'^u32 (\w+)\((.*?)\) \{', l)
        if m: w[m.group(1)] = 0 if m.group(2) == 'void' else m.group(2).count(',') + 1
    return w

if __name__ == '__main__':
    pe = PE(sys.argv[1]); imps = iat(pe)
    s = sites(sys.argv[1], imps)
    w = wrappers(sys.argv[2]) if len(sys.argv) > 2 else {}
    for (dll, n) in sorted(set(imps.values())):
        if not s.get(n): continue
        mode, cnt = s[n].most_common(1)[0]
        k = w.get(n)
        flag = '  <-- wrapper %s' % k if k is not None and k != 16 and k < mode else ''
        if flag or '--all' in sys.argv: print('%-14s %-34s pushes %s%s' % (dll, n, dict(s[n].most_common(4)), flag))
