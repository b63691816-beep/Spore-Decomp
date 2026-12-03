"""C-tier функции, у которых retail обращается к слотам аргументов стека за пределами сигнатуры Ghidra: Ghidra сбила
глубину стека (косвенный вызов stdcall/cdecl) и приписала слот другому параметру или локалу. 0x006bbb60 (окно,
RegisterDragDrop): retail пишет *arg2 = IDropTarget, C - *param_1 (HWND) -> запись по адресу окна/0; 0x01052f00:
выходной параметр стал неинициализированным локалом puStack_8. Такие функции поднимаются из retail ('lostarg'),
их C-вызывающие, кладущие ненулевые слова сверх сигнатуры, затем находит short_sig_calls.py ('argcall').
Отслеживание esp: push/pop/sub/add esp, call: прямой - ret N цели (v2_retn), импорт - число аргументов stdcall,
косвенный - число push после прошлого call (кроме сохранения ещё не записанных ebx/esi/edi/ebp); add esp,N / pop ecx
сразу после call - cdecl. Функция учитывается, только если на каждом ret глубина = 0 (иначе отслеживание неверно).
Проверка (LA_VALIDATE=1): тот же расчёт для поднятых ci-функций против числа слов поднятого кода (lifted.json).
Подтверждение: те же функции поднимаются gen_lift в режиме --only (LIFT_SIGS: число слов стека поднятого кода);
в список идут только те, где и gen_lift видит больше слов, чем сигнатура Ghidra.
Запуск: python3 tools/analysis/lost_stack_args.py [auto_c] [out=/tmp/ci_force_lostarg.json] [lift_sigs.json]"""
import os, re, sys, json, bisect, pickle, subprocess, collections, struct
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_min import PE
import gen_lift as GL
EXE = '/data/SporeBin/SporeApp.exe'
AUTO = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'src/auto/c')
OUT = sys.argv[2] if len(sys.argv) > 2 else '/tmp/ci_force_lostarg.json'
VAL = os.environ.get('LA_VALIDATE') == '1'
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
funcs = {int(k, 16): v for k, v in st['funcs'].items()}
why = {int(k, 16): (v.get('why') if isinstance(v, dict) else v) for k, v in st['ci_funcs'].items()}
ci = {v for v, w in why.items() if w != 'lostarg'}    # уже поднятые по этому списку - снова кандидаты (идемпотентность)
RETN = pickle.load(open('/data/cache/v2_retn.pkl', 'rb'))
bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
pe = PE(EXE); iat = GL.iat_map(pe); impn = st['imp_nargs']
def split_args(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch == ',' and d == 0: out.append(cur.strip()); cur = ''; continue
        d += ch in '(['; d -= ch in ')]'; cur += ch
    if cur.strip(): out.append(cur.strip())
    return out
def stack_words(f):
    ps = [x for x in split_args(f['args']) if x not in ('void', '')]
    skip = {'__thiscall': 1, '__fastcall': 2}.get(f.get('cc'), 0)
    n = 0
    for i, x in enumerate(ps):
        byval = '*' not in x and '[' not in x
        if i < skip and not (byval and re.match(r'(double|longlong|ulonglong|undefined8|float10)\b', x)): continue
        n += 2 if byval and re.match(r'(double|longlong|ulonglong|undefined8)\b', x) else 3 if byval and x.startswith('float10') else 1
    return n
cand = sorted(v for v, f in funcs.items() if (v in ci) == VAL and '...' not in f['args'] and '(' not in f['args']
              and not f['name'].startswith(('Unwind_', 'Catch_', 'Filter_')))
strong = set(funcs) | set(bounds)          # начала функций: C-tier + retail_bounds (не LAB_/'code' из lifted.json)
import func_insns as FI
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
def analyze(ins):
    tg = {}
    frame = len(ins) > 1 and ins[0][1] == 'push' and ins[0][2] == 'ebp' and ins[1][1] == 'mov' and ins[1][2] == 'ebp,esp'
    d = 0; mx = -1; where = None; pushes = 0; good = bad = unk = 0; written = set()
    jt = set()
    for a, mn, op in ins:
        mm = re.fullmatch(r'0x([0-9a-f]+)', op) if mn.startswith('j') else None
        if mm: jt.add(int(mm.group(1), 16))
    for i, (a, mn, op) in enumerate(ins):
        if a in tg and d is None: d = tg[a]
        if d is not None:
            for m in re.finditer(r'\[esp\+0x([0-9a-f]+)\]', op):
                k = int(m.group(1), 16) - d - 4
                if 0 <= k < 0x100 and (k // 4) > mx: mx = k // 4; where = a
            if re.search(r'\[esp\]', op) and d < 0: pass
        if frame:
            for m in re.finditer(r'\[ebp\+0x([0-9a-f]+)\]', op):
                k = int(m.group(1), 16) - 8
                if 0 <= k < 0x100 and k // 4 > mx: mx = k // 4; where = a
        if d is None and frame and (mn == 'leave' or mn == 'mov' and op == 'esp,ebp'):   # and esp,-16: кадр ebp восстанавливает esp
            d = 0 if mn == 'leave' else 4
            continue
        if d is None: continue
        cdecl_next = False                       # add esp,N после call (до следующего call/перехода/метки) - cdecl
        if mn == 'call':
            for b, m3, o3 in ins[i + 1:i + 6]:
                if b in jt or m3 in ('call', 'ret', 'push') or m3.startswith('j'): break
                if m3 in ('add', 'pop') and (o3.startswith('esp,') or m3 == 'pop' and o3 == 'ecx'): cdecl_next = True; break
        rg = re.match(r'(e[a-d]x|e[sd]i|ebp|[a-d][lh]|[abcd]x|si|di)\b', op)
        if mn == 'push' and op in ('ebx', 'esi', 'edi', 'ebp') and op not in written: d += 4      # сохранение регистра
        elif mn == 'push': d += 4; pushes += 1
        elif mn == 'pop': d -= 4
        elif mn == 'pushad': d += 32
        elif mn == 'popad': d -= 32
        elif mn in ('sub', 'add') and re.fullmatch(r'esp,0x([0-9a-f]+)', op):
            n = int(op.split('0x')[1], 16); d += n if mn == 'sub' else -n
        elif mn == 'call':
            mm = re.fullmatch(r'0x([0-9a-f]+)', op)
            if mm:
                t = int(mm.group(1), 16); r = RETN.get(t)
                if r is None: r = 0 if cdecl_next else None
                if r is None: d = None
                else: d -= r
            else:
                mm = re.fullmatch(r'DWORD PTR ds:0x([0-9a-f]+)', op)
                if mm and int(mm.group(1), 16) in iat:
                    n = impn.get(iat[int(mm.group(1), 16)][1])
                    d -= 0 if cdecl_next else 4 * n if n is not None else 4 * pushes
                else:
                    d -= 0 if cdecl_next else 4 * pushes
            pushes = 0
        elif mn == 'leave' and frame: d = 0
        elif mn == 'mov' and op == 'esp,ebp' and frame: d = 4
        elif re.search(r'\besp\b', op.split(',')[0]) and mn not in ('cmp', 'test') and not op.startswith('DWORD') and not op.startswith('esp,DWORD') and mn != 'mov' or mn in ('leave',) or mn == 'mov' and op.startswith('esp,'):
            d = None
        if d is not None and (mn.startswith('j') and mn != 'jmp' or mn == 'jmp'):
            mm = re.fullmatch(r'0x([0-9a-f]+)', op)
            if mm: tg.setdefault(int(mm.group(1), 16), d)
        if rg and mn not in ('push', 'cmp', 'test') and ',' in op or mn in ('pop', 'inc', 'dec', 'neg', 'not') and rg:
            written.add({'bl': 'ebx', 'bh': 'ebx', 'bx': 'ebx', 'si': 'esi', 'di': 'edi'}.get(rg.group(1), rg.group(1)))
        if mn == 'ret':
            if d is None: unk += 1
            elif d != 0: bad += 1
            else: good += 1
        if mn in ('ret', 'jmp', 'int3') or mn == 'call' and d is None: d = None
        if mn == 'int3' and not any(x in tg for x in [b for b, _, _ in ins[i + 1:]]): break
    if bad or unk or not good: return -1, None
    return mx + 1, where
res = {}
CH = 300
for i in range(0, len(cand), CH):
    grp = cand[i:i + CH]
    lo = grp[0]; hi = grp[-1] + FI.LIMIT
    txt = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % lo, '--stop-address=0x%x' % hi, EXE],
                         capture_output=True, text=True, env=dict(os.environ, LC_ALL='C')).stdout
    allins = [(int(m.group(1), 16), m.group(2), m.group(3).strip()) for m in map(LINE.match, txt.split('\n')) if m]
    pos = {x[0]: k for k, x in enumerate(allins)}
    for v in grp:
        ins = FI.reachable(allins, pos, v, strong)      # обход от входа (analysis/func_insns.py), таблицы switch отброшены
        if not ins: continue
        w, where = analyze(ins); f = funcs[v]; sw = stack_words(f)
        if VAL:
            if w >= 0: res['%08x' % v] = w
        elif w > sw: res['%08x' % v] = dict(name=f['name'], sig=sw, retail=w, at='%x' % where, retn=RETN.get(v))
if VAL:
    L = json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']
    c = collections.Counter()
    for k, w in res.items():
        l = L.get(k); n = l and l.get('ok') and l.get('sig') and l['sig']['n']
        if n is not None and n is not False: c['equal' if w == n else 'more than lifted (error)' if w > n else 'less (sig forced)'] += 1
    print('validation on lifted ci functions:', dict(c)); sys.exit(0)
open('/tmp/lost_stack_args_list.txt', 'w').write('\n'.join(sorted(res)))
SIGS = sys.argv[3] if len(sys.argv) > 3 else None
if SIGS:        # подтверждение подъёмом: gen_lift --only @/tmp/lost_stack_args_list.txt с LIFT_SIGS=SIGS (n > сигнатуры)
    sg = json.load(open(SIGS))
    conf = {k for k, r in res.items() if (sg.get(k) or {}).get('sig') and sg[k]['sig']['n'] > r['sig']}
    print('confirmed by gen_lift (stack words of lifted code > signature):', len(conf), 'not confirmed:', ' '.join(sorted(set(res) - conf)))
    res = {k: r for k, r in res.items() if k in conf}
else:
    print('not confirmed by gen_lift; run in a copy of the root: LIFT_SIGS=/tmp/lost_stack_args_sigs.json python3 tools/gen_lift.py'
          ' --passes 2 --only @/tmp/lost_stack_args_list.txt, then repeat with 3rd argument /tmp/lost_stack_args_sigs.json')
out = {'_comment': 'generated by tools/analysis/lost_stack_args.py: retail accesses stack argument slots beyond the Ghidra signature'
                   + (' (confirmed by gen_lift)' if SIGS else '')}
out.update({k: 'lostarg' for k in sorted(res)})
json.dump(out, open(OUT, 'w'), indent=1)
json.dump(res, open('/tmp/lost_stack_args.json', 'w'), indent=1)
c = collections.Counter(min(r['retail'] - r['sig'], 9) for r in res.values())
print('C-tier functions', len(cand), 'retail accesses stack args beyond the Ghidra signature:', len(res), 'by extra words', sorted(c.items()))
