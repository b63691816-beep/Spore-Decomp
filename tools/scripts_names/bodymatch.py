import re, pickle, collections, hashlib
Pf = pickle.load(open('pre_funcs.pkl', 'rb'))                       # line -> (hdr, va, body)
Rr = pickle.load(open('/data/cache/retail_orig.pkl', 'rb')); VA = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
gt = {0x401000+off: rv for off, rv, name, mod in pickle.load(open('cmp.pkl', 'rb'))['matched']}
map3 = pickle.load(open('map3.pkl', 'rb'))
VAR = re.compile(r'\b(?:[a-z]{1,4}Var\d*|[a-z]{1,4}Stack_[0-9a-f]+|local_[0-9a-f]+|param_\d+|in_\w+|unaff_\w+|extraout_\w+|[a-z]Stack\w*)\b')
def norm(lines):
    out = []
    for l in lines:
        l = l.strip()
        if not l or l.startswith('//'): continue
        l = re.sub(r'(?:thunk_)?FUN_[0-9a-f]{8}', 'F', l)
        l = re.sub(r'\b(?:DAT|PTR_\w*|LAB|s_\w*|u_\w*|switchD)_[0-9a-f]{8}\b', 'D', l)
        l = re.sub(r'\b0x[0-9a-f]{6,8}\b', 'A', l)
        l = VAR.sub('v', l)
        out.append(l)
    return out
def sig(body):
    n = norm(body)
    if len(n) < 4: return None
    return hashlib.md5('\n'.join(n).encode('latin1', 'ignore')).hexdigest()
ps = collections.defaultdict(list); rs = collections.defaultdict(list)
for k, (h, va, body) in Pf.items():
    if va:
        s = sig(body)
        if s: ps[s].append(va)
for f in Rr:
    s = sig(f['body']); v = VA.get(f['line'])
    if s and v: rs[s].append(v)
pairs = {}
for s, pl in ps.items():
    rl = rs.get(s)
    if rl and len(pl) == 1 and len(rl) == 1: pairs[pl[0]] = rl[0]
ok = bad = 0
for p, r in pairs.items():
    if p in gt: ok += gt[p] == r; bad += gt[p] != r
agree = sum(1 for p, r in pairs.items() if map3.get(p) == r); conflict = sum(1 for p, r in pairs.items() if p in map3 and map3[p] != r)
print('body pairs', len(pairs), 'gt ok/bad', ok, bad, '| already in map3 agree', agree, 'conflict', conflict, 'new', len([p for p in pairs if p not in map3]))
pickle.dump(pairs, open('body_pairs.pkl', 'wb'))
