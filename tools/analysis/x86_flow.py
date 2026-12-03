#!/usr/bin/env python3
"""x86_flow.py - compact instruction index of an exe's code (objdump streamed once, cached as arrays) and function bodies
by control flow from the entry (not by "size"/next symbol: retail_bounds sizes glue adjustor thunks and neighbours).
index(exe) -> (A, K, T): array of instruction addresses, kinds, direct targets. Kinds: see K_*."""
import os, re, sys, array, bisect, pickle, subprocess, hashlib
K_OTHER, K_RET, K_JMP, K_JCC, K_CALL, K_IJMP, K_STOP, K_ICALL = range(8)
TGT = re.compile(r'^(?:0x)?([0-9a-f]+)\b')
TBL = re.compile(r'\[e[a-z]{2}\*4\+0x([0-9a-f]+)\]')
CACHE = '/data/cache'

def _cache_name(exe):
    st = os.stat(exe)
    return os.path.join(CACHE, 'flow2_%s_%d_%d.pkl' % (os.path.basename(exe).replace('.', '_'), st.st_size, int(st.st_mtime)))

def index(exe, lo=None, hi=None):
    cn = _cache_name(exe)
    if os.path.exists(cn): return pickle.load(open(cn, 'rb'))
    cmd = ['objdump', '-d', '-M', 'intel', '-w', '--no-show-raw-insn', exe]
    if lo: cmd[5:5] = ['--start-address=0x%x' % lo, '--stop-address=0x%x' % hi]
    A = array.array('I'); K = array.array('B'); T = array.array('I')
    p = subprocess.Popen(cmd, stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
    for ln in p.stdout:
        if len(ln) < 10 or ln[0] != ' ': continue
        c = ln.find(':')
        if c < 0: continue
        try: a = int(ln[:c], 16)
        except ValueError: continue
        ins = ln[c + 1:].strip()
        sp = ins.find(' ')
        mn = ins if sp < 0 else ins[:sp]; op = '' if sp < 0 else ins[sp:].strip()
        k = K_OTHER; t = 0
        if mn in ('ret', 'retn', 'iret'): k = K_RET
        elif mn in ('int3', 'hlt', 'ud2', '(bad)'): k = K_STOP
        elif mn == 'call' or mn == 'jmp' or (mn[0] == 'j') or mn.startswith('loop'):
            m = TGT.match(op)
            if m and not op.startswith(('DWORD', 'e', '[', 'FWORD')):
                t = int(m.group(1), 16); k = K_CALL if mn == 'call' else K_JMP if mn == 'jmp' else K_JCC
            else:
                k = K_ICALL if mn == 'call' else K_IJMP if mn == 'jmp' else K_OTHER
                if k == K_IJMP:                    # switch: jmp [reg*4+table] -> T = table
                    m = TBL.search(op)
                    if m: t = int(m.group(1), 16)
        A.append(a); K.append(k); T.append(t)
    p.wait()
    r = (A, K, T)
    os.makedirs(CACHE, exist_ok=True)
    pickle.dump(r, open(cn, 'wb'), protocol=4)
    return r

def _table(pe, tbl, entry, limit, A):
    """switch table entries (code addresses near entry that are instruction starts)"""
    out = []
    for n in range(1024):
        q = pe.off(tbl + 4 * n) if pe else None
        if q is None: break
        v = int.from_bytes(pe.d[q:q + 4], 'little')
        j = bisect.bisect_left(A, v)
        if abs(v - entry) > limit or j >= len(A) or A[j] != v: break
        out.append(j)
    return out

def _always_taken(pe, a):
    """/Od dead branch: xor r,r; [and r,1;] je X (retail "if (0)" bodies, e.g. operator delete calls)"""
    q = pe.off(a) if pe else None
    if q is None or q < 5: return False
    d = pe.d
    if d[q] != 0x74 and not (d[q] == 0x0f and d[q + 1] == 0x84): return False
    same = lambda x, m: x in (0x33, 0x31) and m >> 6 == 3 and (m >> 3) & 7 == m & 7      # xor r,r
    if same(d[q - 2], d[q - 1]): return True                                                # xor r,r; je
    x, m, a1, m2, one = d[q - 5:q]
    return same(x, m) and a1 == 0x83 and m2 == 0xe0 | (m & 7) and one == 1                  # xor r,r; and r,1; je

def body(idx, entry, starts, limit=0x10000, pe=None):
    """-> sorted instruction indexes reachable from entry by jumps (calls do not leave; jumps into another function
    start = tail call, not followed; jmp [reg*4+table] follows the table when pe is given)."""
    A, K, T = idx
    i0 = bisect.bisect_left(A, entry)
    if i0 >= len(A) or A[i0] != entry: return []
    seen = set(); work = [i0]
    while work:
        i = work.pop()
        while i < len(A):
            a = A[i]
            if i in seen or abs(a - entry) > limit or (a != entry and a in starts): break
            seen.add(i); k = K[i]
            if k == K_IJMP and T[i]: work.extend(_table(pe, T[i], entry, limit, A))
            if k in (K_RET, K_STOP, K_IJMP): break
            if k == K_JMP or k == K_JCC:
                t = T[i]
                if t not in starts:
                    j = bisect.bisect_left(A, t)
                    if j < len(A) and A[j] == t: work.append(j)
                if k == K_JMP or (k == K_JCC and _always_taken(pe, a)): break
            i += 1
    return sorted(seen)

def calls(idx, entry, starts, limit=0x10000, pe=None):
    """-> [direct call targets and tail-jump targets (jmp to another function start)] of the function at entry"""
    A, K, T = idx; out = []
    for i in body(idx, entry, starts, limit, pe):
        k = K[i]
        if k == K_CALL or (k == K_JMP and T[i] in starts and T[i] != entry): out.append(T[i])
    return out
