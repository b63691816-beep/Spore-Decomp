#!/usr/bin/env python3
"""Имена retail-функций по порядку линковки: модули App1.pdb <-> адреса SporeApp.exe.

Внутри одного .obj порядок функций в retail почти всегда тот же, что в pre-release
(87 % соседних пар якорей), размеры совпадают (align16) у ~53 %.
Алгоритм на модуль:
  1. якоря (CSV + vtable) -> LIS по адресу retail (выбрасываем перестановки);
  2. между соседними якорями - выравнивание Нидлмана-Вунша по размерам;
     принимаются пары с точным размером, «близкие» (|d|<=16) - только если
     в промежутке число функций совпало и все пары близкие;
  3. за крайними якорями - шаг наружу, пока размеры совпадают точно;
  4. адрес, получивший разные имена из разных модулей, отбрасывается.
--holdout: прячет долю якорей и меряет точность на них.
"""
import pickle, csv, re, glob, collections, bisect, argparse, random

def flat(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')
def a16(n): return (n + 15) // 16 * 16

def forms(full):
    parts = full.split('::'); out = {flat(full), flat(parts[-1])}
    for i in range(len(parts)): out.add(flat('::'.join(parts[i:])))
    return out

def lis(seq):  # seq: list of (k, ra) sorted by k; longest increasing ra
    tails, prev, idx = [], [None] * len(seq), []
    for i, (k, ra, *_ ) in enumerate(seq):
        j = bisect.bisect_left([seq[t][1] for t in idx], ra)
        if j > 0: prev[i] = idx[j-1]
        if j == len(idx): idx.append(i)
        else: idx[j] = i
    out, i = [], idx[-1] if idx else None
    while i is not None: out.append(seq[i]); i = prev[i]
    return out[::-1]

def nw(P, R):
    n, m = len(P), len(R)
    if n * m > 250000: return []
    S = [[0] * (m + 1) for _ in range(n + 1)]; B = [[0] * (m + 1) for _ in range(n + 1)]
    for i in range(1, n + 1): S[i][0] = -i; B[i][0] = 1
    for j in range(1, m + 1): S[0][j] = -j; B[0][j] = 2
    for i in range(1, n + 1):
        for j in range(1, m + 1):
            d = abs(P[i-1] - R[j-1])
            ms = 3 if d == 0 else (1 if d <= 16 else -99)
            best, b = S[i-1][j-1] + ms, 0
            if S[i-1][j] - 1 > best: best, b = S[i-1][j] - 1, 1
            if S[i][j-1] - 1 > best: best, b = S[i][j-1] - 1, 2
            S[i][j], B[i][j] = best, b
    i, j, pairs = n, m, []
    while i > 0 and j > 0:
        if B[i][j] == 0: pairs.append((i-1, j-1)); i -= 1; j -= 1
        elif B[i][j] == 1: i -= 1
        else: j -= 1
    return pairs[::-1]

def run(mods, starts, rsize, anchors, mode='strict', extend=False):
    pre = collections.defaultdict(list)
    for mi, m in enumerate(mods):
        for k, p in enumerate(m['procs']): pre[flat(p[3])].append((mi, k))
    per = collections.defaultdict(list)
    for ra, nm in anchors.items():
        c = pre.get(nm, [])
        if len(c) == 1: per[c[0][0]].append((c[0][1], ra))
    pos = {a: i for i, a in enumerate(starts)}
    names = collections.defaultdict(set)
    for mi, l in per.items():
        procs = mods[mi]['procs']; P = [a16(p[2]) for p in procs]
        chain = [x for x in lis(sorted(l)) if x[1] in pos]
        if not chain: continue
        for (k1, a1), (k2, a2) in zip(chain, chain[1:]):
            i1, i2 = pos[a1], pos[a2]
            Pk = list(range(k1 + 1, k2)); Rj = list(range(i1 + 1, i2))
            if not Pk or not Rj: continue
            pairs = nw([P[k] for k in Pk], [rsize[j] for j in Rj])
            near_ok = len(Pk) == len(Rj) and all(abs(P[Pk[x]] - rsize[Rj[y]]) <= 16 for x, y in pairs) and len(pairs) == len(Pk)
            if mode == 'strict':
                # промежуток принимается целиком: число функций равно и все размеры точные
                if len(Pk) == len(Rj) and all(P[k] == rsize[j] for k, j in zip(Pk, Rj)):
                    for k, j in zip(Pk, Rj): names[starts[j]].add(procs[k][3])
                continue
            for x, y in pairs:
                if P[Pk[x]] == rsize[Rj[y]] or near_ok:
                    names[starts[Rj[y]]].add(procs[Pk[x]][3])
        if not extend: continue
        k, i = chain[0]; i = pos[i]
        while k > 0 and i > 0 and P[k-1] == rsize[i-1]:
            k -= 1; i -= 1; names[starts[i]].add(procs[k][3])
        k, i = chain[-1]; i = pos[i]
        while k + 1 < len(procs) and i + 1 < len(starts) and P[k+1] == rsize[i+1]:
            k += 1; i += 1; names[starts[i]].add(procs[k][3])
    return names

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--mods', default='/tmp/pdb_mods.pkl'); ap.add_argument('--starts', default='/tmp/retail_starts.pkl')
    ap.add_argument('--csv', nargs='+', required=True); ap.add_argument('--vtable-csv', nargs='*', default=[])
    ap.add_argument('--holdout', type=float, default=0); ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--out'); ap.add_argument('--mode', default='strict', choices=['strict', 'nw'])
    ap.add_argument('--extend', action='store_true')
    a = ap.parse_args()
    mods = pickle.load(open(a.mods, 'rb')); starts = pickle.load(open(a.starts, 'rb'))
    rsize = [b - s for s, b in zip(starts, starts[1:])] + [0]
    anchors = {}; src = {}
    for p in a.csv:
        for r in csv.DictReader(open(p)):
            ra = int(r['retail_func'][4:], 16)
            anchors[ra] = re.sub(r'_[0-9a-f]{6}$', '', re.sub(r'^namespace_', '', r['name_from_pdb_decompile'])); src[ra] = 'csv'
    for p in a.vtable_csv:
        for r in csv.DictReader(open(p)):
            ra = int(r['retail_func'][4:], 16)
            if r['unique'] == '1' and ra not in anchors: anchors[ra] = flat(r['name']); src[ra] = 'vtable'
    held = {}
    if a.holdout:
        rnd = random.Random(a.seed)
        for ra in sorted(anchors):
            if src[ra] == 'csv' and rnd.random() < a.holdout: held[ra] = anchors.pop(ra)
    names = run(mods, starts, rsize, anchors, a.mode, a.extend)
    uniq = {ra: next(iter(ns)) for ra, ns in names.items() if len(ns) == 1}
    if held:
        ok = sum(1 for ra, t in held.items() if ra in uniq and t in forms(uniq[ra]))
        wr = [(ra, t, uniq[ra]) for ra, t in held.items() if ra in uniq and t not in forms(uniq[ra])]
        print('HOLDOUT', len(held), 'predicted', ok + len(wr), 'ok', ok, 'wrong', len(wr))
        for x in wr[:8]: print('   FUN_%08x truth=%s pred=%s' % x)
    new = {ra: n for ra, n in uniq.items() if ra not in anchors}
    print('anchors', len(anchors), 'named', len(uniq), 'NEW', len(new), 'conflicting', sum(1 for ns in names.values() if len(ns) > 1))
    if a.out:
        with open(a.out, 'w', newline='') as fh:
            w = csv.writer(fh); w.writerow(['retail_func', 'name', 'source'])
            for ra, n in sorted(new.items()): w.writerow(['FUN_%08x' % ra, n, 'link-order'])

if __name__ == '__main__':
    main()
