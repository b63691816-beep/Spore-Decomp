import csv, re, pickle, collections, sys
SRC = '/mnt/user-data/uploads/1793587010037_SporeApp_V2_.c'
OUT = '/home/claude/w/SporeApp(V2).c'
rows = list(csv.DictReader(open('/mnt/user-data/outputs/pdb_to_release_matches.csv', encoding='utf-8-sig')))
txt = open(SRC, encoding='latin1').read()
existing = set(re.findall(r'\b[A-Za-z_][A-Za-z0-9_]*\b', txt))   # все идентификаторы файла
def strip_t(s):
    p = None
    while p != s: p = s; s = re.sub(r'<[^<>]*>', '', s)
    return s
OPS = {'operator[]':'operator_idx','operator()':'operator_call','operator==':'operator_eq','operator!=':'operator_ne','operator<':'operator_lt','operator>':'operator_gt','operator<=':'operator_le','operator>=':'operator_ge','operator=':'operator_assign','operator+':'operator_add','operator-':'operator_sub','operator*':'operator_mul','operator/':'operator_div','operator->':'operator_arrow','operator!':'operator_not','operator new':'operator_new','operator delete':'operator_delete','operator++':'operator_inc','operator--':'operator_dec','operator&':'operator_and','operator|':'operator_or'}
def san(n):
    n = n.strip()
    n = re.sub(r"`anonymous namespace'", 'anon', n)
    for k, v in sorted(OPS.items(), key=lambda x: -len(x[0])): n = n.replace(k, v)
    n = strip_t(n).replace('::', '_').replace('~', 'dtor_')
    n = re.sub(r'[^0-9A-Za-z_]', '', n)
    if not n or n[0].isdigit(): n = 'n' + n
    return n[:120]
fun = re.compile(r'(?<![A-Za-z0-9_])FUN_([0-9a-f]{8})\b')
present = set(m.group(1) for m in fun.finditer(txt))
ren = {}; used = set(); skipped = collections.Counter()
for r in rows:
    nm = r['pdb_name']; va = int(r['release_VA'], 16); key = '%08x' % va
    if nm.startswith('(нет') or key not in present: skipped['нет FUN_ или без имени'] += 1; continue
    base = san(nm)
    if r['method'].startswith('структура'): base = 'maybe_' + base
    cand = base
    if cand in existing or cand in used: cand = '%s_%06x' % (base, va & 0xffffff)
    if cand in existing or cand in used: cand = '%s_%08x' % (base, va)
    used.add(cand); ren[key] = (cand, r['method'], nm)
print('rename', len(ren), dict(skipped), collections.Counter(v[1] for v in ren.values()))
new = fun.sub(lambda m: ren[m.group(1)][0] if m.group(1) in ren else m.group(0), txt)
open(OUT, 'w', encoding='latin1', newline='').write(new)
with open('/home/claude/p/applied_names.csv', 'w', newline='', encoding='utf-8-sig') as f:
    w = csv.writer(f); w.writerow(['release_VA', 'old_name', 'new_name', 'method', 'pdb_name'])
    for k, (c, m, n) in sorted(ren.items()): w.writerow(['0x' + k, 'FUN_' + k, c, m, n])
print('changed bytes', len(new) - len(txt))
