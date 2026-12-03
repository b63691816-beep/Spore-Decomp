"""C-tier функции, читающие in_EAX/in_ECX/in_EDX (Ghidra: регистр не записан в функции). Два случая, оба неверны в C
(in_EAX - неинициализированная локальная):
  1) регистровый аргумент (LTCG): 0x01193740 ssl_cipher_process_rulestr получает строку в eax (mov ebx,eax; mov al,[ebx])
     -> падение в SSL_CTX_new; вызывающие тоже должны передавать eax -> 'regcall';
  2) результат вызова, который Ghidra считает void: ((*vt[0x1c])(id), (char)in_EAX != 0).
Такие функции поднимаются из retail ('unaff'); вызывающие функций из (1) - 'regcall' (gen_lift передаёт ghidra_in_eax).
Безвредные шаблоны не считаются: in_EAX & 0xffffff00, (in_EAX >> 8) в CONCAT31 (мусор старших байт bool), и если первое
упоминание - присваивание. (1) определяется по машинному коду: регистр читается до записи на линейном пути от входа.
Запуск: python3 tools/analysis/in_reg_funcs.py [auto_c] [out.json]  (по умолчанию /tmp/ci_force_inreg.json - проверить,
затем скопировать в tools/ci_force_inreg.json, который читает gen_c_tier)"""
import os, re, sys, json, bisect, pickle, subprocess, collections
EXE = '/data/SporeBin/SporeApp.exe'
HERE = os.path.dirname(os.path.abspath(__file__))
AUTO = sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', '..', 'src/auto/c')
OUT = sys.argv[2] if len(sys.argv) > 2 else '/tmp/ci_force_inreg.json'
R = pickle.load(open('/data/cache/retail.pkl', 'rb')); VA = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
prev = {}
for fn in ('ci_force.json', 'ci_force_shortsig.json'):
    p = os.path.join(HERE, '..', fn)
    if os.path.exists(p): prev.update({k: v for k, v in json.load(open(p)).items() if not k.startswith('_')})
mine = os.path.join(HERE, '..', 'ci_force_inreg.json')         # уже применённый список - не исключать свои же функции
ci = set(st['ci_funcs']) - (set(json.load(open(mine))) if os.path.exists(mine) else set())
BEN = [r'\(\w+\)\s*in_EAX\s*>>\s*8', r'\bin_EAX\s*>>\s*8', r'\bin_EAX\s*&\s*0xffffff00']
DECL = re.compile(r'^\s+\w[\w ]*\*? ?in_E[A-Z]X;\s*$')
cand = {}
for f in R:
    v = VA.get(f['line'])
    if not v: continue
    k = '%08x' % v
    if k in ci or k not in st['funcs'] or k in prev: continue
    if '...' in f['args'] or '(' in f['args']: continue
    body = '\n'.join(l for l in f['body'] if not DECL.match(l))
    regs = set()
    for r in ('EAX', 'ECX', 'EDX'):
        if r == 'ECX' and f.get('cc') in ('__thiscall', '__fastcall'): continue
        if r == 'EDX' and f.get('cc') == '__fastcall': continue
        b = body
        for p in BEN: b = re.sub(p.replace('EAX', r), '', b)
        m = re.search(r'\bin_%s\b(.{0,3})' % r, b)
        if not m: continue
        if re.match(r'\s*=(?!=)', m.group(1)): continue              # первое упоминание - запись
        regs.add(r.lower())
    if regs: cand[v] = (f['name'], regs)
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
SUB = {'eax': ('eax', 'ax', 'al', 'ah'), 'ecx': ('ecx', 'cx', 'cl', 'ch'), 'edx': ('edx', 'dx', 'dl', 'dh')}
WR = ('mov', 'movzx', 'movsx', 'lea', 'pop')
def entry_reads(va, regs):
    """регистры из regs, которые читаются до полной записи на линейном пути от входа (до первого call/jmp/jcc/ret)"""
    out = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % va, '--stop-address=0x%x' % (va + 0x200), EXE],
                         capture_output=True, text=True).stdout
    live = set(regs); got = set()
    for l in out.split('\n'):
        m = LINE.match(l)
        if not m: continue
        mn, ops = m.group(2), m.group(3)
        ol = [o.strip() for o in re.split(r',(?![^\[]*\])', ops)] if ops else []
        for r in list(live):
            def has(o): return any(re.search(r'\b%s\b' % n, o) for n in SUB[r])
            if not ol: continue
            dst, srcs = ol[0], ol[1:]
            full_write = (mn in WR and dst == r) or (mn in ('xor', 'sub') and len(ol) == 2 and ol[0] == ol[1] == r)
            reads = not full_write and (any(has(s) for s in srcs) or ('[' in dst and has(dst))
                                        or (has(dst) and mn not in WR and not mn.startswith('set')))
            if reads: got.add(r); live.discard(r)
            elif full_write: live.discard(r)
        if mn in ('call', 'ret', 'jmp') or mn.startswith('j') or not live: break
    return got
entry_in = {v: entry_reads(v, regs) for v, (nm, regs) in cand.items()}
entry_in = {v: r for v, r in entry_in.items() if r}
funcs = {int(k, 16) for k in st['funcs']}
starts = sorted(funcs | {int(k, 16) for k in json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']})
p = subprocess.Popen(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x401000', '--stop-address=0x13cbf2a', EXE],
                     stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
callers = collections.defaultdict(set)
for l in p.stdout:
    m = LINE.match(l)
    if not m or m.group(2) not in ('call', 'jmp'): continue
    mm = re.match(r'0x([0-9a-f]+)$', m.group(3))
    if mm and int(mm.group(1), 16) in entry_in:
        a = int(m.group(1), 16); i = bisect.bisect_right(starts, a) - 1
        if i >= 0 and starts[i] != int(mm.group(1), 16): callers[int(mm.group(1), 16)].add(starts[i])
p.wait()
force = {'_comment': 'generated by tools/analysis/in_reg_funcs.py: unaff = C-tier reads in_EAX/ECX/EDX; regcall = C-tier callers of functions taking a register argument'}
for v in sorted(cand): force['%08x' % v] = 'unaff'
nreg = 0
for t, cs in callers.items():
    for c in cs:
        k = '%08x' % c
        if k in st['funcs'] and k not in ci and k not in prev and k not in force: force[k] = 'regcall'; nreg += 1
json.dump(force, open(OUT, 'w'), indent=1)
json.dump({'%08x' % v: [cand[v][0], sorted(r)] for v, r in entry_in.items()}, open('/tmp/in_reg_entry.json', 'w'), indent=1)
print('in_reg candidates', len(cand), 'entry register input', len(entry_in), 'C-tier callers -> regcall', nreg, '->', OUT)
