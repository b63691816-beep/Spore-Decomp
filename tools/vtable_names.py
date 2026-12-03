#!/usr/bin/env python3
"""Имена retail-функций через vtable: PDB (pre-release) слоты <-> vtable retail SporeApp.exe.

1. Из App1.pdb (pdb_tpi.py) строим полную раскладку vtable каждого класса по смещениям
   подобъектов: слот -> (класс-последний-переопределитель, метод).
2. В retail exe ищем vtable: imm32 из 'mov dword ptr [reg(+disp)], imm32' (C7 /0), указывающие
   в .rdata на цепочку указателей в .text.
3. Якоря: известные имена retail-функций (CSV). Пара (vtable, класс, смещение) принимается, если
   >=MIN якорей совпали по слоту и нет противоречий; при равенстве - предпочитаем совпадение длины.
4. Остальные слоты принятой vtable дают имена Owner::Method для адресов FUN_.
"""
import struct, re, sys, csv, pickle, json, collections, argparse
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe_min import PE

def flat(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')

def build_layouts(classes):
    memo = {}
    def lay(cn, depth=0):
        if cn in memo: return memo[cn]
        c = classes.get(cn)
        res = collections.defaultdict(dict)
        if c is None or depth > 30: return res
        memo[cn] = res
        for bn, bo in c['bases']:
            for off, slots in lay(bn, depth + 1).items():
                for k, e in slots.items():
                    res[off + bo][k] = e
        for m in c['methods']:
            mp = m['mprop']
            if mp in (4, 6) and m['slot'] is not None:
                off = m.get('this_adjust', 0) or 0
                res[off][m['slot']] = dict(owner=cn, name=m['name'], arglist=m.get('arglist'), nparams=m.get('nparams'), pure=mp == 6)
        for m in c['methods']:
            if m['mprop'] in (1, 5):
                off = m.get('this_adjust', 0) or 0
                slots = res.get(off, {})
                isd = m['name'].startswith('~')
                cand = [k for k, e in slots.items() if (e['name'].startswith('~') if isd else e['name'] == m['name'])]
                if len(cand) > 1:
                    c2 = [k for k in cand if slots[k]['arglist'] == m.get('arglist')]
                    cand = c2 or [k for k in cand if slots[k]['nparams'] == m.get('nparams')]
                if len(cand) == 1:
                    k = cand[0]
                    res[off][k] = dict(owner=cn, name=m['name'], arglist=m.get('arglist'), nparams=m.get('nparams'), pure=m['mprop'] == 5)
        return res
    return {cn: lay(cn) for cn in classes}

def a_funcs(path):
    return [int(m, 16) for m in re.findall(r'^[^ \n][^\n]*?\b(?:FUN|UN|thunk_FUN)_([0-9a-f]{8})\(', open(path, encoding='latin-1').read(), re.M)]

def find_vtables(pe):
    d = pe.d; text = next(s for s in pe.secs if s['name'] == '.text')
    rdata = [s for s in pe.secs if s['name'] in ('.rdata', '.data')]
    inr = lambda v: any(s['va'] <= v < s['va'] + s['vsz'] for s in rdata)
    refs = collections.Counter(); writers = collections.defaultdict(list)
    buf = d[text['roff']:text['roff'] + text['rsz']]
    for m in re.finditer(rb'\xc7', buf):
        i = m.start(); mod = buf[i+1] >> 6; reg = (buf[i+1] >> 3) & 7; rm = buf[i+1] & 7
        if reg != 0 or mod == 3: continue
        j = i + 2
        if rm == 4: j += 1
        if mod == 1: j += 1
        elif mod == 2 or (mod == 0 and rm == 5): j += 4
        if j + 4 > len(buf): continue
        v = struct.unpack_from('<I', buf, j)[0]
        if inr(v) and pe.is_code(pe.u32(v) or 0):
            disp = buf[i+2+(rm == 4)] if mod == 1 else (struct.unpack_from('<i', buf, i+2+(rm == 4))[0] if mod == 2 else 0)
            refs[v] += 1; writers[v].append((text['va'] + i, disp))
    starts = sorted(refs)
    sset = set(starts); vts = {}
    for v in starts:
        slots = []; a = v
        while True:
            q = pe.u32(a)
            if q is None or not pe.is_code(q) or (a != v and a in sset): break
            slots.append(q); a += 4
        vts[v] = slots
    return vts, writers

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--exe', required=True); ap.add_argument('--pdb-classes', required=True)
    ap.add_argument('--csv', nargs='+', required=True); ap.add_argument('--out', required=True)
    ap.add_argument('--min-anchors', type=int, default=2)
    ap.add_argument('--verbose', action='store_true'); ap.add_argument('--holdout', type=float, default=0); ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--no-length-tiebreak', action='store_true'); ap.add_argument('--no-cascade', action='store_true')
    ap.add_argument('--retail', required=True, help='SporeApp(V2).c - для границ функций')
    a = ap.parse_args()
    pe = PE(a.exe); classes = pickle.load(open(a.pdb_classes, 'rb'))
    lays = build_layouts(classes)
    anchors = collections.defaultdict(set); anchors_new = set()
    for p in a.csv:
        for r in csv.DictReader(open(p)):
            anchors[int(r['retail_func'][4:], 16)].add(re.sub(r'_[0-9a-f]{6}$', '', re.sub(r'^namespace_', '', r['name_from_pdb_decompile'])))
    csv_addrs = set(anchors)
    held = {}
    if a.holdout:
        import random; rnd = random.Random(a.seed)
        for fa in sorted(anchors):
            if rnd.random() < a.holdout: held[fa] = anchors.pop(fa)
    
    def forms(owner, name):
        parts = owner.split('::'); out = {name}
        for i in range(len(parts)): out.add(flat('::'.join(parts[i:]) + '::' + name))
        return out
    idx = collections.defaultdict(list)        # (form, slot) -> [(cls, off)]
    for cn, L in lays.items():
        for off, slots in L.items():
            for k, e in slots.items():
                for f in forms(e['owner'], e['name']):
                    idx[(f, k)].append((cn, off))
    vts, writers = find_vtables(pe)
    import bisect
    fstarts = sorted(set(a_ for a_ in a_funcs(a.retail)) | set(anchors))
    def containing(addr):
        k = bisect.bisect_right(fstarts, addr) - 1
        return fstarts[k] if k >= 0 else None
    flat_classes = collections.defaultdict(set)
    for cn in classes:
        parts = cn.split('::'); last = parts[-1]
        for i in range(len(parts)):
            flat_classes[flat('::'.join(parts[i:]) + '::' + last)].add(cn)
    ctor_hint = collections.defaultdict(set)    # vtable -> {(cls, off)}
    for v, ws in writers.items():
        for ia, disp in ws:
            fa = containing(ia)
            for nm in anchors.get(fa, ()):
                for cn in flat_classes.get(nm, ()):
                    if disp in lays[cn] and lays[cn][disp]:
                        ctor_hint[v].add((cn, disp))
    st = collections.Counter(); check = collections.Counter()
    assigned = {}; newnames = collections.defaultdict(set)
    for it in range(6):
        changed = 0
        for v, slots in vts.items():
            if v in assigned: continue
            sc = collections.Counter()
            for k, fa in enumerate(slots):
                for nm in anchors.get(fa, ()):
                    for co in set(idx.get((nm, k), ())):
                        sc[co] += 1
            for co in ctor_hint.get(v, ()):
                sc[co] += a.min_anchors
            if not sc: continue
            best = sc.most_common(1)[0][1]
            if best < a.min_anchors: continue
            top = [co for co, s_ in sc.items() if s_ == best]
            exact = [co for co in top if max(lays[co[0]][co[1]]) + 1 == len(slots)]
            if len(exact) == 1 and not a.no_length_tiebreak: top = exact
            sigs = {tuple(sorted((k, e['owner'], e['name']) for k, e in lays[c][o].items() if k < len(slots))) for c, o in top}
            if len(sigs) != 1: continue
            cn, off = top[0]; L = lays[cn][off]
            bad = sum(1 for k, fa in enumerate(slots) if fa in anchors and k in L and not (anchors[fa] & forms(L[k]['owner'], L[k]['name'])))
            if bad: continue
            assigned[v] = dict(vtable=hex(v), cls=cn, offset=off, classes=sorted({c for c, o in top}), score=best,
                               ctor=bool(ctor_hint.get(v)), nslots=len(slots), pdb_nslots=max(L) + 1, iter=it)
            changed += 1
            for k, fa in enumerate(slots):
                e = L.get(k)
                if e and not e['pure']:
                    fm = forms(e['owner'], e['name'])
                    newnames[fa].add(e['owner'] + '::' + e['name'])
                    if fa not in anchors and not a.no_cascade:
                        anchors[fa] = {flat(e['owner'] + '::' + e['name'])}; anchors_new.add(fa)
        st['iter%d' % it] = changed
        if not changed: break
    out = list(assigned.values())
    for v, slots in vts.items():
        if v in assigned:
            L = lays[assigned[v]['cls']][assigned[v]['offset']]
            for k, fa in enumerate(slots):
                if fa in anchors and fa not in anchors_new and k in L:
                    check['anchor_ok' if anchors[fa] & forms(L[k]['owner'], L[k]['name']) else 'anchor_conflict'] += 1
    st['vt_matched'] = len(assigned); st['ctor_hinted_vtables'] = len(ctor_hint)
    if held:
        ev = collections.Counter()
        for fa, truth in held.items():
            ns = newnames.get(fa)
            if not ns: continue
            ok = any(truth & forms(n.rsplit('::', 1)[0], n.rsplit('::', 1)[1]) for n in ns)
            ev['ok' if ok else 'wrong'] += 1
            if not ok and a.verbose: print('  WRONG FUN_%08x truth=%s pred=%s' % (fa, sorted(truth), sorted(ns)))
        print('HOLDOUT', len(held), dict(ev))
    rows = []
    for fa, ns in sorted(newnames.items()):
        known = fa in csv_addrs
        rows.append(dict(retail_func='FUN_%08x' % fa, name='|'.join(sorted(ns)), unique=int(len(ns) == 1),
                         already_in_csv=int(bool(known))))
    with open(a.out, 'w', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0].keys())); w.writeheader(); w.writerows(rows)
    json.dump(out, open(a.out.replace('.csv', '_vtables.json'), 'w'), indent=0)
    print('vtables found', len(vts), dict(st), dict(check))
    print('named addresses', len(rows), 'unique', sum(r['unique'] for r in rows), 'NEW (not in csv)', sum(1 for r in rows if r['unique'] and not r['already_in_csv']))

if __name__ == '__main__':
    main()
