import re, os, json, collections, pickle
ROOT = '/home/claude/ref/spore-decomp/'
T = collections.defaultdict(list)    # retail VA -> [(name, source, extra)]
# 1) символы из symbols/*.txt
for fn in ('names.txt', 'vtable_names.txt', 'lib_names.txt', 'havok_names.txt', 'key_globals.txt', 'renderware4_core.txt'):
    for l in open(ROOT + 'symbols/' + fn, encoding='utf-8', errors='replace'):
        m = re.match(r'^([0-9a-f]{8})\s+(\S+)\s*(#.*)?$', l.rstrip())
        if m: T[int(m.group(1), 16)].append((m.group(2), 'symbols/' + fn, (m.group(3) or '')[:80]))
# 2) json
for fn in ('pdb_names.json', 'pdb_candidates.json'):
    for k, v in json.load(open(ROOT + 'symbols/' + fn)).items(): T[int(k, 16)].append((v['name'], 'symbols/' + fn, v.get('how', '')))
for k, v in json.load(open(ROOT + 'symbols/pdb_vtables.json')).items(): T[int(k, 16)].append((v['name'], 'symbols/pdb_vtables.json', 'vtable'))
for k, v in json.load(open(ROOT + 'symbols/pdb_globals.json')).items(): T[int(k, 16)].append((v['name'], 'symbols/pdb_globals.json', 'votes=%s' % v.get('votes')))
# 3) срезы symbols/slices/*.txt
for fn in os.listdir(ROOT + 'symbols/slices'):
    for l in open(ROOT + 'symbols/slices/' + fn, encoding='utf-8', errors='replace'):
        m = re.match(r'^([0-9a-f]{8})\s+(\S+)\s*(#.*)?$', l.rstrip())
        if m: T[int(m.group(1), 16)].append((m.group(2), 'symbols/slices', (m.group(3) or '')[:60]))
# 4) определения в src/game с маркером // @ 0xVA
SRC = {}      # VA -> (qualified name, file)
mk = re.compile(r'//\s*@\s*0x([0-9a-fA-F]{8})')
for d, _, fs in os.walk(ROOT + 'src/game'):
    for f in fs:
        if not f.endswith(('.cpp', '.c')): continue
        p = os.path.join(d, f); L = open(p, encoding='latin1', errors='replace').read().split('\n')
        rel = os.path.relpath(p, ROOT + 'src/game')
        for i, l in enumerate(L):
            m = mk.search(l)
            if not m: continue
            va = int(m.group(1), 16)
            # имя: на этой же строке до '(' либо на следующей непустой
            cand = l if '(' in l.split('//')[0] else ''
            j = i
            while not cand and j + 1 < len(L) and j - i < 3:
                j += 1; cand = L[j] if '(' in L[j] else ''
            code = cand.split('//')[0]
            mm = re.search(r'([A-Za-z_~][\w:~<>,\* ]*?)\s*\(', code)
            name = None
            if mm:
                name = mm.group(1).strip().split()[-1] if mm.group(1).strip() else None
            SRC[va] = (name, rel)
print('адресов из symbols/*:', len(T), '| определений в src/game с адресом:', len(SRC), '| с именем:', sum(1 for v in SRC.values() if v[0]))
pickle.dump({'T': dict(T), 'SRC': SRC}, open('/home/claude/p/theirs.pkl', 'wb'))
