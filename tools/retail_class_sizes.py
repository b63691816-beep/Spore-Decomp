#!/usr/bin/env python3
"""Retail sizeof(класс) из паттерна new(SIZE,"tag",..) -> CTOR(ptr..) в SporeApp(V2).c.
Конструктор -> класс: (а) функция-писатель vtable, привязанной vtable_names.py (disp 0);
(б) имя из CSV вида X_X. Сравнение с sizeof из App1.pdb. Выход JSON {class: {...}}."""
import re, sys, json, csv, glob, pickle, collections, bisect, struct
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe_min import PE
from vtable_names import find_vtables

v2, exe, pdbc = sys.argv[1], sys.argv[2], sys.argv[3]; vt_jsons = sys.argv[4:6]; csvs = sys.argv[6:]
txt = open(v2, encoding='latin-1').read().split('\n')
classes = pickle.load(open(pdbc, 'rb'))
name2addr = {}
for p in csvs:
    for r in csv.DictReader(open(p)): name2addr[r['name_from_pdb_decompile']] = int(r['retail_func'][4:], 16)
NEW = {'DoAllocateBuckets_e68c90', 'FUN_00f473a0'}
pairs = collections.defaultdict(collections.Counter)
alloc = re.compile(r'^\s*(\w+) = \([^)]*\)(\w+)\((0x[0-9a-f]+|\d+),')
for i, l in enumerate(txt):
    m = alloc.match(l)
    if not m or m.group(2) not in NEW: continue
    var, size = m.group(1), int(m.group(3), 0)
    for l2 in txt[i+1:i+8]:
        c = re.search(r'= (?:\([^)]*\))?(\w+)\(' + re.escape(var) + r'[,)]', l2) or re.match(r'^\s*(\w+)\(' + re.escape(var) + r'[,)]', l2)
        if c:
            fn = c.group(1); a = int(fn[4:], 16) if fn.startswith('FUN_') else name2addr.get(fn)
            if a: pairs[a][size] += 1
            break
# ctor -> class
pe = PE(exe); vts, writers = find_vtables(pe)
starts = sorted(set(int(x, 16) for x in re.findall(r'\b(?:FUN|UN|thunk_FUN)_([0-9a-f]{8})\(', '\n'.join(l for l in txt if l and not l[0].isspace()))) | set(name2addr.values()))
def containing(a):
    k = bisect.bisect_right(starts, a) - 1; return starts[k] if k >= 0 else None
fn2cls = collections.defaultdict(set)
for j in vt_jsons:
    for v in json.load(open(j)):
        if v['offset'] != 0: continue
        for ia, disp in writers.get(int(v['vtable'], 16), []):
            if disp == 0: fn2cls[containing(ia)].add(v['cls'])
flatc = collections.defaultdict(set)
for cn in classes:
    parts = cn.split('::'); last = parts[-1]
    for i in range(len(parts)): flatc[re.sub(r'\W+', '_', '::'.join(parts[i:]) + '::' + last).strip('_')].add(cn)
for nm, a in name2addr.items():
    for cn in flatc.get(re.sub(r'_[0-9a-f]{6}$', '', nm), ()): fn2cls[a].add(cn)
res = {}; st = collections.Counter()
for a, sizes in pairs.items():
    cls = fn2cls.get(a)
    if not cls: st['ctor_unknown'] += 1; continue
    if len(cls) > 1: st['ctor_ambiguous'] += 1; continue
    cn = next(iter(cls)); rs = sizes.most_common(1)[0][0]; ps = classes.get(cn, {}).get('size')
    # ctor, вызываемый с разными размерами, - это конструктор базы внутри new производного: берём минимальный
    if len(sizes) > 1: rs = min(sizes)
    res[cn] = dict(ctor='FUN_%08x' % a, retail_size=rs, pdb_size=ps, same=rs == ps, sizes=dict(sizes))
    st['same' if rs == ps else 'differs'] += 1
json.dump(res, open(str(Path(__file__).resolve().parent / 'retail_class_sizes.json'), 'w'), indent=1)
print('ctor call sites', len(pairs), dict(st))
