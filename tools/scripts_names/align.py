import pickle, collections, bisect, math, random, sys
P = pickle.load(open('feat2_dump.pkl', 'rb')); R = pickle.load(open('feat2_retail.pkl', 'rb'))
m4 = pickle.load(open('map4.pkl', 'rb')); loose = pickle.load(open('loose_pairs.pkl', 'rb'))
ANCH = dict(m4); ANCH.update({p: r for p, r in loose.items() if p not in ANCH})
mods = pickle.load(open('/data/cache/pdb_mods.pkl', 'rb'))
mod_of = {}; plist = collections.defaultdict(list); name_of = {}
for m in mods:
    for seg, off, size, name, ti in m['procs']:
        if seg == 1 and not name.startswith('$'):
            va = 0x401000 + off; mod_of[va] = m['module']; plist[m['module']].append(va); name_of[va] = name
def toks(f):
    t = {('d', d) for d in f['disps']} | {('v', v) for v in f['vsl']} | {('i', i) for i in f['imms']} | {('s', s) for s in f['strs'] if len(s[1]) >= 4}
    return t
TP = {va: toks(f) for va, f in P.items()}; TR = {va: toks(f) for va, f in R.items()}
def df(T):
    c = collections.Counter()
    for ts in T.values():
        for t in ts: c[t] += 1
    return c
DP, DR = df(TP), df(TR)
def w(t): return 1.0 / math.sqrt(DP[t] * DR[t]) if DP.get(t) and DR.get(t) else 0.0
WP = {va: sum(w(t) for t in ts) for va, ts in TP.items()}; WR = {va: sum(w(t) for t in ts) for va, ts in TR.items()}
rl = sorted(R)
def run(anchors, tau=0.30, maxn=300, verbose=False):
    mp = dict(anchors); inv = {r: p for p, r in mp.items()}
    callers_tok = {}
    def ptoks(p):
        t = set(TP.get(p, ()))
        for c in P[p]['calls']:
            if c in mp: t.add(('c', mp[c]))
        return t
    def rtoks(r):
        t = set(TR.get(r, ()))
        for c in R[r]['calls']:
            if c in inv: t.add(('c', c))
        return t
    asorted = sorted(mp.items()); found = {}; usedr = set(inv)
    for (a, ra), (b, rb) in zip(asorted, asorted[1:]):
        md = mod_of.get(a)
        if md is None or md != mod_of.get(b) or not (ra < rb and rb - ra < 0x20000): continue
        pi = [va for va in plist[md] if a < va < b and va not in mp and '<' not in name_of[va] and va in P]
        pi.sort()
        ri = [v for v in rl[bisect.bisect_right(rl, ra):bisect.bisect_left(rl, rb)] if v not in inv]
        if not pi or not ri or len(pi) > maxn or len(ri) > maxn: continue
        tp = [ptoks(p) for p in pi]; tr = [rtoks(r) for r in ri]
        def wt(t): return w(t) if t[0] != 'c' else 1.5
        wp = [sum(wt(t) for t in x) for x in tp]; wr = [sum(wt(t) for t in x) for x in tr]
        n, m = len(pi), len(ri)
        S = [[0.0] * m for _ in range(n)]
        for i in range(n):
            for j in range(m):
                sh = tp[i] & tr[j]
                if sh and wp[i] > 0 and wr[j] > 0: S[i][j] = sum(wt(t) for t in sh) / math.sqrt(wp[i] * wr[j])
        # взвешенный LCS: совпадения только если S >= tau
        dpt = [[0.0] * (m + 1) for _ in range(n + 1)]; bt = [[0] * (m + 1) for _ in range(n + 1)]
        for i in range(1, n + 1):
            for j in range(1, m + 1):
                best, how = dpt[i-1][j], 1
                if dpt[i][j-1] > best: best, how = dpt[i][j-1], 2
                s = S[i-1][j-1]
                if s >= tau and dpt[i-1][j-1] + s > best: best, how = dpt[i-1][j-1] + s, 3
                dpt[i][j] = best; bt[i][j] = how
        i, j = n, m
        while i > 0 and j > 0:
            h = bt[i][j]
            if h == 3: found[pi[i-1]] = (ri[j-1], S[i-1][j-1]); i -= 1; j -= 1
            elif h == 1: i -= 1
            else: j -= 1
    return found
if __name__ == '__main__':
    random.seed(7)
    keys = sorted(ANCH); hold = set(random.sample(keys, int(len(keys) * 0.3)))
    seeds = {p: r for p, r in ANCH.items() if p not in hold}
    for tau in (0.2, 0.3, 0.4, 0.5):
        fo = run(seeds, tau=tau)
        tested = [(p, r) for p, (r, s) in fo.items() if p in hold]; ok = sum(1 for p, r in tested if ANCH[p] == r)
        newc = sum(1 for p in fo if p not in hold)
        print('tau %.1f: найдено %d | из скрытых якорей затронуто %d, верно %d (%.0f%%) | из %d скрытых доля найденных %.0f%%' % (tau, len(fo), len(tested), ok, 100 * ok / max(1, len(tested)), len(hold), 100 * len(tested) / len(hold)), flush=True)
