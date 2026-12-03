import pickle, collections, math
P = pickle.load(open('feat2_dump.pkl','rb')); R = pickle.load(open('feat2_retail.pkl','rb'))
gt = {0x401000+off: rv for off, rv, name, mod in pickle.load(open('cmp.pkl','rb'))['matched']}
mp = dict(pickle.load(open('map_all.pkl','rb'))); mp.update(pickle.load(open('body_pairs.pkl','rb')))
for p, r in pickle.load(open('vt.pkl','rb'))['vm'].items(): mp.setdefault(p, r)
def toks(f, mapping=None):
    t = set()
    for d in f['disps']: t.add(('d', d))
    for v in f['vsl']: t.add(('v', v))
    for i in f['imms']: t.add(('i', i))
    for s in f['strs']:
        if len(s[1]) >= 4: t.add(('s', s))
    return t
TP = {va: toks(f) for va, f in P.items()}; TR = {va: toks(f) for va, f in R.items()}
def idx(T):
    ix = collections.defaultdict(list)
    for va, ts in T.items():
        for t in ts: ix[t].append(va)
    return ix
IP, IR = idx(TP), idx(TR)
def ev(m):
    ok = bad = 0
    for p, r in m.items():
        if p in gt: ok += gt[p] == r; bad += gt[p] != r
    return ok, bad
print('seed', len(mp), ev(mp))
for rnd in range(1, 5):
    inv = {r: p for p, r in mp.items()}
    # call tokens
    def ctoks_p(f): return {('c', mp[c]) for c in f['calls'] if c in mp}
    def ctoks_r(f): return {('c', c) for c in f['calls'] if c in inv}
    CP = {va: ctoks_p(f) for va, f in P.items() if va not in mp}
    CR = {va: ctoks_r(f) for va, f in R.items() if va not in inv}
    IRc = collections.defaultdict(list)
    for va, ts in CR.items():
        for t in ts: IRc[t].append(va)
    # weights
    def w_of(t, dp, dr): return 1.0/math.sqrt(max(1, dp)*max(1, dr))
    best = {}
    for p, ts in TP.items():
        if p in mp: continue
        sc = collections.defaultdict(float); shared = collections.Counter()
        wp = 0.0
        for t in ts:
            dp = len(IP[t]); rs = IR.get(t)
            if not rs: continue
            dr = len(rs)
            if dp > 40 or dr > 40: continue
            w = w_of(t, dp, dr); wp += w
            for r in rs:
                if r in inv: continue
                sc[r] += w; shared[r] += 1
        for t in CP.get(p, ()):
            rs = IRc.get(t)
            if not rs or len(rs) > 40: continue
            w = 2.0/math.sqrt(len(rs)); wp += w
            for r in rs: sc[r] += w; shared[r] += 1
        if not sc or wp <= 0: continue
        cand = []
        for r, s in sc.items():
            if shared[r] < 3: continue
            wr = sum(1.0/math.sqrt(max(1,len(IP.get(t,()))) * max(1,len(IR[t]))) for t in TR[r] if t in IP and len(IP[t]) <= 40 and len(IR[t]) <= 40) or 1.0
            cos = s / math.sqrt(wp * wr)
            cand.append((cos, r))
        if not cand: continue
        cand.sort(reverse=True)
        c1 = cand[0]; c2 = cand[1][0] if len(cand) > 1 else 0
        if c1[0] >= 0.45 and c1[0] >= 1.25*c2: best[p] = c1
    byr = collections.defaultdict(list)
    for p, (c, r) in best.items(): byr[r].append((c, p))
    new = {}
    for r, l in byr.items():
        l.sort(reverse=True)
        if len(l) == 1 or l[0][0] >= 1.25*l[1][0]: new[l[0][1]] = r
    mp.update(new)
    print('round', rnd, 'added', len(new), 'total', len(mp), 'gt (ok,bad)', ev(mp), flush=True)
    if len(new) < 100: break
pickle.dump(mp, open('map4.pkl', 'wb'))
