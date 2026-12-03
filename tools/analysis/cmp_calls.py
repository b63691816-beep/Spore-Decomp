#!/usr/bin/env python3
"""cmp_calls.py RETAIL.exe CTIER.exe [OUT.json] - per-function comparison of direct calls retail vs CTier build.
Names/addresses come from the ghidra_syms table inside the CTier exe (ctier_syms_from_exe.load_full). For retail function X the CTier body is FUNCI_X (lifted) or FUN_X
(C tier). Direct call targets (call rel32 / jmp rel32 to a function start) of both bodies are mapped to retail VAs
(jmp thunks followed on both sides) and compared as multisets. Byte identity is impossible (VS2008 SP1 vs VS2005 C),
this measures semantic closeness: a retail call missing in CTier = lost/wrong call, extra = invented call or inlining."""
import os, sys, re, json, struct, pickle, bisect, collections
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from pe_min import PE
from ctier_syms_from_exe import load_full
import x86_flow

def follow(pe, va, n=4):
    for _ in range(n):
        q = pe.off(va)
        if q is None or pe.d[q] != 0xe9: break
        va = (va + 5 + struct.unpack_from('<i', pe.d, q + 1)[0]) & 0xffffffff
    return va

def scan(pe, lo, hi, ok):
    """call/jmp rel32 in [lo, hi) with ok(target) -> [target]"""
    q0 = pe.off(lo); d = pe.d; out = []
    if q0 is None: return out
    q1 = q0 + (hi - lo)
    for q in range(q0, q1 - 4):
        b = d[q]
        if b == 0xe8 or b == 0xe9:
            t = (lo + (q - q0) + 5 + struct.unpack_from('<i', d, q + 1)[0]) & 0xffffffff
            if b == 0xe9 and lo <= t < hi: continue
            if ok(t): out.append(t)
    return out

def fill_va(full, src):
    """va 0 in the exe table (gen_ctier_syms before update 6 lost VAs behind #undef/#define) -> from src/auto/c comments"""
    import glob, gen_ctier_syms as G
    cn = '/data/cache/cmp_calls_srcva2_%d.pkl' % int(os.stat(src).st_mtime)
    if os.path.exists(cn): sv = pickle.load(open(cn, 'rb'))
    else:
        sv = {}
        for f in sorted(glob.glob(os.path.join(src, 'c_*.c')) + glob.glob(os.path.join(src, 'lift_*.c'))):
            for nm, va in G.scan(f):
                if va: sv.setdefault(nm, va)
        pickle.dump(sv, open(cn, 'wb'))
    return [(nm, p, va or sv.get(nm, 0)) for nm, p, va in full]

def main():
    R = PE(sys.argv[1]); C = PE(sys.argv[2]); full = load_full(sys.argv[2])
    RI = x86_flow.index(sys.argv[1]); CI = x86_flow.index(sys.argv[2])
    bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
    rstart = set(bounds)
    rnorm = {}
    def rn(t):                                  # retail VA -> final target through jmp thunks
        if t not in rnorm: rnorm[t] = follow(R, t)
        return rnorm[t]
    src = sys.argv[sys.argv.index('--src') + 1] if '--src' in sys.argv else '/data/OpenSpore/auto_c'
    full = fill_va(full, src)
    cva = {}; lifted = {}; cbody = {}; cgrp = {}  # CTier VA -> retail VA; retail VA -> FUNCI / C body
    # cgrp: CTier VA -> all retail VAs there (/OPT:ICF folds identical bodies: FUN_013bc990 == inlined FUN_011e2030)
    for nm, p, va in full:
        if not va: continue
        cva.setdefault(p, va); cgrp.setdefault(p, set()).add(va)
        if nm.startswith('FUNCI_'): lifted[va] = p
        elif not nm.endswith('_ghidra') and not nm.startswith(('LAB_', 'thunk_')): cbody.setdefault(va, p)
    cstart = set(p for nm, p, va in full)
    A, K, T = CI                                # incremental-link thunk table (jmp body; jmp body; ...) = starts too,
    ilt = [A[i] for i in range(1, len(A) - 1)   # so a tail call "jmp thunk" is recognised as a call
           if K[i] == x86_flow.K_JMP and (K[i - 1] == x86_flow.K_JMP or K[i + 1] == x86_flow.K_JMP)
           and (T[i] in cstart or follow(C, T[i]) in cstart)]   # ILT -> "jmp" wrapper (FUN_ -> FUNCI_) -> body
    cstart.update(ilt)
    known = set(v for g in cgrp.values() for v in g)  # retail VAs with a CTier body (others: CRT replaced by the CTier CRT)
    res = {}; stat = collections.Counter()
    for x, sz in sorted(bounds.items()):
        body = lifted.get(x) or cbody.get(x)
        if body is None: stat['no_ctier'] += 1; continue
        tier = 'lift' if x in lifted else 'c'
        q = C.off(body)                         # stub: push "FUN..."; call ghidra_unimplemented
        if C.d[q] == 0x68 and (C.cstr(struct.unpack_from('<I', C.d, q + 1)[0], 80) or '').startswith(('FUN', 'LAB')):
            stat[tier + '_stub'] += 1; res['%08x' % x] = {'tier': tier, 'stub': 1}; continue
        rt = collections.Counter(rn(t) for t in x86_flow.calls(RI, x, rstart, pe=R) if t in rstart and t != x)
        ct = []                                 # groups of retail VAs per CTier call target
        for t in x86_flow.calls(CI, body, cstart, pe=C):
            t = follow(C, t)
            if t in cgrp:
                g = set(rn(v) for v in cgrp[t])
                if x not in g and g not in ct: ct.append(g)
        rt.pop(x, None)
        # sets, not multisets: /Os tail merging and duplication change call counts without changing semantics
        cu = set().union(*ct) if ct else set()
        own = (set(rt) - cu) & set(rn(v) for v in cgrp.get(body, ()))   # callee inlined, then ICF-folded with it
        miss = set(rt) - cu - own
        trap = lambda v: R.off(v) is not None and R.d[R.off(v)] == 0xcc    # int3 = ghidra_trap (ICF-folded)
        extra = set(min(g) for g in ct if not (g & set(rt)) and not trap(min(g)))
        unm = set(t for t in miss if t not in known); miss -= unm
        inl = set()                             # inlined by cl: callee's own calls show up instead, or tiny leaf
        def subs(t): return set(rn(u) for u in x86_flow.calls(RI, t, rstart, pe=R) if u in rstart and u != t)
        def inlined(t, depth):                  # nested: FUN_0040d0c0 <- FUN_0040d100 <- FUN_00402420 all inlined
            sub = subs(t)
            if not sub: return len(x86_flow.body(RI, t, rstart, pe=R)) <= 64
            if sub & cu: return True
            return depth > 0 and len(sub) <= 4 and all(u in cu or inlined(u, depth - 1) for u in sub)
        for t in sorted(own): extra -= subs(t)
        for t in sorted(miss):
            if inlined(t, 2): inl.add(t); extra -= subs(t)
        miss -= inl
        if inl: stat[tier + '_inlined'] += 1
        stat[tier] += 1
        if unm: stat[tier + '_unmapped_target'] += 1
        if not miss and not extra: stat[tier + '_same'] += 1; continue
        stat[tier + ('_missing' if miss else '_extra_only')] += 1
        res['%08x' % x] = {'tier': tier, 'n_retail': len(rt), 'n_ctier': len(ct),
                           'missing': ['%08x' % k for k in sorted(miss)], 'extra': ['%08x' % k for k in sorted(extra)],
                           'unmapped': ['%08x' % k for k in sorted(unm)], 'inlined': ['%08x' % k for k in sorted(inl)]}
    print(json.dumps(stat, indent=1))
    if len(sys.argv) > 3 and not sys.argv[3].startswith('--'): json.dump(res, open(sys.argv[3], 'w'), indent=0)
    if '--tsv' in sys.argv:                     # human-readable list: real divergences first (missing calls)
        vn = {}
        for nm, p, va in full:
            if va and not nm.startswith(('FUNCI_', 'LAB_', 'thunk_')) and not nm.endswith('_ghidra'): vn.setdefault(va, nm)
        N = lambda h: vn.get(int(h, 16), 'FUN_' + h)
        with open(sys.argv[sys.argv.index('--tsv') + 1], 'w') as f:
            f.write('va\tname\ttier\tkind\tmissing (retail calls, CTier does not)\textra (CTier calls, retail does not)\n')
            for k, v in sorted(res.items(), key=lambda kv: (bool(kv[1].get('stub')), not kv[1].get('missing'), kv[0])):
                kind = 'stub' if v.get('stub') else 'missing' if v['missing'] else 'extra'
                f.write('%s\t%s\t%s\t%s\t%s\t%s\n' % (k, N(k), v['tier'], kind, ' '.join(map(N, v.get('missing', []))),
                                                     ' '.join(map(N, v.get('extra', [])))))

if __name__ == '__main__':
    main()
