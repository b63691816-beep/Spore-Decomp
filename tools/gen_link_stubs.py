#!/usr/bin/env python3
"""gen_link_stubs.py - генератор заглушек недостающих символов для каркаса OpenSporeExe.

Режим g++ (локальная проверка, без линковщика Windows):
  python3 tools/gen_link_stubs.py gxx --objs /tmp/exeobj --out src/auto/link_stubs
  * берёт все .o в --objs (собранные g++ -m32 из src/auto/simple/auto_typed/auto_stubbed/exe),
    считает замыкание undefined - defined (nm), демонстрирует c++filt;
  * для каждого недостающего символа генерирует определение-заглушку (метод класса - по
    объявлению из заголовка headers/, свободная функция - по сигнатуре PDB), компилирует,
    добавляет новые undefined (vtable -> все виртуальные методы, деструкторы членов и т.д.)
    и повторяет до неподвижной точки.
Режим msvc (после сборки в VS2005):
  python3 tools/gen_link_stubs.py msvc --log BuildLog.htm|link.log --out src/auto/link_stubs
  * разбирает строки LNK2019/LNK2001 "unresolved external symbol \"...\"" и добавляет
    заглушки к уже существующему набору (src/auto/link_stubs/stubs.json).
Заглушка = OPENSPORE_STUB_RETURN(type, "имя"): пишет в отладочный вывод и возвращает ноль.
Когда функция реально восстановлена в auto_*/src, следующий прогон (gxx) её заглушку убирает.
"""
import os, re, sys, json, pickle, subprocess, argparse, collections, tempfile, shutil

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HDR = os.path.join(ROOT, 'headers')
GXX = ['g++', '-m32', '-isystem', os.path.join(ROOT, 'tools/inc32'), '-c', '-w', '-O0', '-fno-rtti',
       '-I', HDR, '-I', os.path.join(ROOT, 'tools')]

IGNORE_RE = re.compile(r'^(_Unwind_|__gxx_personality|__cxa_|__dso_handle|_GLOBAL_OFFSET_TABLE_|__stack_chk|'
                       r'_ZTVN10__cxxabiv|_ZTI|_ZTS|_Znw|_Zna|_Zdl|_Zda|_ZSt|_ZNSt|_ZNKSt|__x86\.get_pc_thunk)')

def load(p):
    with open(p, 'rb') as f:
        return pickle.load(f)

# ---------------------------------------------------------------- разбор имён
def split_top(s, sep=','):
    out, d, cur = [], 0, ''
    i = 0
    while i < len(s):
        c = s[i]
        if c in '(<[':
            d += 1
        elif c in ')>]':
            d -= 1
        if d == 0 and s.startswith(sep, i):
            out.append(cur); cur = ''; i += len(sep); continue
        cur += c; i += 1
    if cur.strip() or out:
        out.append(cur)
    return [x.strip() for x in out]

def parse_func(dm):
    """'A::B::f(int, char const*) const' -> (['A','B','f'], ['int','char const*'], const)"""
    s = dm.strip()
    const = False
    if s.endswith(' const'):
        const = True; s = s[:-6]
    if not s.endswith(')'):
        return None
    d = 0
    for i in range(len(s) - 1, -1, -1):
        if s[i] == ')': d += 1
        elif s[i] == '(':
            d -= 1
            if d == 0: break
    name, params = s[:i], s[i + 1:-1]
    if not name or name.endswith('operator'):   # operator()
        return None
    k = name.find('::operator')
    if k >= 0:
        q = split_top(name[:k], '::') + [name[k + 2:]]
    elif name.startswith('operator'):
        q = [name]
    else:
        q = split_top(name, '::')
    ps = [] if params.strip() in ('', 'void') else split_top(params)
    return q, ps, const

TYPEDEFS = {}
def load_typedefs():
    for fn in ('compat.h',):
        for line in open(os.path.join(ROOT, 'tools', fn), encoding='utf-8', errors='replace'):
            m = re.match(r'\s*typedef\s+([\w\s\*]+?)\s+([\w\s,\*]+);', line)
            if m and '(' not in line:
                base = m.group(1)
                for alias in m.group(2).split(','):
                    alias = alias.strip()
                    stars = alias.count('*')
                    alias = alias.replace('*', '').strip()
                    TYPEDEFS[alias] = base + '*' * stars

def canon(t):
    t = re.sub(r'\bconst\b|\bvolatile\b|\bstruct\b|\bclass\b|\benum\b|\bunion\b', ' ', t).replace('&', '*')
    toks = re.findall(r'[A-Za-z_][\w:]*|\*|\.\.\.|\S', t)
    out = []
    for k in toks:
        for _ in range(4):
            if k in TYPEDEFS: k = TYPEDEFS[k]
            else: break
        out.append(re.sub(r'\s+', '', k))
    s = ''.join(out)
    s = s.replace('signedchar', 'schar').replace('longint', 'long').replace('unsignedlong', 'ulong')
    return s

# ---------------------------------------------------------------- генерация
class Gen:
    def __init__(self):
        self.H = load('/tmp/hdr.pkl')
        self.S = load('/tmp/pdb_procsigs.pkl')
        load_typedefs()
        self.htext = {}
        self.qnames = set(self.H)

    def header_text(self, q):
        c = self.H.get(q)
        if not c: return ''
        p = os.path.join(HDR, c['header'])
        if p not in self.htext:
            self.htext[p] = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
        return self.htext[p]

    def is_pure(self, q, m):
        txt = self.header_text(q)
        return re.search(r'\b%s\s*\([^;]*\)\s*(const\s*)?=\s*0\s*;' % re.escape(m['name']), txt) is not None

    def key_function(self, q):
        c = self.H.get(q)
        if not c: return None
        for m in c['methods']:
            if m.get('virtual') and not self.is_pure(q, m) and not m['name'].startswith('__'):
                return m
        return None

    def includes_for(self, texts):
        inc = set()
        for t in texts:
            for ident in re.findall(r'[A-Za-z_][\w]*(?:::[A-Za-z_]\w*)*', t):
                if ident in self.H:
                    inc.add(self.H[ident]['header'])
                else:   # вложенный тип A::B::C -> заголовок A::B
                    parts = ident.split('::')
                    while len(parts) > 1:
                        parts = parts[:-1]
                        if '::'.join(parts) in self.H:
                            inc.add(self.H['::'.join(parts)]['header']); break
        return inc

    def method_stub(self, q, name, ps, const, dm):
        """Определение метода по объявлению заголовка. -> (text, includes) | None"""
        c = self.H[q]
        cand = [m for m in c['methods'] if m['name'] == name and len(m['params']) == len(ps)]
        if len(cand) > 1:
            cp = [canon(p) for p in ps]
            ex = [m for m in cand if [canon(p) for p in m['params']] == cp]
            if ex: cand = ex
        if len(cand) > 1:
            ex = [m for m in cand if bool(m.get('const')) == const]
            if ex: cand = ex
        short = q.split('::')[-1]
        if not cand:
            if name.startswith('operator ') and not ps:    # оператор преобразования (нет в индексе)
                return self.emit(q, name, '', [], const, dm, conv=True)
            if name == short or name == '~' + short:       # неявно объявленный - не определяем
                return None
            return None
        m = cand[0]
        return self.emit(q, name, m['ret'], m['params'], const or m.get('const'), dm)

    def emit(self, q, name, ret, params, const, dm, conv=False):
        short = q.split('::')[-1]
        args = ', '.join(p if p != '...' else '...' for p in params)
        cq = ' const' if const else ''
        if name == short or name == '~' + short or conv:
            body = '{ }' if not conv else '{ OPENSPORE_STUB_RETURN(%s, "%s"); }' % (name[len('operator '):], dm)
            init = self.ctor_inits(q) if name == short else ''
            text = '%s::%s(%s)%s%s %s' % (q, name, args, cq, init, body)
        else:
            r = ret or 'void'
            if '(' in r:
                return None
            text = '%s %s::%s(%s)%s { OPENSPORE_STUB_RETURN(%s, "%s"); }' % (r, q, name, args, cq, r, dm)
        return text, self.includes_for([q, ret] + list(params)) | {self.H[q]['header']}

    def needs_init(self, t):
        """Тип-класс без конструктора по умолчанию (аргументы по умолчанию в заголовках потеряны) -> его ctor"""
        t = re.sub(r'\bconst\b', '', t).strip()
        c = self.H.get(t)
        if not c: return None
        short = t.split('::')[-1]
        ctors = [m for m in c['methods'] if m['name'] == short]
        if not ctors or any(not m['params'] for m in ctors): return None
        selfp = re.compile(r'^(const\s+)?%s\s*\*$' % re.escape(t))
        nonself = [m for m in ctors if not (len(m['params']) == 1 and selfp.match(m['params'][0]))]
        return min(nonself or ctors, key=lambda m: len(m['params']))

    def zero_args(self, m):
        out = []
        for p in m['params']:
            if p.endswith('*'): out.append('static_cast<%s>(OpenSporeStubStorage())' % p)   # обнулённый объект, не NULL
            elif p == '...': continue
            else: out.append('OpenSporeStubRet<%s>::get()' % p)
        return ', '.join(out)

    def ctor_inits(self, q):
        c = self.H[q]
        inits = []
        for b in c.get('bases', []):
            m = self.needs_init(b)
            if m: inits.append('%s(%s)' % (b, self.zero_args(m)))
        for f in c.get('fields', []):
            off, t, nm, arr = f[:4]
            if arr: continue
            m = self.needs_init(t)
            if m: inits.append('%s(%s)' % (nm, self.zero_args(m)))
        return (' : ' + ', '.join(inits)) if inits else ''

    def data_stub(self, q, typ=None):
        """Статический член класса / глобальная переменная (обнуляется загрузчиком)."""
        parts = split_top(q, '::')
        cls = '::'.join(parts[:-1])
        arr = ''
        if cls in self.H:
            if typ is None:
                m = re.search(r'\bstatic\s+([^;()]+?)\s*\b%s\s*(\[[^\]]*\])?\s*;' % re.escape(parts[-1]), self.header_text(cls))
                if not m: return None
                typ, arr = m.group(1).strip(), m.group(2) or ''
            if self.needs_init(typ): return None
            return (cls, '%s %s%s;' % (typ, q, arr), self.includes_for([cls, typ]) | {self.H[cls]['header']})
        if typ is None: return None
        body = '%s %s;' % (typ, parts[-1])
        for ns in reversed(parts[:-1]):
            body = 'namespace %s { %s }' % (ns, body)
        return ('data_' + (parts[0] if len(parts) > 1 else 'global'), body, self.includes_for([typ]))

    def free_stub(self, qparts, ps, dm):
        q = '::'.join(qparts)
        if any('anonymous' in x for x in qparts):
            return None
        sigs = self.S.get(q) or self.S.get(qparts[-1]) or []
        sigs = [s for s in sigs if s.get('q') == q or s.get('pdb') == q] or sigs
        ret = getattr(self, 'ret_override', {}).get(dm) or 'void'
        for s in ([] if ret != 'void' or dm in getattr(self, 'ret_override', {}) else sigs):
            if len(s['params']) == len(ps):
                ret = s['ret']; break
        ret = ret.replace('bool', 'bool8') if ret == 'bool' else ret
        if '(' in ret: return None
        args = ', '.join(ps)
        body = '%s %s(%s) { OPENSPORE_STUB_RETURN(%s, "%s"); }' % (ret, qparts[-1], args, ret, dm)
        for ns in reversed(qparts[:-1]):
            body = 'namespace %s { %s }' % (ns, body)
        return body, self.includes_for([ret] + ps)

    def stub_for(self, dm):
        """demangled -> (group, text, includes) | None"""
        if dm.startswith('vtable for '):
            q = dm[len('vtable for '):]
            if q not in self.H: return None
            m = self.key_function(q)
            if not m: return None
            r = self.emit(q, m['name'], m['ret'], m['params'], m.get('const'), q + '::' + m['name'])
            return (q, r[0], r[1]) if r else None
        if '(' not in dm:
            return self.data_stub(dm, getattr(self, 'data_types', {}).get(dm))
        pf = parse_func(dm)
        if not pf: return None
        qparts, ps, const = pf
        if len(qparts) > 1:
            cls = '::'.join(qparts[:-1])
            if cls in self.H:
                r = self.method_stub(cls, qparts[-1], ps, const, dm)
                return (cls, r[0], r[1]) if r else None
        r = self.free_stub(qparts, ps, dm)
        return ('free_' + (qparts[0] if len(qparts) > 1 else 'global'), r[0], r[1]) if r else None

def flatname(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')[:120]

def write_files(stubs, out):
    groups = collections.defaultdict(list)
    for dm, (g, text, inc) in sorted(stubs.items()):
        groups[g].append((dm, text, inc))
    files = {}
    for g, items in groups.items():
        incs = sorted(set().union(*[set(i[2]) for i in items]))
        lines = ['// Сгенерировано tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.',
                 '// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).',
                 '#include "compat.h"', '#include "openspore_stub.h"']
        lines += ['#include "%s"' % i for i in incs]
        lines.append('')
        done = set()
        for dm, text, inc in items:
            key = re.sub(r'\{.*', '', text)       # одна и та же функция могла прийти как символ и как ключ vtable
            if key in done: continue
            done.add(key); lines.append(text)
        files['stub_' + flatname(g) + '.cpp'] = '\n'.join(lines) + '\n'
    return files

def compile_stubs(stubs, tmp, bad):
    """Компилирует все группы; заглушки, на строках которых ошибка, выбрасываются (-> bad)."""
    for attempt in range(6):
        files = write_files(stubs, tmp)
        SD, SU, failed = set(), set(), False
        for fn, txt in files.items():
            p = os.path.join(tmp, fn); open(p, 'w').write(txt)
            o = p[:-4] + '.o'
            r = subprocess.run(GXX + [p, '-o', o], capture_output=True, text=True)
            if r.returncode:
                failed = True
                lines = txt.split('\n')
                errl = {int(m.group(1)) for m in re.finditer(re.escape(fn) + r':(\d+):\d+: error', r.stderr)}
                drop = [dm for dm, (g, text, inc) in stubs.items() if any(lines[l - 1] == text for l in errl if l <= len(lines))]
                if not drop:
                    print('COMPILE FAIL', fn); print(r.stderr[:3000]); sys.exit(1)
                for dm in drop:
                    bad[dm] = dm + '   [stub compile error]'; del stubs[dm]
                continue
            d, u = nm_syms(o); SD |= d; SU |= u
        if not failed:
            return SD, SU
    print('too many compile retries'); sys.exit(1)

def nm_syms(o):
    r = subprocess.run(['nm', o], capture_output=True, text=True).stdout
    d, u = set(), set()
    for l in r.splitlines():
        p = l.split()
        if len(p) == 2 and p[0] == 'U': u.add(p[1])
        elif len(p) == 3 and p[1] in 'TWDBRVuiS' : d.add(p[2])
        elif len(p) == 3 and p[1] in 'twdbrvs' and p[2].startswith('_Z'): d.add(p[2])
    return d, u

def demangle(names):
    names = list(names)
    if not names: return {}
    r = subprocess.run(['c++filt'], input='\n'.join(names), capture_output=True, text=True).stdout.splitlines()
    return dict(zip(names, r))

def gxx_mode(a):
    G = Gen()
    D, U = set(), set()
    objs = [os.path.join(a.objs, f) for f in os.listdir(a.objs) if f.endswith('.o') and 'link_stubs' not in f]
    for o in objs:
        d, u = nm_syms(o); D |= d; U |= u
    stubs, bad, seen = {}, {}, set()
    tmp = tempfile.mkdtemp(prefix='lstub_')
    manp = os.path.join(a.out, 'stubs.json')
    oldman = json.load(open(manp)) if os.path.exists(manp) else {}
    G.ret_override = oldman.get('msvc_extra', {})
    G.data_types = oldman.get('msvc_data', {})
    seeds = set(G.ret_override) | set(G.data_types)        # символы из лога MSVC: заглушка, если их не определил реальный код
    defined_dm = set(demangle(s for s in D if s.startswith('_Z')).values()) if seeds else set()
    for dm in sorted(seeds - defined_dm):
        r = G.stub_for(dm)
        if r: stubs[dm] = r
        else: bad[dm] = dm
    for it in range(30):
        miss = {s for s in U - D if not IGNORE_RE.match(s) and s.startswith('_Z')} - seen
        if not miss: break
        seen |= miss
        dmm = demangle(miss)
        added = 0
        for s, dm in dmm.items():
            if dm in stubs: continue
            r = G.stub_for(dm)
            if r: stubs[dm] = r; added += 1
            else: bad[s] = dm
        SD, SU = compile_stubs(stubs, tmp, bad)
        U |= SU; D |= SD
        print('iter %d: missing %d, stubs %d (+%d), unresolvable %d' % (it, len(miss), len(stubs), added, len(bad)))
    rest = {s for s in U - D if not IGNORE_RE.match(s)}
    ext = sorted(s for s in rest if not s.startswith('_Z'))
    left = {s: d for s, d in demangle(s for s in rest if s.startswith('_Z')).items() if s not in D}
    os.makedirs(a.out, exist_ok=True)
    for f in os.listdir(a.out):
        if f.startswith('stub_') and f.endswith('.cpp'): os.remove(os.path.join(a.out, f))
    files = write_files(stubs, a.out)
    for fn, txt in files.items():
        open(os.path.join(a.out, fn), 'w', encoding='utf-8').write(txt)
    man = {'stubs': sorted(stubs), 'unresolved': sorted(set(left.values()) | set(bad.values())), 'external_c': ext,
           'msvc_extra': oldman.get('msvc_extra', {}), 'msvc_data': oldman.get('msvc_data', {})}
    json.dump(man, open(os.path.join(a.out, 'stubs.json'), 'w'), indent=1, ensure_ascii=False)
    print('files %d, stubs %d; unresolved C++ %d; external C (CRT/Win32) %d' % (len(files), len(stubs), len(left), len(ext)))
    for d in sorted(left.values()): print('  UNRESOLVED', d)
    shutil.rmtree(tmp)

MS_CC = re.compile(r'\b(__thiscall|__cdecl|__stdcall|__fastcall|__clrcall)\b')

def ms_type(t):
    t = re.sub(r'\b(class|struct|enum|union)\s+', '', t)
    t = t.replace('__int64', 'long long').replace(' __ptr64', '')
    return re.sub(r'\s+', ' ', t).strip()

def parse_msvc_name(u):
    """'public: virtual bool __thiscall A::B::f(int,char const *)const ' -> (dm, ret) | ('data', type, q)"""
    u = u.strip()
    u = re.sub(r'^(public|protected|private):\s*', '', u)
    u = re.sub(r'^(virtual|static)\s+', '', u)
    m = MS_CC.search(u)
    if not m:
        m2 = re.match(r'^(.*?)\s*([A-Za-z_][\w:]*)$', u)   # данные: "class X * ns::g_var"
        return ('data', ms_type(m2.group(1)), m2.group(2)) if m2 else None
    ret, rest = ms_type(u[:m.start()]), u[m.end():].strip()
    const = rest.endswith('const')
    if const: rest = rest[:-5].rstrip()
    if not rest.endswith(')'): return None
    d = 0
    for i in range(len(rest) - 1, -1, -1):
        if rest[i] == ')': d += 1
        elif rest[i] == '(':
            d -= 1
            if d == 0: break
    name, params = rest[:i].strip(), rest[i + 1:-1]
    k = name.find('::operator ')
    if k >= 0 and not re.match(r'::operator\s*[^\w\s]', name[k:]):
        name = name[:k + 2] + 'operator ' + ms_type(name[k + 11:])
    ps = [] if params.strip() in ('', 'void') else [ms_type(x) for x in split_top(params)]
    dm = '%s(%s)%s' % (name, ', '.join(ps), ' const' if const else '')
    return ('func', re.sub(r'\s+([*&])', r'\1', dm), ret)   # написание как у c++filt: 'char const*'

def read_log(path):
    raw = open(path, 'rb').read()
    for enc in ('utf-16',) if raw[:2] in (b'\xff\xfe', b'\xfe\xff') else ('utf-8', 'cp1251'):
        try: return raw.decode(enc)
        except UnicodeDecodeError: pass
    return raw.decode('latin-1')

def msvc_mode(a):
    txt = read_log(a.log)
    txt = re.sub(r'<[^>]+>', ' ', txt).replace('&quot;', '"').replace('&lt;', '<').replace('&gt;', '>').replace('&amp;', '&')
    manp = os.path.join(a.out, 'stubs.json')
    man = json.load(open(manp)) if os.path.exists(manp) else {}
    extra = man.get('msvc_extra', {})
    data = man.get('msvc_data', {})
    n = 0
    for m in re.finditer(r'LNK20(?:19|01)[^"]*"(.*?)"\s*\(([^)\s]*)\)', txt):
        r = parse_msvc_name(m.group(1))
        if not r: print('skip', m.group(1)); continue
        if r[0] == 'func':
            if r[1] not in extra: extra[r[1]] = r[2]; n += 1
        else:
            if r[2] not in data: data[r[2]] = r[1]; n += 1
    man['msvc_extra'] = extra; man['msvc_data'] = data
    json.dump(man, open(manp, 'w'), indent=1, ensure_ascii=False)
    print('new symbols from MSVC log: %d (functions %d, data %d). Now run: gen_link_stubs.py gxx' % (n, len(extra), len(data)))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('mode', choices=['gxx', 'msvc'])
    ap.add_argument('--objs', default='/tmp/exeobj')
    ap.add_argument('--log')
    ap.add_argument('--out', default=os.path.join(ROOT, 'src/auto/link_stubs'))
    a = ap.parse_args()
    if a.mode == 'gxx': gxx_mode(a)
    else: msvc_mode(a)

if __name__ == '__main__':
    main()
