import re, pickle, csv, collections
lines = open('/mnt/user-data/uploads/PreSporeApp_exe.c', encoding='latin1').read().replace('\r', '').split('\n')
F = pickle.load(open('pre_funcs.pkl', 'rb'))
mods = pickle.load(open('/data/cache/pdb_mods.pkl', 'rb'))
pdb = {}
for m in mods:
    for seg, off, size, name, ti in m['procs']:
        if seg == 1 and not name.startswith('$'): pdb.setdefault(0x401000+off, name)
existing = set(re.findall(r'\b[A-Za-z_][A-Za-z0-9_]*\b', '\n'.join(lines[:200000])))  # грубо; коллизии добираем суффиксом
def strip_t(s):
    p = None
    while p != s: p = s; s = re.sub(r'<[^<>]*>', '', s)
    return s
OPS = {'operator[]':'operator_idx','operator()':'operator_call','operator==':'operator_eq','operator!=':'operator_ne','operator<=':'operator_le','operator>=':'operator_ge','operator<':'operator_lt','operator>':'operator_gt','operator=':'operator_assign','operator+':'operator_add','operator-':'operator_sub','operator*':'operator_mul','operator/':'operator_div','operator->':'operator_arrow','operator!':'operator_not','operator new':'operator_new','operator delete':'operator_delete'}
def san(n):
    n = re.sub(r"`anonymous namespace'", 'anon', n)
    for k, v in sorted(OPS.items(), key=lambda x: -len(x[0])): n = n.replace(k, v)
    n = strip_t(n).replace('::', '_').replace('~', 'dtor_')
    n = re.sub(r'[^0-9A-Za-z_]', '', n)
    return ('n' + n if not n or n[0].isdigit() else n)[:120]
used = collections.Counter(); ren = {}
for va in sorted(pdb):
    b = san(pdb[va]); used[b] += 1
    ren[va] = b if used[b] == 1 else '%s_%08x' % (b, va)
fun = re.compile(r'(?<![A-Za-z0-9_])FUN_([0-9a-f]{8})\b')
n_ren = 0
out = []
for l in lines:
    if 'FUN_' in l:
        def f(m):
            global n_ren
            r = ren.get(int(m.group(1), 16))
            if r: n_ren += 1; return r
            return m.group(0)
        l = fun.sub(f, l)
    out.append(l)
open('/home/claude/p/PreSporeApp_named.c', 'w', encoding='latin1', newline='').write('\n'.join(out))
print('PDB-names available', len(ren), 'replaced tokens', n_ren)
pickle.dump({'ren': ren}, open('pre_ren.pkl', 'wb'))
