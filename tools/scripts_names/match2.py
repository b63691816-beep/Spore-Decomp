import pickle, collections, math
P = pickle.load(open('feat_dump.pkl','rb')); Rt = pickle.load(open('feat_retail.pkl','rb'))
gt = {0x401000+off: rv for off, rv, name, mod in pickle.load(open('cmp.pkl','rb'))['matched']}
pairs0 = pickle.load(open('pairs1.pkl','rb'))
mp = {p: r for p, (r, n) in pairs0.items()}      # pre -> retail
def rev(F):
    cg = collections.defaultdict(set)
    for va, f in F.items():
        for c in f['calls']: cg[c].add(va)
    return cg
callers_p, callers_r = rev(P), rev(Rt)
def sidx(F):
    ix = collections.defaultdict(set)
    for va, f in F.items():
        for s in f['strs']:
            if len(s[1]) >= 6: ix[s].add(va)
    return ix
ip, ir = sidx(P), sidx(Rt)
def evaluate(m):
    ok = bad = 0
    for p, r in m.items():
        if p in gt:
            if gt[p] == r: ok += 1
            else: bad += 1
    return ok, bad
print('round 0', len(mp), evaluate(mp))
for rnd in range(1, 7):
    inv = {r: p for p, r in mp.items()}
    cand = collections.defaultdict(lambda: collections.defaultdict(float))
    for p, f in P.items():
        if p in mp: continue
        sc = cand[p]
        for s in f['strs']:
            rs = ir.get(s)
            if rs and len(rs) <= 10 and len(ip[s]) <= 10:
                w = 1.0/math.sqrt(len(rs)*len(ip[s]))
                for r in rs:
                    if r not in inv: sc[r] += w
        for c in f['calls']:
            rc = mp.get(c)
            if rc is None: continue
            cr = callers_r.get(rc, ())
            w = 1.0/math.sqrt(max(1, len(cr)))
            for r in cr:
                if r not in inv: sc[r] += w
        for cp in callers_p.get(p, ()):
            rcp = mp.get(cp)
            if rcp is None: continue
            callees = Rt[rcp]['calls'] if rcp in Rt else ()
            w = 1.0/math.sqrt(max(1, len(callees)))
            for r in callees:
                if r in Rt and r not in inv: sc[r] += w
    best = {}
    for p, sc in cand.items():
        if not sc: continue
        top = sorted(sc.items(), key=lambda x: -x[1])[:2]
        s1 = top[0][1]; s2 = top[1][1] if len(top) > 1 else 0
        if s1 >= 1.0 and s1 >= 1.6*s2: best[p] = (top[0][0], s1)
    # mutual best
    byr = collections.defaultdict(list)
    for p, (r, s) in best.items(): byr[r].append((s, p))
    new = {}
    for r, lst in byr.items():
        lst.sort(reverse=True)
        if len(lst) == 1 or lst[0][0] >= 1.6*lst[1][0]: new[lst[0][1]] = r
    mp.update(new)
    print('round', rnd, 'added', len(new), 'total', len(mp), 'gt check (ok,bad)', evaluate(mp))
    if len(new) < 50: break
pickle.dump(mp, open('map_all.pkl', 'wb'))
