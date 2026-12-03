import json, pickle, csv, re, subprocess, collections
D = pickle.load(open('theirs.pkl', 'rb')); T, SRC = D['T'], D['SRC']
S = '/home/claude/ref/spore-decomp/symbols/'
pn = {int(k, 16): v for k, v in json.load(open(S + 'pdb_names.json')).items()}
pc = {int(k, 16): v for k, v in json.load(open(S + 'pdb_candidates.json')).items()}
R = pickle.load(open('/data/cache/retail_orig.pkl', 'rb')); VA = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
fn_addr = {VA[f['line']] for f in R if f['line'] in VA}
named_now = {VA[f['line']]: f['name'] for f in R if not f['name'].startswith(('FUN_', 'thunk_FUN_')) and f['line'] in VA}
mine = {}
for r in csv.DictReader(open('/mnt/user-data/outputs/pdb_to_release_matches.csv', encoding='utf-8-sig')):
    if not r['pdb_name'].startswith('(нет'): mine[int(r['release_VA'], 16)] = (int(r['pre_release_VA'], 16), r['pdb_name'], r['method'])
# демэнглинг mangled имён
mang = sorted({n for a, lst in T.items() for n, s, e in lst if n.startswith('?')})
def undname(names):
    out = subprocess.run(['/usr/lib/llvm-18/bin/llvm-undname', '--no-calling-convention', '--no-return-type', '--no-access-specifier', '--no-member-type'], input='\n'.join(names), capture_output=True, text=True).stdout.split('\n')
    res = {}; cur = None
    for l in out:
        if l in names: cur = l
        elif l.strip() and cur and cur not in res: res[cur] = l.strip()
    return res
DM = undname(mang)
def clean(n):
    if n.startswith('?'):
        d = DM.get(n)
        if not d: return None
        n = d
    n = re.sub(r'\(.*$', '', n).strip()
    n = n.replace("`anonymous namespace'", "`anonymous-namespace'")
    return n
PLACE = re.compile(r'^(FUN_|thunk_FUN_|func[0-9a-f]+h$|Unknown|sub_|j_)')
def bad(n): return (not n) or bool(PLACE.match(n.split('::')[-1])) or bool(re.match(r'^k_|^g_', n))
entries = collections.defaultdict(list)   # VA -> [(name, tier, source, pre)]
for a, v in pn.items(): entries[a].append((clean(v['name']), 'A', 'pdb_names:' + v['how'], int(v['dev'], 16)))
for a, lst in T.items():
    for n, src, ex in lst:
        if a in pn and src.endswith('pdb_names.json'): continue
        if src.endswith(('lib_names.txt', 'havok_names.txt')): t = 'A'
        elif src.endswith(('names.txt', 'vtable_names.txt', 'renderware4_core.txt')): t = 'B'
        elif src.endswith('pdb_candidates.json'): t = 'B'
        elif src.endswith(('key_globals.txt', 'pdb_globals.json', 'pdb_vtables.json')): continue   # данные, не функции
        else: t = 'C'
        if a in fn_addr: entries[a].append((clean(n), t, src.split('/')[-1] + (':' + ex if ex else ''), int(pc[a]['dev'], 16) if a in pc and src.endswith('pdb_candidates.json') else None))
for a, (n, f) in SRC.items():
    if a in fn_addr and n and not bad(n): entries[a].append((n, 'C', 'src/game:' + f, None))
rows = []; stat = collections.Counter()
for a in sorted(set(entries) | set(mine)):
    if a not in fn_addr: continue
    cands = [(n, t, s, p) for n, t, s, p in entries.get(a, []) if n and not bad(n)]
    m = mine.get(a)
    # лучший кандидат: по уровню A < B < C
    cands.sort(key=lambda x: 'ABC'.index(x[1]))
    best = cands[0] if cands else None
    status = ''; name = None; pre = None; src = ''
    if best:
        name, pre, src = best[0], best[3], best[1] + ':' + best[2]
        if m:
            if m[0] == best[3] or re.sub(r'\W', '', m[1]).lower() == re.sub(r'\W', '', name).lower() or re.sub(r'\W', '', m[1]).lower().endswith(re.sub(r'\W', '', name).lower().split('_')[-1]):
                status = 'подтверждено (совпало с моими парами)'
            else: status = 'конфликт с моей парой'
        else: status = 'только репозиторий'
    elif m: name, pre, src, status = m[1], m[0], 'мои пары:' + m[2], 'только мои пары'
    if not name: continue
    alt = '; '.join(sorted({n for n, t, s, p in cands[1:] if n != name}))[:200]
    rows.append((a, name, pre, src, status, ('мой вариант: ' + m[1] if m and status == 'конфликт с моей парой' else alt), a in named_now))
    stat[status] += 1
print('итоговых имён функций:', len(rows)); print(dict(stat))
now_un = [r for r in rows if not r[6]]
print('из них для функций, безымянных сейчас:', len(now_un), '| для уже именованных:', len(rows) - len(now_un))
tier = collections.Counter(r[3].split(':')[0] for r in rows); print('по источнику/уровню:', dict(tier))
with open('/home/claude/p/unified_names.csv', 'w', newline='', encoding='utf-8-sig') as f:
    w = csv.writer(f); w.writerow(['release_VA', 'name', 'pre_release_VA', 'source', 'status', 'alt_or_note', 'already_named_in_V2'])
    for a, n, p, s, st, alt, an in rows: w.writerow(['0x%08x' % a, n, ('0x%08x' % p) if p else '', s, st, alt, 'да' if an else ''])
pickle.dump(rows, open('/home/claude/p/unified_rows.pkl', 'wb'))
