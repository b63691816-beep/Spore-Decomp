"""Косвенные вызовы, где Ghidra (V2) передаёт другое число слов стека, чем кладёт retail: Ghidra считает, что вызываемый
снимает со стека столько, сколько у неё аргументов, и после вызова сбивает кадр - чтения [esp+N] относятся к другим
слотам. 0x006b14f0 (ресурсы, WinMain на Windows): retail кладёт 6 слов в vt[0x34](&key, &res, 1, 3, 1, 0) (ret 18h),
Ghidra - 5; после вызова [esp+4] (res) у неё - слот положенного аргумента &res -> piVar4 = local_1c, вызов res->vt[0x18]
по адресу локала, разрушение (-1)->vt[8] -> чтение 0x7. Такие функции поднимаются из retail ('icall').
Retail: обход от входа (func_insns.py), отслеживание esp как в lost_stack_args.py (функция учитывается, только если
на каждом ret глубина 0, и без кадра ebp: там leave сбрасывает глубину, а push для внешнего вызова f(.., g()) до
косвенного g не отличить от его аргументов; локалы через ebp сбой esp у Ghidra не задевает); слова косвенного вызова - push после прошлого call (кроме сохранения ещё не записанных
ebx/esi/edi/ebp и eax/ecx/edx: push ecx - место под локал), вызов через регистр, загруженный из IAT, - импорт (у Ghidra по имени). C: вызовы (*...)(args) в V2.
Функция отбирается, если число косвенных вызовов совпадает, и хотя бы у одного вызова без очистки вызывающим (нет
add esp/pop ecx после) Ghidra передаёт меньше слов, чем retail, а мультимножества чисел слов различаются.
Запуск: python3 tools/analysis/short_icalls.py [auto_c] [out=/tmp/ci_force_icall.json]"""
import os, re, sys, json, pickle, subprocess, collections
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from pe_min import PE
import gen_lift as GL
import func_insns as FI
EXE = '/data/SporeBin/SporeApp.exe'
AUTO = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'src/auto/c')
OUT = sys.argv[2] if len(sys.argv) > 2 else '/tmp/ci_force_icall.json'
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
funcs = {int(k, 16): v for k, v in st['funcs'].items()}
why = {int(k, 16): (v.get('why') if isinstance(v, dict) else v) for k, v in st['ci_funcs'].items()}
ci = {v for v, w in why.items() if w != 'icall'}            # уже поднятые по этому списку - снова кандидаты
RETN = pickle.load(open('/data/cache/v2_retn.pkl', 'rb'))
bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
R = pickle.load(open('/data/cache/retail.pkl', 'rb')); VA = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
body = {}
for f in R:
    v = VA.get(f['line'])
    if v in funcs: body[v] = '\n'.join(f['body'])
pe = PE(EXE); iat = GL.iat_map(pe); impn = st['imp_nargs']

def c_icalls(b):
    """число аргументов косвенных вызовов (*expr)(args) в тексте Ghidra по порядку"""
    out = []
    i = b.find('(*')
    while i >= 0:
        d = 0; j = i
        while j < len(b):
            d += b[j] == '('; d -= b[j] == ')'
            if d == 0: break
            j += 1
        if j + 1 < len(b) and b[j + 1] == '(':
            k = j + 1; d = 0; n = 0; nonempty = False
            while k < len(b):
                ch = b[k]; d += ch in '(['; d -= ch in ')]'
                if d == 0: break
                if d == 1 and ch == ',': n += 1
                if d >= 1 and k > j + 1 and not ch.isspace(): nonempty = True
                k += 1
            out.append(n + 1 if nonempty else 0)
        i = b.find('(*', i + 2)
    return out

def analyze(ins):
    jt = set()
    for a, mn, op in ins:
        mm = re.fullmatch(r'0x([0-9a-f]+)', op) if mn.startswith('j') else None
        if mm: jt.add(int(mm.group(1), 16))
    frame = len(ins) > 1 and ins[0][1] == 'push' and ins[0][2] == 'ebp' and ins[1][1] == 'mov' and ins[1][2] == 'ebp,esp'
    d = 0; pushes = 0; good = bad = unk = 0; written = set(); tg = {}; calls = []; regimp = set()
    for i, (a, mn, op) in enumerate(ins):
        if a in tg and d is None: d = tg[a]
        if d is None and frame and (mn == 'leave' or mn == 'mov' and op == 'esp,ebp'):
            d = 0 if mn == 'leave' else 4
            continue
        if d is None: continue
        cdecl_next = False
        if mn == 'call':
            for b, m3, o3 in ins[i + 1:i + 6]:
                if b in jt or m3 in ('call', 'ret', 'push') or m3.startswith('j'): break
                if m3 in ('add', 'pop') and (o3.startswith('esp,') or m3 == 'pop' and o3 == 'ecx'): cdecl_next = True; break
        rg = re.match(r'(e[a-d]x|e[sd]i|ebp|[a-d][lh]|[abcd]x|si|di)\b', op)
        if mn == 'mov':
            mm = re.fullmatch(r'(e[a-d]x|e[sd]i|ebp),DWORD PTR ds:0x([0-9a-f]+)', op)
            if mm and int(mm.group(2), 16) in iat: regimp.add(mm.group(1))
            elif rg: regimp.discard({'si': 'esi', 'di': 'edi'}.get(rg.group(1), rg.group(1)))
        if mn == 'push' and op in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp') and op not in written: d += 4   # сохранение/место под локал (push ecx)
        elif mn == 'push': d += 4; pushes += 1
        elif mn == 'pop': d -= 4
        elif mn in ('pushad', 'popad'): d = None
        elif mn in ('sub', 'add') and re.fullmatch(r'esp,0x([0-9a-f]+)', op):
            n = int(op.split('0x')[1], 16); d += n if mn == 'sub' else -n
            if mn == 'sub': pushes = 0                    # кадр/место под аргументы (mov [esp]) - число слов неизвестно
        elif mn == 'call':
            mm = re.fullmatch(r'0x([0-9a-f]+)', op)
            if mm:
                t = int(mm.group(1), 16); r = RETN.get(t)
                if r is None: r = 0 if cdecl_next else None
                if r is None: d = None
                else: d -= r
            else:
                mm = re.fullmatch(r'DWORD PTR ds:0x([0-9a-f]+)', op)
                if mm and int(mm.group(1), 16) in iat or op in regimp:
                    n = impn.get(iat[int(mm.group(1), 16)][1]) if mm else None
                    d -= 0 if cdecl_next else 4 * n if n is not None else 4 * pushes
                else:
                    calls.append((a, pushes, cdecl_next))
                    d -= 0 if cdecl_next else 4 * pushes
            pushes = 0
        elif mn == 'leave' and frame: d = 0
        elif mn == 'mov' and op == 'esp,ebp' and frame: d = 4
        elif re.search(r'\besp\b', op.split(',')[0]) and mn not in ('cmp', 'test') and not op.startswith('DWORD') and not op.startswith('esp,DWORD') and mn != 'mov' or mn == 'mov' and op.startswith('esp,'):
            d = None
        if d is not None and mn.startswith('j'):
            mm = re.fullmatch(r'0x([0-9a-f]+)', op)
            if mm: tg.setdefault(int(mm.group(1), 16), d)
        if rg and mn not in ('push', 'cmp', 'test') and ',' in op or mn in ('pop', 'inc', 'dec', 'neg', 'not') and rg:
            written.add({'bl': 'ebx', 'bh': 'ebx', 'bx': 'ebx', 'si': 'esi', 'di': 'edi'}.get(rg.group(1), rg.group(1)))
        if mn == 'ret':
            if d is None: unk += 1
            elif d != 0: bad += 1
            else: good += 1
        if mn in ('ret', 'jmp', 'int3') or mn == 'call' and d is None: d = None
    if bad or unk or not good: return None
    if frame: return 'frame'        # кадр ebp: leave/mov esp,ebp сбрасывает глубину - проверка на ret ничего не доказывает
    return calls                    # (push для внешнего вызова f(.., g()) до косвенного g - не его аргументы), а локалы - через ebp

cand = sorted(v for v, f in funcs.items() if v not in ci and v in body and '...' not in f['args'] and '(' not in f['args']
              and not f['name'].startswith(('Unwind_', 'Catch_', 'Filter_')) and '(*' in body[v])
strong = set(funcs) | set(bounds)
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
res = {}; stat = collections.Counter()
CH = 300
for i in range(0, len(cand), CH):
    grp = cand[i:i + CH]
    txt = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % grp[0], '--stop-address=0x%x' % (grp[-1] + FI.LIMIT), EXE],
                         capture_output=True, text=True, env=dict(os.environ, LC_ALL='C')).stdout
    allins = [(int(m.group(1), 16), m.group(2), m.group(3).strip()) for m in map(LINE.match, txt.split('\n')) if m]
    pos = {x[0]: k for k, x in enumerate(allins)}
    for v in grp:
        ins = FI.reachable(allins, pos, v, strong)
        if not ins: continue
        rc = analyze(ins)
        if rc is None: stat['retail esp not tracked'] += 1; continue
        if rc == 'frame': stat['ebp frame (skipped)'] += 1; continue
        cc = c_icalls(body[v])
        if len(cc) != len(rc): stat['call count differs'] += 1; continue
        stat['compared'] += 1
        if sorted(cc) == sorted(p for _, p, _ in rc): continue
        short = [(a, p, c) for (a, p, cd), c in zip(rc, cc) if not cd and c < p]
        if short:
            res['%08x' % v] = dict(name=funcs[v]['name'], at=['%x:%d<%d' % (a, c, p) for a, p, c in short][:4])
            stat['short (callee-clean, Ghidra fewer words)'] += 1
        else: stat['other mismatch'] += 1
out = {'_comment': 'generated by tools/analysis/short_icalls.py: Ghidra passes fewer stack words to an indirect callee-clean call than retail'}
out.update({k: 'icall' for k in sorted(res)})
json.dump(out, open(OUT, 'w'), indent=1)
json.dump(res, open('/tmp/short_icalls.json', 'w'), indent=1)
print('C-tier candidates', len(cand), dict(stat), 'selected', len(res))
