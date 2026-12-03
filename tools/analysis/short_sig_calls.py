"""Потерянные аргументы при вызове поднятых функций из C-tier: у функции, поднятой из retail (FUNCI_X, ci), аргументов
стека больше, чем в сигнатуре Ghidra; обёртка X(...) в ghidra_ci.c дополняет их нулями. Если вызывающий в retail кладёт
туда не 0 - вызов в C-tier неверен -> вызывающего надо поднимать (gen_c_tier: tools/ci_force_shortsig.json, 'argcall').
Пример: 0x01184260 CRYPTO_new_ex_data (mov eax,[err_fns]; jmp [eax+0xc]) - Ghidra: void f(void), X509_STORE_new
кладёт 3 аргумента (push eax; push esi; push 4; call; add esp,0xc) -> FUNCI_01184260(0,0,0..) -> падение в
SSLv23_client_method. Аргументы на месте вызова: cdecl - min(add esp,N после call; push после прошлого call),
ret N - N/4 последних push. Запуск: python3 tools/analysis/short_sig_calls.py [auto_c] -> tools/ci_force_shortsig.json"""
import os, re, sys, json, bisect, pickle, subprocess, collections
EXE = '/data/SporeBin/SporeApp.exe'
AUTO = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'src/auto/c')
TOOLS = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')
OUT = sys.argv[2] if len(sys.argv) > 2 else '/tmp/ci_force_shortsig.json'   # проверить, затем скопировать в tools/
R = pickle.load(open('/data/cache/retail.pkl', 'rb')); VA = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
L = json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']
RETN = pickle.load(open('/data/cache/v2_retn.pkl', 'rb'))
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
        byval = '*' not in x and '[' not in x          # longlong *p - указатель (1 слово, в регистре у fastcall)
        if i < skip and not (byval and re.match(r'(double|longlong|ulonglong|undefined8|float10)\b', x)): continue
        n += 2 if byval and re.match(r'(double|longlong|ulonglong|undefined8)\b', x) else 3 if byval and x.startswith('float10') else 1
    return n
funcs = {int(k, 16): v for k, v in st['funcs'].items()}
# лишние слова читаются, но не влияют на результат (только отладочные имя/файл/строка) - не поднимать тысячи вызывающих
BENIGN = {0xf473a0: 'operator new[](size, name, flags | debugFlags, file, line): 0x9289f0 использует только size, flags',
          0xf473d0: 'operator new[](size, align, alignOffset, name, flags | debugFlags, file, line)'}
gen = set()
for fn in ('ci_force_shortsig.json', 'ci_force_inreg.json', 'ci_force_retptr.json', 'ci_force_lostarg.json', 'ci_force_icall.json'):      # сгенерированные списки: их функции считать C-tier
    q = os.path.join(TOOLS, fn)
    if os.path.exists(q): gen |= {k for k in json.load(open(q)) if not k.startswith('_')}
ci = {int(k, 16) for k in st['ci_funcs'] if k not in gen}
# поднятые ci-функции, у которых сигнатура Ghidra короче
short = {}
for k, v in st['ci_funcs'].items():
    t = int(k, 16); f = funcs.get(t); l = L.get(k)
    if not f or not l or not l.get('ok') or not l.get('sig'): continue
    if '...' in f['args']: continue
    w = stack_words(f); n = l['sig']['n']
    if n > w and t not in BENIGN: short[t] = (w, n, f['name'])
# C-tier функции с хвостовым косвенным переходом (Ghidra: 'Treating indirect jump as call'): если вызывающие кладут
# больше слов, чем в сигнатуре, переходник передаёт их дальше (0x011842c0: jmp [ex_data_impl+0x14]) - в C они теряются ->
# поднимать и саму функцию ('ijmp'), и вызывающих. Число слов неизвестно - берётся по местам вызова (до 16).
ijmp = set()
for f in R:
    v = VA.get(f['line'])
    if not v or v in ci or v in short or v not in funcs: continue
    if '...' in f['args'] or '(' in f['args']: continue
    if any('Treating indirect jump as call' in l for l in f['body']):
        short[v] = (stack_words(f), 16, f['name']); ijmp.add(v)
starts = sorted(set(funcs) | {int(k, 16) for k in L})
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
p = subprocess.Popen(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x401000', '--stop-address=0x13cbf2a', EXE],
                     stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
fs = set(starts)
pend = None; pushes = []
bad = collections.defaultdict(list); nsites = collections.Counter()
def site(c, t, words, pushes):
    w, n, _ = short[t]
    nsites[t] += 1
    if words <= w: return
    # аргументы i = w .. words-1 положены первыми среди последних `words` push (справа налево)
    vals = pushes[len(pushes) - words:len(pushes) - w] if len(pushes) >= words else None
    if vals is not None and all(v == '0x0' for v in vals): return
    i = bisect.bisect_right(starts, c) - 1
    caller = starts[i] if i >= 0 else None
    bad[t].append((c, caller, vals))
for l in p.stdout:
    m = LINE.match(l)
    if not m: continue
    a = int(m.group(1), 16); mn = m.group(2); ops = m.group(3)
    if a in fs: pushes = []; pend = None
    if pend:
        c, t, k, pp = pend; pend = None
        mm = re.match(r'esp,0x([0-9a-f]+)$', ops) if mn == 'add' else None
        if mm: site(c, t, min(int(mm.group(1), 16) // 4, k), pp)
        elif mn == 'pop' and ops == 'ecx': site(c, t, min(1, k), pp)
    if mn == 'push': pushes.append(ops)
    elif mn == 'sub' and re.match(r'esp,0x([0-9a-f]+)$', ops): pushes += ['?'] * (int(ops.split('0x')[1], 16) // 4)
    elif mn == 'call':
        mm = re.match(r'0x([0-9a-f]+)$', ops)
        t = int(mm.group(1), 16) if mm else None
        if t in short:
            r = RETN.get(t, 0)
            if r: site(a, t, r // 4, pushes)
            else: pend = (a, t, len(pushes), pushes)
        pushes = []
    elif mn in ('ret', 'jmp') or mn.startswith('j'): pushes = []
p.wait()
force = {}; rep = {}
for t, ss in bad.items():
    w, n, nm = short[t]
    callers = sorted({c for _, c, _ in ss if c is not None})
    cc = [c for c in callers if c not in ci and c in funcs]
    rep['%08x' % t] = {'name': nm, 'sig_words': w, 'lift_words': n, 'sites': nsites[t], 'bad_sites': len(ss),
                       'c_callers': ['%08x' % c for c in cc], 'ex': [(hex(a), v) for a, _, v in ss[:3]]}
    for c in cc: force.setdefault('%08x' % c, 'argcall')
    if t in ijmp and t in funcs and t not in ci: force['%08x' % t] = 'ijmp'
json.dump(rep, open('/tmp/short_sig_calls.json', 'w'), indent=1)
force = dict(sorted(force.items()))
force = {'_comment': 'generated by tools/analysis/short_sig_calls.py: C-tier callers passing non-zero words beyond a short Ghidra signature of a lifted function'} | force
json.dump(force, open(OUT, 'w'), indent=1)
print('ijmp callees with bad call sites', sum(1 for t in bad if t in ijmp))
print('lifted with short Ghidra signature', len(short), 'with bad call sites', len(bad),
      'bad sites', sum(len(v) for v in bad.values()), 'C-tier callers to lift', len(force) - 1)
