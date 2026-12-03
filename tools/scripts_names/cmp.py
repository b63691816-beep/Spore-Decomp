import pickle, re, csv, bisect, collections, json
R = pickle.load(open('/data/cache/retail.pkl','rb')); VA = pickle.load(open('/data/cache/retail_va.pkl','rb'))
mods = pickle.load(open('/data/cache/pdb_mods.pkl','rb'))
def strip_t(s):
    p = None
    while p != s:
        p = s; s = re.sub(r'<[^<>]*>', '', s)
    return s
def norm_pdb(q):
    q = strip_t(q).replace('::', '_')
    q = re.sub(r'[^0-9A-Za-z_]', '', q)
    return q
SUF = re.compile(r'_[0-9a-f]{5,8}$')
def norm_ret(n):
    n = SUF.sub('', n)
    n = re.sub(r'[^0-9A-Za-z_]', '', strip_t(n))
    return n
bad = re.compile(r'^(FUN_|thunk_FUN_|Unwind_|Ordinal_|entry$|Catch_|Fixup_)')
ret_named = {}
for f in R:
    if bad.match(f['name']): continue
    v = VA.get(f['line'])
    if v: ret_named.setdefault(norm_ret(f['name']), []).append(v)
print('retail named funcs (normalized unique):', len(ret_named))
procs = []   # (rva, size, qname, module)
for m in mods:
    mod = m['module'].replace('\\\\','\\').split('\\')
    short = '/'.join(mod[-2:]) if len(mod) > 1 else m['module']
    for seg, off, size, name, ti in m['procs']:
        if seg == 1 and not name.startswith('$'): procs.append((off, size, name, short))
procs.sort()
print('pdb procs in .text:', len(procs))
pc = collections.Counter(norm_pdb(p[2]) for p in procs)
matched = []; unm = []; ambiguous = 0
for off, size, name, mod in procs:
    n = norm_pdb(name)
    if n in ret_named:
        if pc[n] == 1 and len(ret_named[n]) == 1 and '<' not in name: matched.append((off, ret_named[n][0], name, mod))
        else: ambiguous += 1; matched.append((off, None, name, mod))
    else: unm.append((off, size, name, mod))
print('ambiguous name hits', ambiguous)
matched_all = matched
matched = [m for m in matched if m[1] is not None]
print('matched', len(matched), 'unmatched', len(unm))
# LIS on retail VA to drop outlier anchors
mp = sorted(matched)
seq = [x[1] for x in mp]
import bisect
tails = []; idx = []; prev = [-1]*len(seq); tidx = []
for i, v in enumerate(seq):
    j = bisect.bisect_left(tails, v)
    if j == len(tails): tails.append(v); tidx.append(i)
    else: tails[j] = v; tidx[j] = i
    prev[i] = tidx[j-1] if j > 0 else -1
k = tidx[-1]; keep = []
while k != -1: keep.append(k); k = prev[k]
anch = [mp[i] for i in reversed(keep)]
print('monotone anchors', len(anch), 'of', len(mp))
pickle.dump({'anch': anch, 'unm': unm, 'matched': matched, 'amb': [m for m in matched_all if m[1] is None]}, open('/home/claude/p/cmp.pkl','wb'))
