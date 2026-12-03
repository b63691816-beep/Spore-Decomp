#!/usr/bin/env python3
"""Восстановление /data/cache/retail_va.pkl (строка заголовка функции в SporeApp(V2).c -> VA). Только точные адреса.
Исходный построитель в архиве отсутствует. Ghidra-экспорт идёт по возрастанию адресов, поэтому:
  1) имена с hex-суффиксом (FUN_/Unwind_/Catch_/LAB_...) дают VA напрямую (thunk_FUN_X - X это адрес цели, не свой);
     именованные функции сопоставляются с src/auto/c/tier_state.json (VA -> name) в окне между соседними известными VA;
  2) переходники импорта (jmp dword ptr [IAT]) - по имени импорта (таблица импорта SporeApp.exe) в окне;
  3) оставшиеся исключаемые функции (crt_static / import_thunk прошлого прогона) - по стартам в окне, только если число
     свободных стартов (retail_bounds.pkl + цели call/jmp rel32 + переходники IAT) равно числу функций окна.
Остальные (прошлый прогон компилировал их без адреса) остаются без VA. Исключение crt_static для функций без VA -
по списку tools/crt_static_names.json (gen_c_tier.py). Использование: rebuild_retail_va.py"""
import pickle, json, re, bisect, sys, os, struct, collections
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from pe_min import PE
EXE = '/data/SporeBin/SporeApp.exe'
R = pickle.load(open('/data/cache/retail.pkl', 'rb'))
st = json.load(open(os.path.join(os.path.dirname(HERE), 'src/auto/c', 'tier_state.json')))
funcs = sorted((int(k, 16), v['name']) for k, v in st['funcs'].items())
fva = [a for a, _ in funcs]
HEX = re.compile(r'_([0-9a-f]{8})$')
va = {}; stat = collections.Counter()
known = []
for f in R:
    m = None if f['name'].startswith('thunk_') else HEX.search(f['name'])
    known.append(int(m.group(1), 16) if m else None)
for i, f in enumerate(R):
    if known[i] is not None: va[f['line']] = known[i]; stat['hex'] += 1; continue
    lo = next((known[j] for j in range(i - 1, -1, -1) if known[j] is not None), 0)
    hi = next((known[j] for j in range(i + 1, len(R)) if known[j] is not None), 1 << 32)
    a, b = bisect.bisect_right(fva, lo), bisect.bisect_left(fva, hi)
    used = set()
    cand = [x for x, n in funcs[a:b] if n == f['name'] and x not in va.values()]
    if cand: va[f['line']] = cand[0]; stat['tier_state'] += 1
used = set(va.values())
def window(i, j):
    lo = next((va[R[k]['line']] for k in range(i - 1, -1, -1) if R[k]['line'] in va), 0)
    hi = next((va[R[k]['line']] for k in range(j, len(R)) if R[k]['line'] in va), 1 << 32)
    return lo, hi
# 2) переходники импорта
pe = PE(EXE); d = pe.d
e = struct.unpack_from('<I', d, 0x3c)[0]
irva, _ = struct.unpack_from('<II', d, e + 0x18 + 96 + 8)
o = pe.off(pe.base + irva); iat = {}
while True:
    oft, ts, fc, name, ft = struct.unpack_from('<IIIII', d, o)
    if not (oft or name or ft): break
    k = 0
    while True:
        th = pe.u32(pe.base + (oft or ft) + 4 * k)
        if not th: break
        if not th & 0x80000000: iat[pe.base + ft + 4 * k] = pe.cstr(pe.base + th + 2)
        k += 1
    o += 20
text = next(s for s in pe.secs if s['name'] == '.text')
buf = d[text['roff']:text['roff'] + text['rsz']]; tlo, thi = text['va'], text['va'] + text['vsz']
thunks = collections.defaultdict(list); tg = set()
for m in re.finditer(rb'\xff\x25', buf):
    i = m.start()
    if i + 6 > len(buf): break
    slot = struct.unpack_from('<I', buf, i + 2)[0]
    if slot in iat: thunks[iat[slot]].append(tlo + i); tg.add(tlo + i)
for m in re.finditer(rb'[\xe8\xe9]', buf):
    i = m.start()
    if i + 5 > len(buf): break
    t = tlo + i + 5 + struct.unpack_from('<i', buf, i + 1)[0]
    if tlo <= t < thi: tg.add(t)
for i, f in enumerate(R):
    if f['line'] in va: continue
    n = f['name']
    cands = thunks.get(n) or thunks.get('_' + n) or thunks.get(n.lstrip('_'))
    if not cands: continue
    lo, hi = window(i, i + 1)
    c = [x for x in cands if lo < x < hi and x not in used]
    if c: va[f['line']] = c[0]; used.add(c[0]); stat['iat_thunk'] += 1
# 2b) tools/retail_va_extra.json: имя -> VA из выхода исходного конвейера (обёртки-псевдонимы в старых lift_*.c), 30 имён
#     CRT/RW/OpenSSL, иначе без VA (вызовы шли в заглушки ghidra_unimplemented). Только если VA свободен и строго между соседями.
_ex = os.path.join(HERE, 'retail_va_extra.json')
if os.path.exists(_ex):
    EX = {k: int(v, 16) for k, v in json.load(open(_ex)).items() if not k.startswith('_')}
    for i, f in enumerate(R):
        v = EX.get(f['name'])
        if v is None or f['line'] in va or v in used: continue
        lo, hi = window(i, i + 1)
        if lo < v < hi: va[f['line']] = v; used.add(v); stat['extra'] += 1
# 3) исключаемые функции: точное совпадение числа стартов в окне
EXCL = {n for k in ('crt_static', 'import_thunk') for n in st['excluded'].get(k, [])}
bst = sorted(set(a for a, _ in pickle.load(open('/data/cache/retail_bounds.pkl', 'rb'))) | tg)
skip = lambda i: R[i]['line'] in va or R[i]['name'] not in EXCL
i = 0
while i < len(R):
    if skip(i): i += 1; continue
    j = i
    while j < len(R) and not skip(j): j += 1
    lo, hi = window(i, j)
    free = [x for x in bst[bisect.bisect_right(bst, lo):bisect.bisect_left(bst, hi)] if x not in used]
    if len(free) == j - i:
        for k in range(i, j): va[R[k]['line']] = free[k - i]; used.add(free[k - i]); stat['window_exact'] += 1
    i = j
mono = 0; prev = 0
for f in R:
    v = va.get(f['line'])
    if v is not None:
        if v < prev: mono += 1
        prev = v
un = [f['name'] for f in R if f['line'] not in va]
print(dict(stat), 'mapped', len(va), 'unmapped', len(un), '(excluded-list:', sum(1 for n in un if n in EXCL), ') non-monotonic', mono)
pickle.dump(va, open('/data/cache/retail_va.pkl', 'wb'))
# имена crt_static прошлого прогона (для исключения функций без точного VA)
json.dump(sorted(st['excluded'].get('crt_static', [])), open(os.path.join(HERE, 'crt_static_names.json'), 'w'), indent=0)
