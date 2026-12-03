#!/usr/bin/env python3
"""Дрейф раскладки retail vs App1.pdb по обращениям к this в именованных retail-методах.
Источники имён: by_body CSV, vtable-strict (надёжные). Для каждого класса:
  stable   - >=95 % обращений попадают в начало поля PDB с совместимой шириной (delta 0);
  shifted  - модель «delta 0 до порога T, далее +d» объясняет >=95 %;
  drift    - иначе.
Выход: retail_layout_drift.json {class: {...}} + сводка."""
import re, sys, csv, json, pickle, collections
from pathlib import Path
retail = pickle.load(open('/tmp/retail.pkl', 'rb')); C = pickle.load(open('/tmp/pdb_classes.pkl', 'rb'))
ROOT = Path(__file__).resolve().parent
def flat(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')
W = {'undefined1': 1, 'byte': 1, 'char': 1, 'bool': 1, 'uchar': 1, 'undefined2': 2, 'short': 2, 'ushort': 2, 'word': 2,
     'undefined4': 4, 'int': 4, 'uint': 4, 'float': 4, 'dword': 4, 'undefined8': 8, 'double': 8, 'longlong': 8}
mem_cache = {}; spans = set()
def members(cn, base=0, depth=0, top=None):
    top = top or cn
    if (cn, base, top) in mem_cache: return mem_cache[(cn, base, top)]
    out = {}
    c = C.get(cn)
    if c and depth < 20:
        if c['vfptr'] or any(m['mprop'] in (4, 6) for m in c['methods']): out[base] = ('__vfptr', cn)
        for bn, bo in c['bases']: out.update(members(bn, base + bo, depth + 1, top))
        for o, n, ti, kind, sz in c['members']:
            out.setdefault(base + o, (n, cn))
            if kind == 'agg' and sz:            # внутренности вложенной структуры/массива
                for k in range(base + o + 1, base + o + sz): spans.add((top, k))
    mem_cache[(cn, base, top)] = out; return out
# имена -> класс
by_addr = {}
for r in csv.DictReader(open(sys.argv[1])):   # by_body csv
    by_addr[r['retail_func']] = re.sub(r'_[0-9a-f]{6}$', '', r['name_from_pdb_decompile'])
vt = {}
for r in csv.DictReader(open(sys.argv[2])):   # vtable strict
    if r['unique'] == '1': vt[r['retail_func']] = r['name'].rsplit('::', 1)[0]
cls_flat = collections.defaultdict(set)
for cn, c in C.items():
    for m in c['methods']:
        if m['mprop'] != 2: cls_flat[flat(cn + '::' + m['name'])].add(cn)
name2fn = {f['name']: f for f in retail}
ACC = re.compile(r'\*\((\w[\w ]*?) \*\)\((?:\(int\))?(this|param_1) \+ (0x[0-9a-f]+|\d+)\)|\b(this|param_1)\[(0x[0-9a-f]+|\d+)\]')
acc = collections.defaultdict(list)
def collect(fn, cn):
    me = 'this' if fn['cc'] == '__thiscall' else 'param_1' if fn['cc'] == '__fastcall' else None
    if not me: return
    for m in ACC.finditer('\n'.join(fn['body'])):
        if m.group(2) == me: acc[cn].append((int(m.group(3), 0), W.get(m.group(1), 4)))
        elif m.group(4) == me: acc[cn].append((int(m.group(5), 0) * 4, 4))
for fname, f in name2fn.items():
    if fname.startswith('FUN_') and fname in vt and vt[fname] in C: collect(f, vt[fname])
for addr, nm in by_addr.items():
    cs = cls_flat.get(nm, set())
    for f in [name2fn.get(nm)] + [name2fn.get(n) for n in name2fn if False]:
        pass
    f = next((x for x in retail if x['name'] == nm or x['name'] == addr), None) if False else None
# by_body: имена в V2 уже заменены -> ищем по имени функции V2
v2names = collections.defaultdict(list)
for f in retail: v2names[re.sub(r'_[0-9a-f]{6}$', '', f['name'])].append(f)
for nm in set(by_addr.values()):
    cs = cls_flat.get(nm, set())
    if len(cs) == 1:
        for f in v2names.get(nm, []): collect(f, next(iter(cs)))
res = {}; st = collections.Counter()
for cn, A in acc.items():
    if len(A) < 6: continue
    M = members(cn); starts = sorted(M)
    def ok(o, d): return (o - d) in M or (cn, o - d) in inner
    inner = {x for x in spans}
    base_ok = sum(ok(o, 0) for o, w in A) / len(A)
    kind = 'stable' if base_ok >= .95 else None; best = (base_ok, None, 0)
    if not kind:
        offs = sorted(set(o for o, w in A))
        for T in offs:
            for d in (-16, -12, -8, -4, 4, 8, 12, 16, 20, 24, 32):
                sc = sum(ok(o, 0) if o < T else ok(o, d) for o, w in A) / len(A)
                if sc > best[0]: best = (sc, T, d)
        kind = 'shifted' if best[0] >= .95 else 'drift'
    st[kind] += 1
    res[cn] = dict(kind=kind, n=len(A), match0=round(base_ok, 3), best=dict(score=round(best[0], 3), threshold=best[1], delta=best[2]), pdb_size=C[cn]['size'])
json.dump(res, open(ROOT / 'retail_layout_drift.json', 'w'), indent=1)
print('classes with >=6 accesses', len(res), dict(st))
