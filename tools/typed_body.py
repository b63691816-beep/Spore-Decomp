#!/usr/bin/env python3
"""Типизация retail-тела Ghidra по раскладкам App1.pdb (общий движок для translate_retail_typed.py).

Typer.translate(body, vars) переписывает:
  * обращения к полям  *(T*)((int)V+N) / *(T*)(V+N) / V[N] / *(T*)V / *V  ->  field / V->field
    (с учётом масштаба указателя Ghidra: int *V => V+N это 4N байт);
  * виртуальные вызовы (**(code **)(VPTR + OFF))(args) -> obj->Method(args) по слотам vtable PDB;
  * локальные указатели Ghidra (int *piVar2), которым присваивается указатель-поле класса,
    получают тип класса и участвуют в тех же заменах.
Любая неоднозначность -> отказ (функция не переводится)."""
import re
import fill_from_retail as FR

W = {'undefined1': 1, 'byte': 1, 'char': 1, 'bool': 1, 'uchar': 1, 'undefined2': 2, 'short': 2, 'ushort': 2, 'word': 2,
     'undefined4': 4, 'int': 4, 'uint': 4, 'float': 4, 'dword': 4, 'undefined8': 8, 'double': 8, 'longlong': 8, 'ulonglong': 8,
     'undefined': 1}
NUM = r'(0x[0-9a-f]+|\d+)'

def flat(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')

def gwidth(t):
    t = t.strip()
    if t.endswith('*'): return 4
    return W.get(t)

def balanced(s, i):
    """s[i] == '(' -> индекс парной ')'."""
    d = 0
    for j in range(i, len(s)):
        if s[j] == '(': d += 1
        elif s[j] == ')':
            d -= 1
            if d == 0: return j
    return -1

def strip_parens(e):
    e = e.strip()
    while e.startswith('(') and balanced(e, 0) == len(e) - 1: e = e[1:-1].strip()
    return e

def split_top(s, sep=','):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch in '([': d += 1
        elif ch in ')]': d -= 1
        if ch == sep and d == 0: out.append(cur); cur = ''
        else: cur += ch
    if cur.strip(): out.append(cur)
    return [x.strip() for x in out]


class Typer:
    def __init__(self, P, H, drift):
        self.P, self.H, self.drift = P, H, drift
        self.pflat = {flat(c): c for c in P}
        self.hflat = {flat(q): q for q in H}
        self.memo, self.vtm = {}, {}
        self.callees = {}

    # ---------- классы ----------
    def hq(self, pc): return self.hflat.get(flat(pc.replace("`anonymous namespace'", '_anonymous_namespace_')))
    def pc_of(self, q): return self.pflat.get(flat(q)) or self.pflat.get(flat(q.replace('_anonymous_namespace_', "`anonymous namespace'")))

    def layout(self, cn, base=0, depth=0):
        key = (cn, base)
        if key in self.memo: return self.memo[key]
        out = {}; c = self.P.get(cn)
        if c and depth < 20:
            for bn, bo in c['bases']:
                for k, v in self.layout(bn, base + bo, depth + 1).items(): out.setdefault(k, v)
            for o, n, ti, kind, sz in c['members']: out.setdefault(base + o, (n, kind, sz, cn))
        self.memo[key] = out; return out

    def usable(self, pc):
        return self.drift.get(pc, {}).get('kind') != 'drift'

    def shift(self, pc, o):
        dr = self.drift.get(pc, {})
        if dr.get('kind') == 'shifted':
            T, D = dr['best']['threshold'], dr['best']['delta']
            if o >= T: return o - D
        return o

    def field(self, pc, o, depth=0, shifted=False, descend=True):
        """(name, header_type, kind, owner_q) скалярного/указательного поля, начинающегося ровно в retail-смещении o.
        Вложенные агрегаты (AutoRefCount, vector, ...) раскрываются: mWin.mpObject."""
        if not self.usable(pc) or depth > 4: return None
        q = self.hq(pc)
        if not q: return None
        po = o if shifted else self.shift(pc, o)
        L = self.layout(pc)
        e = L.get(po); base = po
        if not e:
            cov = [(k, v) for k, v in L.items() if v[1] == 'agg' and v[2] and k < po < k + v[2]]
            if len(cov) != 1: return None
            base, e = cov[0]
        hf = next((x for x in FR.fields_with_bases(q, self.H) if x[2] == e[0]), None)
        if not hf or hf[3]: return None
        if e[1] == 'agg' and not descend:
            return (e[0], hf[1], 'agg', hf[4]) if base == po else None
        if e[1] == 'agg':
            ct = self.cls_of_type(hf[1], hf[4])
            if not ct or ct[3]: return (e[0], hf[1], 'agg', hf[4]) if base == po else None
            inner = self.field(ct[0], po - base, depth + 1, shifted=True)
            if not inner:
                return (e[0], hf[1], 'agg', hf[4]) if base == po else None
            return (e[0] + '.' + inner[0],) + inner[1:]
        if base != po: return None
        return e[0], hf[1], e[1], hf[4]
    def cls_of_type(self, t, ctx):
        """'const X *' -> (pc, q, const) для указателя на класс; 'X' -> (pc, q, None) для вложенного."""
        t = re.sub(r'\s+', ' ', t.strip())
        m = re.fullmatch(r'(const )?([\w:]+) ?(\*?)', t)
        if not m: return None
        q = FR.resolve_type(m.group(2), ctx, self.H)
        if not q: return None
        pc = self.pc_of(q)
        if not pc or not self.usable(pc): return None
        return pc, q, bool(m.group(1)), bool(m.group(3))

    def vtable(self, pc, depth=0):
        if pc in self.vtm: return self.vtm[pc]
        c = self.P.get(pc); vt = {}
        if c and depth < 20:
            prim = [b for b, o in c['bases'] if o == 0]
            if prim: vt = dict(self.vtable(prim[0], depth + 1))
            virt = [m for m in c['methods'] if m['mprop'] in (1, 4, 5, 6)]
            cnt = {}
            for m in virt: cnt[m['name']] = cnt.get(m['name'], 0) + 1
            for m in virt:
                if m['slot'] is None: continue
                vt[m['slot']] = None if cnt[m['name']] > 1 else (m['name'], m['nparams'])
            for s, v in list(vt.items()):          # перегрузка в наследнике -> имя неоднозначно
                if v and cnt.get(v[0], 0) > 1: vt[s] = None
        self.vtm[pc] = vt; return vt

    def hmethod(self, q, name, n, depth=0, seen=None):
        seen = seen or set()
        if q not in self.H or q in seen or depth > 10: return []
        seen.add(q)
        out = [m for m in self.H[q]['methods'] if m['name'] == name and len(m['params']) == n and not m['static']]
        for b in self.H[q]['bases']:
            bq = FR.resolve_type(b, q, self.H)
            if bq: out += self.hmethod(bq, name, n, depth + 1, seen)
        return out

    # ---------- выражения ----------
    def var_access(self, e, V):
        """e - обращение к памяти через переменную V -> (байтовое смещение, ширина) или None."""
        name, scale, _ = V
        sv = re.escape(name)
        e = e.strip()
        m = re.fullmatch(r'\*\((\w[\w ]*?) ?(\*+)\)\(\(int\)' + sv + r' \+ ' + NUM + r'\)', e)
        if m: return int(m.group(3), 0), (4 if len(m.group(2)) > 1 else gwidth(m.group(1)))
        m = re.fullmatch(r'\*\((\w[\w ]*?) ?(\*+)\)\(' + sv + r' \+ ' + NUM + r'\)', e)
        if m: return int(m.group(3), 0) * scale, (4 if len(m.group(2)) > 1 else gwidth(m.group(1)))
        m = re.fullmatch(sv + r'\[' + NUM + r'\]', e)
        if m: return int(m.group(1), 0) * scale, V[2]
        m = re.fullmatch(r'\*\((\w[\w ]*?) ?(\*+)\)' + sv, e)
        if m: return 0, (4 if len(m.group(2)) > 1 else gwidth(m.group(1)))
        if e == '*' + name: return 0, V[2]
        return None

    def fexpr(self, vn, self_name, fname):
        return fname if vn == self_name else '%s->%s' % (vn, fname)

    def obj_of(self, A, vars, self_name):
        """A - адрес объекта -> (выражение, pc, q, оператор доступа '->' / '.' / '')."""
        A = strip_parens(A)
        A = re.sub(r'^\((?:int|void|undefined4|uint) ?\*?\)', '', A).strip()   # (int *)x
        A = strip_parens(A)
        if A in vars:
            pc, q = vars[A]['pc'], vars[A]['q']
            return ('' if A == self_name else A + '->'), pc, q
        for vn, V in vars.items():
            r = self.var_access(A, V['g'])
            if r:                                       # A = загрузка указателя-поля
                o, w = r
                if w != 4: return None
                f = self.field(V['pc'], o)
                if not f: return None
                ct = self.cls_of_type(f[1], f[3])
                if not ct or not ct[3]: return None
                return self.fexpr(vn, self_name, f[0]) + '->', ct[0], ct[1]
            sv = re.escape(vn)
            m = re.fullmatch(r'(\(int\))?' + sv + r' \+ ' + NUM, A)
            if m:                                       # A = адрес вложенного объекта
                o = int(m.group(2), 0) * (1 if m.group(1) else V['g'][1])
                f = self.field(V['pc'], o, descend=False)
                if not f: return None
                ct = self.cls_of_type(f[1], f[3])
                if not ct or ct[3]: return None
                return self.fexpr(vn, self_name, f[0]) + '.', ct[0], ct[1]
        return None

    # ---------- основной проход ----------
    def translate(self, body, vars, self_name, gdecl, fail):
        """vars: {name: {'pc','q','g':(name, scale, elemwidth)}}; gdecl: {var: ghidra type} (параметры+локалы)."""
        self.used = {V['q'] for V in vars.values()}; self.nrew = 0; self.ptrf = {}; self.decls = []
        for vn, V in vars.items():
            gt = gdecl.get(vn, '')
            if 'elem' not in V: V['elem'] = gt[:-1].strip() if gt.endswith('*') else ''
        txt = re.sub(r'(?<![\w*)])\((?:const )?\w[\w :]*? ?\*+\)0x0\b', '0', body)      # (int *)0x0 -> 0
        txt = self.type_locals(txt, vars, self_name, gdecl, fail)
        if fail: return None
        txt = self.dcalls(txt, vars, self_name, gdecl, fail)
        if fail: return None
        txt = self.vcalls(txt, vars, self_name, gdecl, fail)
        if fail: return None
        for vn, V in vars.items():
            txt = self.fields(txt, vn, V, self_name, fail)
            if fail: return None
        txt = self.chain(txt, fail)
        if fail: return None
        if re.search(r'\bcode\b', txt): fail.append('code-left'); return None
        for vn in vars:
            if vn == self_name: continue
            rest = re.sub(r'\b' + vn + r'->', '', txt)
            rest = re.sub(r'\b' + vn + r' (==|!=) (\(\w+ \*\))?0(x0)?\b', '', rest)
            rest = re.sub(r'\b(\w[\w:]* \*|\w+ \*)' + vn + r';', '', rest)
            rest = re.sub(r'\b' + vn + r' = [^;]+;', '', rest)
            rest = re.sub(r'\(\w+\)' + vn + r'\b|\b' + vn + r'\b(?=[,)])', '', rest) if False else rest
            if re.search(r'\b' + vn + r'\b', rest): fail.append('var-left:' + vn); return None
        return txt

    def fields(self, txt, vn, V, self_name, fail):
        g = V['g']; sv = re.escape(vn)
        acc = re.compile(r'\*\((\w[\w ]*?) ?(\*+)\)\((?:\(int\))?' + sv + r' \+ ' + NUM + r'\)|\b' + sv + r'\[' + NUM + r'\]|\*\((\w[\w ]*?) ?(\*+)\)' + sv + r'\b|(?<![\w)\]])\*' + sv + r'\b')
        def rep(mm):
            r = self.var_access(mm.group(0), g)
            if not r or r[1] is None: fail.append('acc:' + mm.group(0)); return mm.group(0)
            o, w = r
            if mm.group(1) or mm.group(5):
                gt = (mm.group(1) or mm.group(5)).strip() + ' ' + (mm.group(2) or mm.group(6))[1:]
            else:
                gt = V.get('elem') or ''
            gt = gt.strip()
            f = self.field(V['pc'], o)
            if not f or f[2] == 'agg': fail.append('off%x' % o); return mm.group(0)
            ft = FR.norm_type(f[1])
            if FR.type_size(f[1], self.H) != w: fail.append('w:' + f[0]); return mm.group(0)
            if (ft in ('float', 'double')) != (gt in ('float', 'double', 'float10')):
                fail.append('f:' + f[0]); return mm.group(0)      # биты float <-> целое: присваивание сменит смысл
            fe = self.fexpr(vn, self_name, f[0]); self.nrew += 1
            after = mm.string[mm.end():mm.end() + 4]
            write = re.match(r'\s*(=[^=]|\+\+|--|[-+|&^*/]=|<<=|>>=)', after) is not None
            before = mm.string[max(0, mm.start() - 8):mm.start()].rstrip()
            nullcmp = re.match(r'\s*[!=]= 0(x0)?\b', after + mm.string[mm.end() + 4:mm.end() + 8]) and \
                re.search(r'(\(|&&|\|\||,|return)$', before)
            if gt and not write and not nullcmp and need_cast(gt, ft):
                ct = self.cls_of_type(f[1], f[3])
                if ct and ct[3] and canon(gt) in ('int', 'unsigned int'): self.ptrf[fe] = ct
                return '((%s)%s)' % (gt, fe)
            return fe
        return acc.sub(rep, txt)

    def chain(self, txt, fail):
        """*(T *)(((int)mpX) + N) -> mpX->mField: поле-указатель на класс, прочитанное как int и разыменованное."""
        for _ in range(3):
            todo, self.ptrf = dict(self.ptrf), {}
            if not todo: break
            for fe, ct in todo.items():
                self.used.add(ct[1])
                ce = re.escape('((int)' + fe + ')')
                pat = re.compile(r'\*\((\w[\w ]*?) ?(\*+)\)\(' + ce + r' \+ ' + NUM + r'\)|\*\((\w[\w ]*?) ?(\*+)\)' + ce)
                def rep(mm):
                    t = (mm.group(1) or mm.group(4)).strip(); stars = mm.group(2) or mm.group(5)
                    o = int(mm.group(3), 0) if mm.group(3) else 0
                    w = 4 if len(stars) > 1 else gwidth(t)
                    gt = (t + ' ' + stars[1:]).strip()
                    f = self.field(ct[0], o)
                    if not f or f[2] == 'agg' or FR.type_size(f[1], self.H) != w: return mm.group(0)
                    ftn = FR.norm_type(f[1])
                    if (ftn in ('float', 'double')) != (gt in ('float', 'double', 'float10')): return mm.group(0)
                    if ct[2]:
                        after = mm.string[mm.end():mm.end() + 4]
                        if re.match(r'\s*(=[^=]|\+\+|--|[-+|&^*/]=)', after): return mm.group(0)   # const-объект
                    sub = fe + '->' + f[0]; self.nrew += 1
                    after = mm.string[mm.end():mm.end() + 4]
                    write = re.match(r'\s*(=[^=]|\+\+|--|[-+|&^*/]=|<<=|>>=)', after) is not None
                    if not write and need_cast(gt, ftn):
                        c2 = self.cls_of_type(f[1], f[3])
                        if c2 and c2[3] and canon(gt) in ('int', 'unsigned int'): self.ptrf[sub] = c2
                        return '((%s)%s)' % (gt, sub)
                    return sub
                txt = pat.sub(rep, txt)
        return txt

    def type_locals(self, txt, vars, self_name, gdecl, fail):
        for _ in range(3):                               # цепочки: p = this->mA; p2 = p->mB
            changed = False
            for ln, gt in list(gdecl.items()):
                if ln in vars or not gt.endswith('*') or not re.fullmatch(r'[a-z]+Var\d+', ln): continue
                asg = re.findall(r'(?<![\w>.])' + ln + r' = ([^;]+);', txt)
                if len(asg) != 1: continue
                rhs = strip_parens(re.sub(r'^\(\w+ \*+\)', '', asg[0].strip()))
                res = None
                for vn, V in vars.items():
                    r = self.var_access(rhs, V['g'])
                    if r and r[1] == 4:
                        f = self.field(V['pc'], r[0])
                        ct = f and self.cls_of_type(f[1], f[3])
                        if ct and ct[3]: res = (self.fexpr(vn, self_name, f[0]), ct, f[1])
                        break
                if not res: continue
                expr, ct, ftype = res
                gt0 = gt[:-1].strip()
                self.used.add(ct[1])
                vars[ln] = {'pc': ct[0], 'q': ct[1], 'g': (ln, gwidth(gt0) or 1, gwidth(gt0)), 'elem': gt0}
                txt = re.sub(r'(?<![\w>.])' + ln + r' = [^;]+;', ln + ' = ' + expr + ';', txt, count=1)
                txt = re.sub(r'^(\s*)' + re.escape(gt0) + r' ?\*' + ln + r';', r'\g<1>' + ftype.replace('\\', '') + ' ' + ln + ';', txt, count=1, flags=re.M)
                changed = True
            if not changed: break
        return txt

    def derives(self, pc, base_pc, depth=0):
        if pc == base_pc: return True
        c = self.P.get(pc)
        if not c or depth > 20: return False
        return any(o == 0 and self.derives(b, base_pc, depth + 1) for b, o in c['bases'])

    def ret_wrap(self, call, gret, hret):
        """Возвращаемое значение приводится к типу, который видел Ghidra (если смысл совпадает)."""
        g = gret.strip()
        if g == 'void' or not hret or hret == 'void': return call
        fl = lambda t: canon(t) in ('float', 'double', 'float10')
        if fl(g) != fl(hret): return None
        if canon(g) == canon(hret) or fl(g): return call
        if hret.strip().endswith('&'): return None
        return '((%s)%s)' % (g.replace('float10', 'double'), call)

    def dcalls(self, txt, vars, self_name, gdecl, fail):
        """Прямые вызовы именованных функций: Foo_Bar(this, x) -> Bar(x) / mpObj->Cls::Bar(x) / ns::Fn(x)."""
        calls = [m for m in re.finditer(r'(?<![\w)>.:])([A-Za-z_]\w*)\(', txt) if m.group(1) in self.callees]
        for mm in reversed(calls):
            name = mm.group(1); ci = self.callees[name]
            st = mm.end() - 1; en = balanced(txt, st)
            if en < 0: fail.append('dc-shape'); return txt
            args = split_top(txt[st + 1:en])
            if ci['kind'] == 'method':
                if not args: fail.append('dc-noobj'); return txt
                o = self.obj_of(args[0], vars, self_name)
                if not o: fail.append('dc-obj:' + args[0][:40]); return txt
                ex, pc, q = o
                cpc = self.pc_of(ci['q'])
                if not cpc or not self.derives(pc, cpc): fail.append('dc-cls'); return txt
                m = ci['m']; params = m['params']; rest = args[1:]
                qual = ci['q'] + '::'      # прямой (невиртуальный) вызов, как в retail
                self.used.add(q); self.used.add(ci['q'])
                head = ex + qual + m['name']; hret = m['ret']
            else:
                params = ci['params']; rest = args; head = ci['q']; hret = ci['ret']
                if ci['decl'] and ci['decl'] not in self.decls: self.decls.append(ci['decl'])
                if ci.get('hdr_owner'): self.used.add(ci['hdr_owner'])
            if len(rest) != len(params): fail.append('dc-n'); return txt
            cargs = []
            for a, pt in zip(rest, params):
                c = self.cast_arg(a, pt, gdecl)
                if c is None: fail.append('dc-arg'); return txt
                cargs.append(c)
            stmt = re.search(r'(^|[;{}])\s*$', txt[:mm.start()]) and txt[en + 1:en + 2] == ';'
            call = '%s(%s)' % (head, ', '.join(cargs))
            if not stmt: call = self.ret_wrap(call, ci['gret'], hret)
            if call is None: fail.append('dc-ret'); return txt
            txt = txt[:mm.start()] + call + txt[en + 1:]; self.nrew += 1
        return txt

    def vcalls(self, txt, vars, self_name, gdecl, fail):
        out = ''; i = 0
        while True:
            j = txt.find('(**(code **)', i)
            if j < 0: out += txt[i:]; break
            out += txt[i:j]
            end = balanced(txt, j)
            inner = txt[j + len('(**(code **)'):end].strip()
            if end < 0 or end + 1 >= len(txt) or txt[end + 1] != '(':
                fail.append('vc-shape'); return txt
            aend = balanced(txt, end + 1)
            args = split_top(txt[end + 2:aend])
            # inner: (VP + OFF) | VP
            if inner.startswith('(') and balanced(inner, 0) == len(inner) - 1:
                parts = split_top(inner[1:-1], '+')
                if len(parts) < 2 or not re.fullmatch(NUM, parts[-1]): fail.append('vc-off'); return txt
                vp, off = ' + '.join(parts[:-1]), int(parts[-1], 0)
            else:
                vp, off = inner, 0
            # VP = *A | *(T *)A | **(T **)A'
            vp = vp.strip()
            m = re.fullmatch(r'\*\((?:int|undefined4|uint) \*\)(.+)', vp) or re.fullmatch(r'\*\((?:int|undefined4|uint) \*\*\)(.+)', vp)
            if vp.startswith('**('):
                mm = re.fullmatch(r'\*(\*\((?:int|undefined4|uint) \*\*\).+)', vp)
                A = mm.group(1) if mm else None
            elif m: A = m.group(1)
            elif re.fullmatch(r'\*\w+', vp): A = vp[1:]
            else: A = None
            o = A and self.obj_of(A, vars, self_name)
            if not o: fail.append('vc-obj:' + vp); return txt
            ex, pc, q = o
            self.used.add(q)
            if off % 4: fail.append('vc-align'); return txt
            ent = self.vtable(pc).get(off // 4)
            if not ent or ent[0].startswith(('~', '__')) or ent[1] != len(args): fail.append('vc-slot'); return txt
            hm = self.hmethod(q, ent[0], len(args))
            sigs = {tuple(m['params']) for m in hm}
            if len(sigs) != 1: fail.append('vc-hdr'); return txt
            cargs = []
            for a, pt in zip(args, hm[0]['params']):
                c = self.cast_arg(a, pt, gdecl)
                if c is None: fail.append('vc-arg'); return txt
                cargs.append(c)
            out += '%s%s(%s)' % (ex, ent[0], ', '.join(cargs)); self.nrew += 1
            i = aend + 1
        return out

    def cast_arg(self, a, pt, gdecl):
        ptn = FR.norm_type(pt)
        isf = lambda x: re.fullmatch(r'-?\d+\.\d*(e[-+]?\d+)?', x) or gdecl.get(x) in ('float', 'double', 'float10')
        if ptn in ('float', 'double'):
            return a if isf(a) else None
        if isf(a): return None
        if pt.strip().endswith('&'):
            return '*(%s *)(%s)' % (pt.strip()[:-1].strip(), a)
        if re.fullmatch(r'-?(0x[0-9a-f]+|\d+)', a) and not ptn.endswith('*') and canon(pt) not in BUILTIN_INT:
            return '(%s)%s' % (pt, a)                      # enum-параметр
        if re.fullmatch(r'-?(0x[0-9a-f]+|\d+)', a) or re.fullmatch(r'\w+', a) and gdecl.get(a) and canon(gdecl[a]) == canon(pt):
            return a if not ptn.endswith('*') or a in gdecl else '(%s)%s' % (pt, a)
        return '(%s)(%s)' % (pt, a)


SIGNED = {'char', 'short', 'int', 'long', 'long long', 'signed char', 'longlong'}
UNSIGNED = {'byte', 'uchar', 'ushort', 'uint', 'undefined1', 'undefined2', 'undefined4', 'undefined8', 'dword', 'word',
            'unsigned char', 'unsigned short', 'unsigned int', 'unsigned long', 'unsigned long long', 'ulonglong', 'bool8', 'bool',
            'wchar16', 'wchar_t', 'char16_t'}
CANON = {'uint': 'unsigned int', 'byte': 'unsigned char', 'uchar': 'unsigned char', 'ushort': 'unsigned short', 'word': 'unsigned short',
         'dword': 'unsigned int', 'undefined4': 'unsigned int', 'undefined2': 'unsigned short', 'undefined1': 'unsigned char',
         'bool8': 'unsigned char', 'longlong': 'long long', 'ulonglong': 'unsigned long long', 'undefined8': 'unsigned long long'}
BUILTIN_INT = set()
def canon(t):
    t = re.sub(r'\bconst\b', '', t); t = re.sub(r'\s*\*\s*', '*', t).strip()
    core = t.rstrip('*'); return CANON.get(core.strip(), core.strip()) + t[len(core):]

BUILTIN_INT |= {canon(x) for x in SIGNED | UNSIGNED} | SIGNED | UNSIGNED

def need_cast(gt, ft):
    """Нужно ли явное приведение к типу Ghidra при чтении поля (сохранить арифметику/знак retail)."""
    a, b = canon(gt), canon(ft)
    if a == b: return False
    if a.endswith('*') or b.endswith('*'): return True
    sa = a in SIGNED or a in {canon(x) for x in SIGNED}; sb = b in SIGNED or (b not in UNSIGNED and b not in {canon(x) for x in UNSIGNED})
    return sa != sb

def ghidra_decls(f):
    """Типы параметров и локалов Ghidra: {имя: тип}."""
    d = {}
    for x in f['args'].split(','):
        x = x.strip()
        m = re.fullmatch(r'(.+?) ?(\**)(\w+)', x)
        if m and x != 'void': d[m.group(3)] = (m.group(1) + (' ' + m.group(2) if m.group(2) else '')).strip()
    for l in f['body']:
        m = re.fullmatch(r'\s+([\w ]+?) (\**)(\w+);', l)
        if m and m.group(1) not in ('return', 'goto'): d.setdefault(m.group(3), (m.group(1) + (' ' + m.group(2) if m.group(2) else '')).strip())
    return d

def gvar(name, gtype):
    """(имя, масштаб V+N, ширина *V/V[N]) по типу Ghidra."""
    t = gtype.strip()
    if t.endswith('*'):
        e = t[:-1].strip()
        w = 4 if e.endswith('*') else W.get(e)
        return (name, w or 1, w)
    return (name, 1, None)
