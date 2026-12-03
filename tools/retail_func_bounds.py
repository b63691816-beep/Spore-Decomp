#!/usr/bin/env python3
"""Точные границы функций retail SporeApp.exe: старты из V2/CSV/vtable/tier_state.json + цели E8 call,
размер = до следующего старта минус хвостовой паддинг (CC/90). Выход pickle [(start, size)]."""
import sys, re, struct, pickle, csv, glob
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe_min import PE
pe = PE(sys.argv[1]); v2 = sys.argv[2]; out = sys.argv[3]; extra = sys.argv[4:]
text = next(s for s in pe.secs if s['name'] == '.text'); d = pe.d
lo, hi = text['va'], text['va'] + text['vsz']
starts = set(int(x, 16) for x in re.findall(r'^[^ \n][^\n]*?\b(?:FUN|UN|Unwind|thunk_FUN|LAB)_([0-9a-f]{8})\(', open(v2, encoding='latin-1').read(), re.M))
for p in extra:
    if p.endswith('.pkl'):    # /data/cache/retail_va.pkl: точные VA функций экспорта (rebuild_retail_va.py)
        starts.update(pickle.load(open(p, 'rb')).values()); continue
    if p.endswith('.json'):   # src/auto/c/tier_state.json: VA всех функций прошлого прогона gen_c_tier (вкл. именованные без FUN_)
        import json
        starts.update(int(k, 16) for k in json.load(open(p))['funcs']); continue
    for r in csv.DictReader(open(p)):
        if re.fullmatch(r'(?:thunk_)?FUN_[0-9a-f]{8}', r['retail_func']):   # именованные (SPUI...) - пропуск
            starts.add(int(r['retail_func'][-8:], 16))
buf = d[text['roff']:text['roff'] + text['rsz']]
for m in re.finditer(rb'\xe8', buf):
    i = m.start()
    if i + 5 > len(buf): break
    t = text['va'] + i + 5 + struct.unpack_from('<i', buf, i + 1)[0]
    if lo <= t < hi:
        o = t - text['va']
        if buf[o:o+3] == b'\x55\x8b\xec' or (o > 0 and buf[o-1] in (0xcc, 0x90, 0xc3)):
            starts.add(t)
starts = sorted(s for s in starts if lo <= s < hi)
res = []
for s, n in zip(starts, starts[1:] + [hi]):
    e = n
    while e > s and d[pe.off(e - 1)] in (0xcc, 0x90): e -= 1
    res.append((s, e - s))
pickle.dump(res, open(out, 'wb')); print('retail functions', len(res))
