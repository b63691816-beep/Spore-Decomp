#!/usr/bin/env python3
"""ctier_syms_from_exe.py SporeApp_CTier.exe OUT.json - table ghidra_syms (gen_ctier_syms.py) from a built exe:
{name: address in the CTier exe} (incremental-link jmp thunks resolved). Lets analysis tools work without the .map."""
import os, sys, json, struct
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from pe_min import PE

def load(path):
    return {nm: p for nm, p, va in load_full(path)}

def load_full(path):
    """-> [(name, CTier VA, retail VA)] (retail VA from the table; 0 if unknown)"""
    pe = PE(path); d = pe.d
    fun = []                                   # pooled "FUN_" string(s) outside code
    i = d.find(b'FUN_\0')
    while i >= 0:
        if d[i - 1:i] == b'\0':
            for s in pe.secs:
                if not s['exec'] and s['roff'] <= i < s['roff'] + s['rsz']: fun.append(s['va'] + i - s['roff'])
        i = d.find(b'FUN_\0', i + 1)
    for S in fun:
        k = d.find(struct.pack('<II', S, 0x00401000))       # first entry: {FUN_00401000, "FUN_", 0x00401000}
        if k < 0: continue
        o = k - 4; out = []
        while o + 12 <= len(d):
            p, n, va = struct.unpack_from('<III', d, o)
            if p == 0 and n == 0: break
            nm = pe.cstr(n, 300)
            if nm is None or not pe.is_code(p): break
            if nm.endswith('_') and va: nm = '%s%08x' % (nm, va)
            for _ in range(4):                     # jmp rel32 thunk -> body
                q = pe.off(p)
                if q is None or d[q] != 0xe9: break
                p = (p + 5 + struct.unpack_from('<i', d, q + 1)[0]) & 0xffffffff
            out.append((nm, p, va)); o += 12
        if len(out) > 1000: return out
    raise SystemExit('ghidra_syms table not found')

if __name__ == '__main__':
    t = load(sys.argv[1])
    json.dump(t, open(sys.argv[2], 'w'))
    print(len(t), 'functions')
