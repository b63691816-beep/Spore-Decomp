import pickle, csv, bisect, collections
d = pickle.load(open('cmp.pkl','rb')); anch = d['anch']; unm = d['unm']; amb = d['amb']; matched = d['matched']
ar = [a[0] for a in anch]
def hexs(x): return '0x%08x' % x
def row(off, size, name, mod, status):
    i = bisect.bisect_left(ar, off)
    lo = anch[i-1][1] if i > 0 else None; hi = anch[i][1] if i < len(anch) else None
    br = '%s-%s' % (hexs(lo), hexs(hi)) if lo is not None and hi is not None and 0 <= hi-lo <= 0x20000 else ''
    return (name, status, mod, hexs(0x401000+off), size, br)
rows = [row(o, s, n, m, 'не найдено в релизе') for o, s, n, m in unm]
rows += [row(o, 0, n, m, 'неоднозначно (перегрузки/шаблоны)') for o, _, n, m in amb]
rows.sort(key=lambda r: (r[2], r[3]))
with open('/mnt/user-data/outputs/pdb_names_not_in_release.csv', 'w', newline='', encoding='utf-8-sig') as f:
    w = csv.writer(f); w.writerow(['pdb_name', 'status', 'module_obj', 'pdb_VA_prerelease', 'size', 'retail_VA_neighbors_bracket'])
    w.writerows(rows)
print(len(rows), sum(1 for r in rows if r[5]))
area = collections.Counter(); am = collections.Counter(); tot = collections.Counter()
for r in rows: area[r[2].split('/')[0]] += 1
for o, v, n, m in matched: am[m.split('/')[0]] += 1
for a, c in area.most_common(10): print(a, c, am[a])
ex = [r for r in rows if r[5]][:4]
for r in ex: print(r)
