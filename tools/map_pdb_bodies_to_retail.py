#!/usr/bin/env python3
"""Привязка PDB-тел (buildagent/**, src/auto/full/generated_bodies) к адресам retail.

PDB-тела в buildagent/ - это тот же retail-код (те же FUN_/LAB_ адреса), к которому
когда-то были приложены имена из pre-release App1.pdb. Здесь каждое тело
сопоставляется с функцией SporeApp(V2).c по точному совпадению нормализованного тела.
Результат: CSV retail_func, v2_name, pdb_name, pdb_signature, source_file, unique.
"""
import re, glob, pickle, hashlib, collections, csv, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
from parse_retail_c import parse

def norm(body, loose=False):
    s = '\n'.join(l.strip() for l in body if l.strip())
    s = re.sub(r'\b(param_\d+|this)\b', 'P', s)
    if loose:   # имена вызываемых функций и типы в приведениях могли быть переименованы
        s = re.sub(r'[A-Za-z_~][\w:~<>,]*\s*\(', 'F(', s)
        s = re.sub(r'\([\w:<>, ]+\s*\*+\)', '(T*)', s)
        s = re.sub(r'\b(?:FUN|LAB|DAT|PTR|s|u|UN)_[0-9A-Za-z_]+', 'S', s)
        s = '\n'.join(l for l in s.split('\n') if not re.match(r'^[\w:<>,\* ]+ [\w\[\]]+;$', l))  # объявления локальных
    return hashlib.md5(s.encode('latin-1')).hexdigest()

def pdb_funcs(paths):
    for p in paths:
        lines = open(p, encoding='latin-1').read().split('\n')
        for i in range(len(lines) - 2):
            if lines[i+1] == '' and lines[i+2] == '{' and lines[i] and not lines[i][0].isspace() and lines[i].endswith(')'):
                k = i - 1; names = []; sig = ''
                while k >= 0 and lines[k].startswith('// '):
                    m = re.match(r'// \[PDB\] authentic signature: (.*)', lines[k])
                    if m: sig = sig or m.group(1)
                    else:
                        m = re.match(r'// \[PDB\] (.*?)(?: - see .*)?$', lines[k])
                        if m: names.append(m.group(1))
                    k -= 1
                j = i + 3
                while j < len(lines) and lines[j] != '}': j += 1
                yield dict(file=str(Path(p).relative_to(ROOT)), line=i+1, pdb=names[0] if names else '', sig=sig,
                           decl=lines[i], body=lines[i+3:j])

retail = pickle.load(open('/tmp/retail.pkl', 'rb'))
idx = collections.defaultdict(list); lidx = collections.defaultdict(list)
for f in retail:
    idx[norm(f['body'])].append(f); lidx[norm(f['body'], True)].append(f)
paths = [p for p in glob.glob(str(ROOT / 'buildagent/**/*.c*'), recursive=True)] + glob.glob(str(ROOT / 'src/auto/full/generated_bodies/*.cpp'))
rows = []; st = collections.Counter()
for g in pdb_funcs(paths):
    st['pdb_bodies'] += 1
    if len([b for b in g['body'] if b.strip()]) == 0 or not g['pdb']:
        st['empty_or_noname'] += 1; continue
    hits = idx.get(norm(g['body']), []); how = 'exact'
    if not hits:
        hits = lidx.get(norm(g['body'], True), []); how = 'loose'
    if not hits: st['no_retail_match'] += 1; continue
    st[how] += 1
    st['matched_unique' if len(hits) == 1 else 'matched_multi'] += 1
    for h in hits:
        rows.append(dict(retail_func=re.sub(r'^.*?(FUN_)', r'\1', h['name']) if h['name'].startswith('FUN_') else h['name'],
                         retail_line=h['line'], v2_name=h['name'], pdb_name=g['pdb'], pdb_signature=g['sig'],
                         source=g['file'], unique=int(len(hits) == 1), match=how, body_lines=len(g['body'])))
out = ROOT / 'tools' / 'pdb_bodies_to_retail.csv'
with open(out, 'w', newline='') as fh:
    w = csv.DictWriter(fh, fieldnames=list(rows[0].keys())); w.writeheader(); w.writerows(rows)
print(dict(st)); print('rows', len(rows), '->', out)
