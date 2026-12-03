import pickle, collections
P = pickle.load(open('feat_dump.pkl','rb')); Rt = pickle.load(open('feat_retail.pkl','rb'))
gt = {0x401000+off: rv for off, rv, name, mod in pickle.load(open('cmp.pkl','rb'))['matched']}
def index(F):
    ix = collections.defaultdict(set)
    for va, f in F.items():
        for s in f['strs']:
            if len(s[1]) >= 6: ix[s].add(va)
    return ix
ip, ir = index(P), index(Rt)
votes = collections.defaultdict(collections.Counter)
for s, ps in ip.items():
    rs = ir.get(s)
    if not rs: continue
    if len(ps) == 1 and len(rs) == 1:
        votes[next(iter(ps))][next(iter(rs))] += 1
pairs = {}
for p, c in votes.items():
    top = c.most_common(2)
    if len(top) == 1 or top[0][1] > top[1][1]: pairs[p] = top[0]
# also reverse uniqueness: retail function claimed by multiple pre functions
rc = collections.Counter(r for r, n in pairs.values())
pairs = {p: v for p, v in pairs.items() if rc[v[0]] == 1}
print('pre funcs',len(P),'retail funcs',len(Rt),'unique-string pairs',len(pairs))
ok = bad = 0; bad_ex = []
for p, (r, n) in pairs.items():
    if p in gt:
        if gt[p] == r: ok += 1
        else: bad += 1; bad_ex.append((hex(p), hex(r), hex(gt[p])))
print('checked vs name ground truth: correct',ok,'wrong',bad, 'precision %.1f%%' % (100*ok/max(1,ok+bad)))
print(bad_ex[:5])
by = collections.Counter(n for r, n in pairs.values()); print('by shared strings', sorted(by.items())[:6])
pickle.dump(pairs, open('pairs1.pkl','wb'))
