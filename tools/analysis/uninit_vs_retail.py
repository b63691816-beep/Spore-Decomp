#!/usr/bin/env python3
"""Проверка кандидатов uninit_frame_locals.py по машинному коду retail (только функции с ebp-кадром):
локал GHIDRA_FVAR/FARR(.., off) = [entry_esp - off] = [ebp - (off - 4)]. Подтверждено, если retail пишет в диапазон
локала (mov/fstp/... [ebp-k]) или берёт его адрес (lea r,[ebp-k]), а C Ghidra - нет (потерянная запись).
Выход: JSON {va: {name, locals:[...], why}}."""
import re, sys, json, pickle, subprocess, bisect, os, collections
sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
from pe_min import PE
EXE = '/data/SporeBin/SporeApp.exe'
cand = json.load(open(sys.argv[1] if len(sys.argv) > 1 else '/tmp/uninit_frame_locals.json'))
out = sys.argv[2] if len(sys.argv) > 2 else '/tmp/uninit_confirmed.json'
AUTO = sys.argv[3] if len(sys.argv) > 3 else '/data/OpenSpore/auto_c'
bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
WR = re.compile(r'^\s*([0-9a-f]+):\s+(?:lock |rep[nz]* )?(mov\w*|add|sub|and|or|xor|inc|dec|neg|not|sh[lr]d?|sar|sal|ro[lr]|rc[lr]|adc|sbb|set\w+|fstp?|fistt?p?|fnst\w+|fst\w*|stmxcsr|xchg|cmpxchg\w*|pop|lea|movs[sd]|cvt\w+|xadd)\s+(.*)$')
MEM = re.compile(r'\[ebp-0x([0-9a-f]+)\]')
def disasm(va, size):
    r = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--no-show-raw-insn', '--start-address=0x%x' % va, '--stop-address=0x%x' % (va + size), EXE],
                       capture_output=True, text=True).stdout
    return [l for l in r.split('\n') if re.match(r'^\s*[0-9a-f]+:\s', l)]
RETN = pickle.load(open('/data/cache/v2_retn.pkl', 'rb'))
INS = re.compile(r'^\s*([0-9a-f]+):\s+(?:lock |rep[nz]* |repz |bnd )?(\w+)\s*(.*)$')
ESPM = re.compile(r'\[esp(?:\+0x([0-9a-f]+))?\]')
def esp_track(L):
    """Линейный проход с отслеживанием esp (delta от esp на входе); метки переходов синхронизируют delta.
    Возврат (writes, lea) в смещениях кадра off = -(delta + disp), либо None (ebp-кадр/alloca/неизвестный вызов)."""
    d = 0; at = {}; writes = collections.Counter(); addr = set(); live = True; pend = 0; body = None
    P = [INS.match(l) for l in L]
    for idx, m in enumerate(P):
        if not m: continue
        a = int(m.group(1), 16); mn, ops = m.group(2), m.group(3).split('#')[0].strip()
        if a in at: d = at[a]; live = True; pend = 0
        elif not live:
            # недостижимо линейно (таблица переходов, холодный блок): глубина как в теле функции
            if body is None: return None
            d = body; live = True; pend = 0
        if mn == 'mov' and ops.replace(' ', '') == 'ebp,esp': return None
        if mn == 'lea' and ops.startswith('esp,'): return None
        mm = ESPM.search(ops)
        if mm:
            disp = int(mm.group(1), 16) if mm.group(1) else 0
            off = -(d + disp)
            if off > 0:
                first = ops.split(',')[0]
                if mn == 'lea': addr.add(off)
                elif ESPM.search(first) and WR.match(l): writes[off] += 1
        if mn == 'push': d -= 4; pend += 4
        elif mn == 'pop': d += 4; pend = max(0, pend - 4)
        elif mn in ('pushad', 'pusha'): d -= 32
        elif mn in ('popad', 'popa'): d += 32
        elif mn in ('pushf', 'pushfd'): d -= 4
        elif mn in ('popf', 'popfd'): d += 4
        elif mn == 'sub' and ops.startswith('esp,'):
            try: d -= int(ops.split(',')[1], 16)
            except ValueError: return None
        elif mn == 'add' and ops.startswith('esp,'):
            try: d += int(ops.split(',')[1], 16)
            except ValueError: return None
        elif mn == 'and' and ops.startswith('esp,'): return None
        elif mn == 'call':
            t = re.match(r'([0-9a-f]+)\b', ops)
            tv = int(t.group(1), 16) if t else None
            if tv == 0x11e0560: return None   # _alloca_probe
            if tv is not None and RETN.get(tv) is not None: d += RETN[tv]
            else:
                # косвенный/неизвестный вызов: thiscall/stdcall снимает все push с прошлого вызова,
                # cdecl - если следом идёт add esp,N (тогда снимет вызывающий)
                nx = next((q for q in P[idx + 1:] if q), None)
                if not (nx and nx.group(2) == 'add' and nx.group(3).startswith('esp,')): d += pend
            pend = 0
        elif mn.startswith('j'):
            if body is None: body = d   # глубина тела = на первом переходе (после пролога)
            t = re.match(r'([0-9a-f]+)\b', ops)
            if t: at.setdefault(int(t.group(1), 16), d)
            if mn == 'jmp': live = False
        elif mn in ('ret', 'retn'): live = False
    return writes, addr

SZ = {1: ('undefined1', 'char', 'uchar', 'byte', 'bool', 'sbyte', 'int1', 'uint1'), 2: ('undefined2', 'short', 'ushort', 'word', 'wchar_t', 'wchar16'),
      4: ('undefined4', 'int', 'uint', 'float', 'dword', 'long', 'ulong', 'code'), 8: ('undefined8', 'double', 'longlong', 'ulonglong'), 10: ('float10',)}
SZ = {t: n for n, ts in SZ.items() for t in ts}
def local_size(decl):
    """decl = 'T' (FVAR) или 'T, [n][m]' (FARR); None - неизвестный размер (структура)."""
    parts = decl.split(', [', 1); t = parts[0].strip()
    es = 4 if t.endswith('*') else SZ.get(t)
    if es is None: return None
    if len(parts) > 1:
        for x in re.findall(r'(\d+)', parts[1]): es *= int(x)
    return es

# смещения всех локалов функции (для верхней границы диапазона локала)
DEF = re.compile(r'^#define (\w+) GHIDRA_F(?:VAR|ARR)\((.*), (0x[0-9a-f]+)\)\s*$', re.M)
HDR = re.compile(r'^// (\S+) @ 0x([0-9a-f]{8}) ', re.M)
files = collections.defaultdict(list)
for va, c in cand.items(): files[c['file']].append(va)
res = {}; st = collections.Counter()
for fn, vas in sorted(files.items()):
    t = open(os.path.join(AUTO, fn), encoding='latin-1').read()
    hs = {h.group(2): h for h in HDR.finditer(t)}
    order = sorted(hs, key=lambda v: hs[v].start())
    for va in vas:
        h = hs[va]; i = order.index(va)
        body = t[h.end(): hs[order[i + 1]].start() if i + 1 < len(order) else len(t)]
        offs = {m.group(1): int(m.group(3), 16) for m in DEF.finditer(body)}
        sizes = {m.group(1): local_size(m.group(2)) for m in DEF.finditer(body)}
        v = int(va, 16)
        if v not in bounds: st['no_bounds'] += 1; continue
        L = disasm(v, bounds[v])
        writes = collections.Counter(); addr = set()
        if len(L) >= 2 and re.search(r'push\s+ebp$', L[0]) and re.search(r'mov\s+ebp,\s*esp$', L[1]):
            st['ebp_frame'] += 1
            for l in L:
                m = WR.match(l)
                if not m: continue
                mn, ops = m.group(2), m.group(3)
                dst = ops.split(',')[0] if mn != 'lea' else ops.split(',', 1)[1] if ',' in ops else ''
                mm = MEM.search(dst)
                if not mm: continue
                k = int(mm.group(1), 16)
                if mn == 'lea': addr.add(k + 4)
                else: writes[k + 4] += 1
        else:
            r = esp_track(L)
            if r is None: st['esp_untracked'] += 1; continue
            st['esp_frame'] += 1
            writes, addr = r
        conf = []
        sorted_offs = sorted(set(offs.values()))
        for n in cand[va]['locals']:
            o = offs.get(n)
            if o is None: continue
            j = bisect.bisect_left(sorted_offs, o)
            lo = sorted_offs[j - 1] if j > 0 else 0   # следующий локал выше по адресу (меньшее смещение)
            if sizes.get(n): lo = max(lo, o - sizes[n])  # известный размер типа: только сам локал
            hit_w = [x for x in writes if lo < x <= o]; hit_a = [x for x in addr if lo < x <= o]
            if hit_w or hit_a: conf.append(dict(local=n, off=o, retail_writes=sorted(hit_w), retail_lea=sorted(hit_a)))
        if conf:
            res[va] = dict(name=cand[va]['name'], file=fn, locals=conf); st['confirmed'] += 1
        else: st['retail_also_no_write'] += 1
json.dump(res, open(out, 'w'), indent=0)
print(dict(st), '->', out)
