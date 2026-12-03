"""Функции, которые Ghidra вывела как void, а retail возвращает в eax указатель-параметр (возврат структуры по значению
в MSVC: скрытый указатель - 1-й аргумент стека, функция возвращает его в eax). Поднятый вызывающий читает eax после
вызова, а C-функция void оставляет там мусор (0x00849b10: this->vt[0x3c](&rect) -> 0x00848190 GetClientRect+
ClientToScreen, затем *(eax) -> чтение по адресу 0x300). Такие функции поднимаются из retail ('retptr').
Признак: на каждом пути к ret последняя запись eax перед ret (линейно назад, без вызовов и меток между) - загрузка
1-го аргумента стека: mov eax,[esp+K] при K = глубина стека + 4 или mov eax,[ebp+8] при кадре push ebp; mov ebp,esp;
хотя бы один такой ret и ни одного ret, где eax пишется иначе (тогда void-тип верен или неизвестен).
Отбор (подтверждение, иначе void-тип безвреден): прямой вызывающий в retail читает eax после call, либо адрес функции
взят (.reloc: vtable/колбэк, как 0x00848190) и eax после загрузки не используется как данные (сеттер mov [ecx+X],eax).
Запуск: python3 tools/analysis/retptr_funcs.py [auto_c] [out=/tmp/ci_force_retptr.json]"""
import os, re, sys, json, bisect, subprocess, collections
EXE = '/data/SporeBin/SporeApp.exe'
AUTO = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'src/auto/c')
OUT = sys.argv[2] if len(sys.argv) > 2 else '/tmp/ci_force_retptr.json'
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
funcs = {int(k, 16): v for k, v in st['funcs'].items()}
why = {int(k, 16): (v.get('why') if isinstance(v, dict) else v) for k, v in st['ci_funcs'].items()}
ci = {v for v, w in why.items() if w != 'retptr'}     # уже поднятые по этому списку - снова кандидаты (идемпотентность)
L = json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']
import pickle
bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
strong = set(funcs) | set(bounds)          # начала функций: C-tier + retail_bounds (не LAB_/'code' из lifted.json)
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import func_insns as FI                    # инструкции обходом от входа (analysis/func_insns.py)
cand = {v for v, f in funcs.items() if (f.get('ret') == 'void' or why.get(v) == 'retptr') and v not in ci and '...' not in f.get('args', '')
        and not f['name'].startswith(('Unwind_', 'Catch_', 'Filter_'))}
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
EAXW = re.compile(r'^(?:e?ax|al|ah)\b')
def valuse(seq):
    """eax после загрузки используется как данные (mov [ecx+0x58],eax; push eax) - сеттер, а не возврат структуры
    (там eax - только база адреса: mov [eax],ecx)"""
    for a, mn, ops in seq:
        if mn in ('push', 'test', 'cmp') and re.search(r'\b(eax|ax|al)\b', ops): return True
        p = ops.split(',', 1)
        if len(p) == 2 and re.search(r'\b(eax|ax|al|ah)\b', re.sub(r'\[[^\]]*\]', '', p[1])): return True
    return False
def analyze(ins):
    """ins: [(a, mn, ops)] -> 'retptr' / 'other' / None"""
    tg = set()
    for a, mn, ops in ins:
        if mn.startswith('j') or mn == 'call':
            m = re.match(r'0x([0-9a-f]+)$', ops)
            if m and mn != 'call': tg.add(int(m.group(1), 16))
    frame = len(ins) > 1 and ins[0][1] == 'push' and ins[0][2] == 'ebp' and ins[1][1] == 'mov' and ins[1][2] == 'ebp,esp'
    res = []
    for i, (a, mn, ops) in enumerate(ins):
        if mn != 'ret': continue
        d = 0; r = None
        for j in range(i - 1, -1, -1):
            b, m2, o2 = ins[j]
            if m2 in ('ret', 'call') or m2.startswith('j') or ins[j + 1][0] in tg and j + 1 != i and False: r = 'other'; break
            if m2 == 'pop':
                if o2 == 'eax': r = 'other'; break
                d += 4
            elif m2 == 'push': d -= 4
            elif m2 in ('add', 'sub') and re.match(r'esp,0x([0-9a-f]+)$', o2):
                n = int(o2.split('0x')[1], 16); d += n if m2 == 'add' else -n
            elif m2 == 'leave' or (m2 == 'mov' and o2 == 'esp,ebp'):
                r = 'leave'; break
            elif m2 in ('mov', 'lea', 'xor', 'or', 'and', 'add', 'sub', 'movzx', 'movsx', 'imul', 'sete', 'setne', 'inc', 'dec', 'neg', 'xchg', 'cmovne', 'cmove', 'sbb', 'shl', 'shr', 'sar', 'not', 'cdq', 'cwde', 'lodsd', 'lodsw', 'lodsb') and (EAXW.match(o2) or m2 in ('cwde', 'lodsd', 'lodsw', 'lodsb') or m2 == 'xchg' and 'eax' in o2):
                m = re.fullmatch(r'eax,DWORD PTR \[esp\+0x([0-9a-f]+)\]', o2) if m2 == 'mov' else None
                r = ('retptr_val' if valuse(ins[j + 1:i]) else 'retptr') if m and int(m.group(1), 16) == d + 4 else 'other'
                break
            if ins[j][0] in tg: r = 'other'; break          # метка: другие пути не проверены
        if r == 'leave':                                     # кадр ebp: ищем mov eax,[ebp+8] до эпилога
            r = None
            for k in range(j - 1, -1, -1):
                b, m2, o2 = ins[k]
                if m2 in ('ret', 'call') or m2.startswith('j') or b in tg and k != j - 1: r = 'other'; break
                if EAXW.match(o2) and m2 not in ('cmp', 'test', 'push') or m2 == 'pop' and o2 == 'eax':
                    r = (('retptr_val' if valuse(ins[k + 1:i]) else 'retptr') if frame and m2 == 'mov' and o2 == 'eax,DWORD PTR [ebp+0x8]'
                         else 'other'); break
                if ins[k][0] in tg: r = 'other'; break
        res.append(r or 'other')
    if res and all(x in ('retptr', 'retptr_val') for x in res): return 'retptr' if 'retptr' in res else 'retptr_val'
    return None
out = {}; pat = {}
items = sorted(cand)
CH = 400
for i in range(0, len(items), CH):
    grp = items[i:i + CH]
    lo = grp[0]; hi = grp[-1] + FI.LIMIT
    txt = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % lo, '--stop-address=0x%x' % hi, EXE],
                         capture_output=True, text=True, env=dict(os.environ, LC_ALL='C')).stdout
    allins = []
    for l in txt.split('\n'):
        m = LINE.match(l)
        if m: allins.append((int(m.group(1), 16), m.group(2), m.group(3).strip()))
    pos = {x[0]: k for k, x in enumerate(allins)}
    for v in grp:
        ins = FI.reachable(allins, pos, v, strong)
        if not ins: continue
        r = analyze(ins)
        if r: pat[v] = r
# Подтверждение: прямой вызывающий в retail читает eax после call (до перезаписи), либо адрес функции взят
# (.reloc - vtable/колбэк, вызывающие не видны) и eax не используется как данные (не сеттер)
def reads_eax(mn, op):
    if mn in ('push', 'test', 'cmp', 'inc', 'dec', 'neg', 'not', 'call', 'jmp') and re.search(r'\b(eax|ax|al|ah)\b', op): return True
    p = op.split(',', 1)
    if len(p) == 2:
        if re.search(r'\b(eax|ax|al|ah)\b', p[1]) or '[' in p[0] and re.search(r'\beax\b', p[0]): return True
        return mn not in ('mov', 'lea', 'movzx', 'movsx') and re.fullmatch(r'eax|ax|al|ah', p[0]) is not None
    return False
readers = collections.Counter(); pend = []
pr = subprocess.Popen(['objdump', '-d', '-M', 'intel', '-w', '-j', '.text', EXE], stdout=subprocess.PIPE, text=True,
                      env=dict(os.environ, LC_ALL='C'))
for l in pr.stdout:
    m = LINE.match(l)
    if not m: continue
    mn, op = m.group(2), m.group(3).strip(); nxt = []
    for t, n in pend:
        if mn in ('xor', 'sub') and op == 'eax,eax': continue
        if reads_eax(mn, op): readers[t] += 1; continue
        if mn == 'pop' and op == 'eax' or mn == 'call' or op.startswith('eax,') or mn.startswith('j') or mn == 'ret' or n >= 8: continue
        nxt.append((t, n + 1))
    pend = nxt
    if mn == 'call':
        mm = re.match(r'0x([0-9a-f]+)$', op)
        if mm and int(mm.group(1), 16) in pat: pend.append((int(mm.group(1), 16), 0))
pr.wait()
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import struct
d = open(EXE, 'rb').read(); e = struct.unpack_from('<I', d, 0x3c)[0]; ns = struct.unpack_from('<H', d, e + 6)[0]
osz = struct.unpack_from('<H', d, e + 20)[0]; base = struct.unpack_from('<I', d, e + 52)[0]
secs = [struct.unpack_from('<IIII', d, e + 24 + osz + 40 * i + 8) for i in range(ns)]
def off(rva):
    for vs, va, rs, ro in secs:
        if va <= rva < va + rs: return ro + rva - va
rrva, rsz = struct.unpack_from('<II', d, e + 24 + 96 + 8 * 5)
o = off(rrva); oe = o + rsz; ptrs = set()
while o < oe:
    pg, bs = struct.unpack_from('<II', d, o)
    if bs == 0: break
    for i in range((bs - 8) // 2):
        w = struct.unpack_from('<H', d, o + 8 + 2 * i)[0]
        q = off(pg + (w & 0xfff)) if w >> 12 == 3 else None
        if q is not None: ptrs.add(struct.unpack_from('<I', d, q)[0])
    o += bs
for v, r in pat.items():
    if readers[v] or v in ptrs and r == 'retptr': out['%08x' % v] = 'retptr'
print('void C-tier functions', len(cand), 'pattern', len(pat), '(setter-like %d)' % sum(r == 'retptr_val' for r in pat.values()),
      'caller reads eax', sum(1 for v in pat if readers[v]), 'address taken', sum(1 for v in pat if v in ptrs), '-> selected', len(out))
res = {'_comment': 'generated by tools/analysis/retptr_funcs.py: Ghidra void, retail returns the hidden struct pointer (1st stack arg) in eax'}
res.update(out)
json.dump(res, open(OUT, 'w'), indent=1)
