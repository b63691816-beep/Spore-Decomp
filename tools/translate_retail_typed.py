#!/usr/bin/env python3
"""Перевод retail-тел (SporeApp(V2).c) в C++ с именами полей -> src/auto/typed/.

Берём именованные методы (CSV by_body/fuzzy + vtable strict/cascade) без вызовов и
псевдоопераций Ghidra. Каждое обращение *(T*)(this+OFF) / this[N] / *this заменяется полем
класса (раскладка App1.pdb с точными смещениями баз; для 'shifted' классов из
retail_layout_drift.json применяется сдвиг). Функция отклоняется, если:
  - хоть одно обращение не попало ровно в начало скалярного поля той же ширины;
  - после замены остался 'this'/self-параметр;
  - класс помечен 'drift'; число параметров не совпало с заголовком;
  - не компилируется (g++ -fsyntax-only, -Werror=return-type) отдельно от остальных.
"""
import re, sys, csv, json, pickle, collections, subprocess, tempfile, os, argparse
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
import fill_from_retail as FR
import typed_body as TB

BAD = re.compile(r'\b(goto|CONCAT\w*|SUB\d+\w*|ZEXT\w*|SEXT\w*|stack0x\w*|DAT_\w+|PTR_\w+|_DAT_\w+|unaff_\w+|in_\w+|extraout_\w+|ExceptionList|LOCK|UNLOCK|halt_baddata|switchD\w*|LAB_\w+|s_\w+|u_\w+|_Src_\w+)\b')
CALL = re.compile(r'(?<![\w)])([A-Za-z_]\w*)\s*\(')
KW = {'if', 'while', 'for', 'return', 'sizeof', 'switch', 'do'}
W = {'undefined1': 1, 'byte': 1, 'char': 1, 'bool': 1, 'uchar': 1, 'undefined2': 2, 'short': 2, 'ushort': 2, 'word': 2,
     'undefined4': 4, 'int': 4, 'uint': 4, 'float': 4, 'dword': 4, 'undefined8': 8, 'double': 8, 'longlong': 8, 'ulonglong': 8}

CANON = {'uint': 'unsigned int', 'byte': 'unsigned char', 'uchar': 'unsigned char', 'ushort': 'unsigned short',
         'word': 'unsigned short', 'dword': 'unsigned int', 'undefined4': 'unsigned int', 'ulong': 'unsigned long',
         'bool8': 'unsigned char', 'undefined1': 'unsigned char', 'undefined2': 'unsigned short', 'longlong': 'long long',
         'ulonglong': 'unsigned long long', 'wchar16': 'unsigned short'}
def canon(t):
    t = re.sub(r'\bconst\b', '', t)
    t = re.sub(r'\s*\*\s*', '*', t).strip()
    core = t.rstrip('*'); st = t[len(core):]
    return CANON.get(core.strip(), core.strip()) + st

def shadow(gargs, ptypes, keep=()):
    """Параметры, у которых тип Ghidra != объявленному, получают имя a_N и локальную копию
    'GT param_N = (GT)a_N;' -> тело retail выполняется с исходными типами (знаковость, арифметика)."""
    names, pre = [], []
    for i, (g, pt) in enumerate(zip(gargs, ptypes)):
        pn = 'param_%d' % (i + 1)
        gt = g.rsplit(pn, 1)[0].strip() if pn in g else g.rsplit(' ', 1)[0].strip()
        if pn in keep or canon(gt) == canon(pt):
            names.append('%s %s' % (pt, pn)); continue
        names.append('%s a_%d' % (pt, i + 1))
        src = '&a_%d' % (i + 1) if pt.strip().endswith('&') else 'a_%d' % (i + 1)
        fl = lambda t: canon(t) in ('float', 'double', 'float10')
        if fl(gt) != fl(pt) and not pt.strip().endswith('&'):
            pre.append('  %s %s = *(%s *)&%s;' % (gt, pn, gt, src))    # float <-> целое: те же биты, не значение
        else:
            pre.append('  %s %s = (%s)%s;' % (gt, pn, gt, src))
    return ', '.join(names), pre

def safe_unshadow(txt, pre):
    """Без теневой копии можно, если несовпавшие параметры только копируются/сравниваются на ==/!=
    (нет арифметики, сдвигов, <, >, индексации) - тогда тип сигнатуры не меняет смысл."""
    for p in pre:
        if re.search(r'\b(float|double|float10)\b|= \*\(', p): return False
        pn = re.search(r'(param_\d+) =', p).group(1)
        op = r'(?:<<|>>|[-+*/%<>&|^\[]|\.)'
        if re.search(r'\b' + pn + r'\b\s*(?!->|>=|<=|==|!=)' + op, txt) or re.search(r'(?<![-=!<>])' + op + r'\s*' + pn + r'\b', txt.replace('->', '  ')):
            return False
    return True

def build_callees(retail, names, H, hflat, flatm, byshort):
    """Именованные retail-функции, которые можно вызвать из переведённого тела:
    {имя V2: {'kind': 'method', q, m, gret} | {'kind': 'free', q, ret, params, gret, decl}}."""
    sigs = pickle.load(open('/tmp/pdb_procsigs.pkl', 'rb'))
    short_sigs = collections.defaultdict(list)
    for v in sigs.values():
        for c in v:
            if c['q'].startswith('$'): continue
            last = re.sub(r'<.*', '', c['q'].split('::')[-1])
            if c not in short_sigs[last]: short_sigs[last].append(c)
    out = {}
    for f in retail:
        n = f['name']
        if n not in names or n in out: continue
        full, tag = names[n]
        args = [x.strip() for x in f['args'].split(',') if x.strip() and x.strip() != 'void']
        base = re.sub(r'^namespace_', '', re.sub(r'_[0-9a-f]{6}$', '', n))
        if f['cc'] in ('__thiscall', '__fastcall'):
            if f['cc'] == '__fastcall' and len(args) > 1: continue
            if full:
                own, meth = full.rsplit('::', 1)
                q = hflat.get(flat(own.replace("`anonymous-namespace'", '_anonymous_namespace_')))
                cands = [(q, m) for m in H[q]['methods'] if m['name'] == meth and not m['static']] if q else []
            else:
                cands = list({id(m): (q, m) for q, m in flatm.get(n, []) + flatm.get(base, [])}.values())
            cands = [(q, m) for q, m in cands if len(m['params']) == len(args) - 1]
            if len(cands) == 1 and cands[0][1]['ret'] and cands[0][1]['name'] not in (cands[0][0].split('::')[-1],):
                out[n] = {'kind': 'method', 'q': cands[0][0], 'm': cands[0][1], 'gret': f['ret']}
        elif not full:
            cands = [c for c in sigs.get(n, []) + sigs.get(base, []) if len(c['params']) == len(args)]
            if not cands and re.fullmatch(r'[A-Za-z]\w*', base):
                cands = [c for c in short_sigs.get(base, []) if len(c['params']) == len(args)]
            if len({(c['q'], c['ret'], tuple(c['params'])) for c in cands}) != 1 or not sig_compatible(cands[0], args, f): continue
            c = cands[0]; q = c['q']
            if '`' in q or '<' in q: continue
            short = q.split('::')[-1]; owner = '::'.join(q.split('::')[:-1])
            if owner in H:
                if not any(m['name'] == short and m['static'] for m in H[owner]['methods']): continue
                decl = ''
            elif owner:
                ns = owner.split('::')
                decl = ' '.join('namespace %s {' % x for x in ns) + ' %s %s(%s); ' % (c['ret'], short, ', '.join(c['params'])) + '}' * len(ns)
            else:
                decl = '%s %s(%s);' % (c['ret'], q, ', '.join(c['params']))
            out[n] = {'kind': 'free', 'q': q, 'ret': c['ret'], 'params': c['params'], 'gret': f['ret'], 'decl': decl,
                      'hdr_owner': owner if owner in H else None}
    return out

def sig_compatible(c, args, f):
    """Сигнатура PDB совместима с прототипом Ghidra: та же ширина и float-ность каждого параметра."""
    def kind(t):
        t = t.strip()
        if t.endswith('*') or t.endswith('&'): return ('p', 4)
        core = re.sub(r'\bconst\b', '', t).strip()
        if core in ('float', 'double', 'float10'): return ('f', 8 if core != 'float' else 4)
        return ('i', psz(core))
    for a, pt in zip(args, c['params']):
        gt = a.rsplit(' ', 1)[0].strip() + ('*' if a.rsplit(' ', 1)[-1].startswith('*') else '')
        gk, pk = kind(gt), kind(pt)
        if gk[0] == 'f' or pk[0] == 'f':
            if gk != pk: return False
        elif pk[1] is not None and gk[1] is not None and pk[1] != gk[1]: return False
    return True

def drop_casts(txt, ptypes):
    """(T)(param_N) -> param_N, если T совпадает с объявленным типом параметра."""
    for i, pt in enumerate(ptypes):
        txt = txt.replace('(%s)(param_%d)' % (pt, i + 1), 'param_%d' % (i + 1))
    return txt

def gxx(src):
    with tempfile.NamedTemporaryFile('w', suffix='.cpp', delete=False, encoding='latin-1') as fh: fh.write(src)
    r = subprocess.run(['g++', '-m32', '-isystem', str(ROOT / 'tools/inc32'), '-fsyntax-only', '-w', '-Werror=return-type', '-I', str(ROOT / 'headers'), '-I', str(ROOT / 'tools'), fh.name], capture_output=True, text=True)
    os.unlink(fh.name)
    return r

def flat(s): return re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--csv-body', required=True); ap.add_argument('--csv-fuzzy', required=True)
    ap.add_argument('--vtable-csv', nargs='*', default=[]); ap.add_argument('--out', default=str(ROOT / 'src/auto/typed'))
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    retail = pickle.load(open('/tmp/retail.pkl', 'rb')); H = pickle.load(open('/tmp/hdr.pkl', 'rb'))
    P = pickle.load(open('/tmp/pdb_classes.pkl', 'rb'))
    drift = json.load(open(ROOT / 'tools/retail_layout_drift.json'))
    hflat = {flat(q): q for q in H}
    # PDB-раскладка с базами (абсолютные смещения): off -> (name, kind, size, owner)
    memo = {}
    def layout(cn, base=0, depth=0):
        key = (cn, base)
        if key in memo: return memo[key]
        out = {}; c = P.get(cn)
        if c and depth < 20:
            for bn, bo in c['bases']:
                for k, v in layout(bn, base + bo, depth + 1).items(): out.setdefault(k, v)
            for o, n, ti, kind, sz in c['members']: out.setdefault(base + o, (n, kind, sz, cn))
        memo[key] = out; return out
    pflat = {flat(cn): cn for cn in P}
    # имена: адрес/имя V2 -> (Class, Method, source)
    names = {}
    for tag, p in (('by_body', a.csv_body), ('fuzzy', a.csv_fuzzy)):
        for r in csv.DictReader(open(p)): names.setdefault(r['name_from_pdb_decompile'], (None, tag))
    for p in a.vtable_csv:
        tag = 'vtable-strict' if 'strict' in p else 'vtable-cascade'
        for r in csv.DictReader(open(p)):
            if r['unique'] == '1': names.setdefault(r['retail_func'], (r['name'], tag))
    byshort = collections.defaultdict(list)
    for q, c in H.items():
        for m in c['methods']:
            if not m['static']: byshort[m['name']].append((q, m))
    flatm = collections.defaultdict(list)
    for q, c in H.items():
        for m in c['methods']:
            if not m['static']:
                parts = q.split('::')
                for i in range(len(parts)): flatm[flat('::'.join(parts[i:])) + '_' + m['name']].append((q, m))
    done = FR.defined_set()
    global TY
    TY = TB.Typer(P, H, drift)
    TY.callees = build_callees(retail, names, H, hflat, flatm, byshort)
    # известные вспомогательные функции retail без PDB-имени: (VA-имя -> синтетический вызов, объявление)
    HELPERS = {
        'FUN_00f47380': ('Spore_OperatorDelete', 'void', ['void *'], 'void Spore_OperatorDelete(void *);'),   # if (p) allocator->Free(p)
        'FUN_00838320': ('Spore_ArgumentsMain', 'void', ['EA::ArgScript::cArguments *', 'int'],
                         'namespace EA { namespace ArgScript { class cArguments; } } void Spore_ArgumentsMain(EA::ArgScript::cArguments *, int);'),  # cArguments::MainArguments(this, 0, x, x)
    }
    for _f in retail:
        _h = HELPERS.get(_f['name'])
        if _h: TY.callees[_h[0]] = {'kind': 'free', 'q': _h[0], 'ret': _h[1], 'params': _h[2], 'gret': _f['ret'], 'decl': _h[3], 'hdr_owner': None}
    # строковые литералы Ghidra (s_<текст>_<VA>, u_<текст>_<VA>) -> настоящие литералы из релизного exe
    import struct as _st
    _exe = open('/data/SporeBin/SporeApp.exe', 'rb').read(); _pe = _st.unpack_from('<I', _exe, 0x3c)[0]
    _ns = _st.unpack_from('<H', _exe, _pe + 6)[0]; _os = _st.unpack_from('<H', _exe, _pe + 20)[0]; _secs = []
    for _i in range(_ns):
        _nm, _vs, _va, _rs, _ro = _st.unpack_from('<8sIIII', _exe, _pe + 24 + _os + 40 * _i); _secs.append((0x400000 + _va, max(_vs, _rs), _ro, _rs))
    def _rd(va):
        for b, sz, ro, rs in _secs:
            if b <= va < b + min(sz, rs): return ro + va - b
    def _cstr(va, wide):
        o = _rd(va)
        if o is None: return None
        if wide:
            e = o
            while e + 1 < len(_exe) and _exe[e:e + 2] != b'\0\0': e += 2
            raw = _exe[o:e].decode('utf-16le', 'replace')
        else:
            e = _exe.index(b'\0', o); raw = _exe[o:e].decode('latin1')
        if len(raw) > 200 or any(ord(c) < 9 for c in raw): return None
        esc = raw.replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\r', '\\r').replace('\t', '\\t').replace('?', '\\?')
        esc = ''.join(c if 32 <= ord(c) < 127 or c in '\\' else '\\x%02x' % ord(c) if ord(c) < 256 else '?' for c in esc) if not wide else ''.join(c if 32 <= ord(c) < 127 else '?' for c in esc)
        return ('L"%s"' if wide else '"%s"') % esc
    _lit = re.compile(r'(?<![A-Za-z0-9_&*])([su])_[A-Za-z0-9_]*?_?([0-9a-f]{8})\b(?!\.|\[|\s*[+-]\s)')
    def _litsub(m):
        r = _cstr(int(m.group(2), 16), m.group(1) == 'u')
        return r if r else m.group(0)
    _nlit = 0
    for _f in retail:
        if any(('s_' in l or 'u_' in l) for l in _f['body']): _f['body'] = [_lit.sub(_litsub, l) for l in _f['body']]
    # безымянные функции retail как внешние "C" вызовы по сигнатуре Ghidra (линкуются заглушками каркаса)
    _tmap = {'undefined': 'unsigned char', 'undefined1': 'unsigned char', 'undefined2': 'unsigned short', 'undefined3': 'unsigned int',
             'undefined4': 'unsigned int', 'undefined8': 'unsigned long long', 'longlong': 'long long', 'ulonglong': 'unsigned long long',
             'code': 'void', 'bool': 'bool', 'byte': 'unsigned char', 'uint': 'unsigned int', 'ushort': 'unsigned short', 'uchar': 'unsigned char'}
    def _ctype(t):
        t = t.strip(); stars = ''
        while t.endswith('*'): stars += '*'; t = t[:-1].strip()
        t = re.sub(r'\bconst\b', '', t).strip()
        base = _tmap.get(t, t)
        if re.search(r'[^A-Za-z0-9_ :]', base): return None
        return base + (' ' + stars if stars else '')
    def _split_args(a):
        a = a.strip()
        if a in ('', 'void'): return []
        out, d, cur = [], 0, ''
        for ch in a:
            if ch in '(<[': d += 1
            if ch in ')>]': d -= 1
            if ch == ',' and d == 0: out.append(cur); cur = ''
            else: cur += ch
        out.append(cur); return [x.strip() for x in out]
    _nfun = 0
    for _f in retail:
        _n = _f['name']
        if not re.match(r'^(thunk_)?FUN_[0-9a-f]{8}$', _n) or _n in TY.callees or '...' in _f['args']: continue
        _ps = []; _ok = True
        for _a in _split_args(_f['args']):
            _m = re.match(r'^(.*?)(\**)\s*([A-Za-z_]\w*)(\[\d*\])?$', _a)
            if not _m: _ok = False; break
            _t = _ctype(_m.group(1) + _m.group(2))
            if _t is None or _m.group(4): _ok = False; break
            _ps.append(_t)
        _r = _ctype(_f['ret'])
        if not _ok or _r is None: continue
        TY.callees[_n] = {'kind': 'free', 'q': _n, 'ret': _r, 'params': _ps, 'gret': _f['ret'],
                          'decl': 'extern "C" %s %s(%s);' % (_r, _n, ', '.join(_ps) if _ps else 'void'), 'hdr_owner': None}
        _nfun += 1
    print('внешние FUN_ вызовы:', _nfun)
    _rn = {k: v[0] for k, v in HELPERS.items()}
    _rx = re.compile(r'\b(' + '|'.join(_rn) + r')\b')
    for _f in retail:
        if any(k in l for l in _f['body'] for k in _rn): _f['body'] = [_rx.sub(lambda m: _rn[m.group(1)], l) for l in _f['body']]
    st0 = collections.Counter(v['kind'] for v in TY.callees.values()); print('callees', dict(st0))
    st = collections.Counter(); out = collections.defaultdict(list)
    for f in retail:
        n = f['name']
        if n not in names: continue
        full, tag = names[n]
        body = '\n'.join(f['body'])
        _nolit = re.sub(r'L?"(?:\\.|[^"\\])*"', '""', body)
        if BAD.search(_nolit) or [x for x in CALL.findall(_nolit) if x not in KW and x not in TY.callees]: continue
        st['candidate'] += 1
        if full:
            own, meth = full.rsplit('::', 1)
            q = hflat.get(flat(own.replace("`anonymous-namespace'", '_anonymous_namespace_')))
            cands = [(q, m) for m in H[q]['methods'] if m['name'] == meth and not m['static']] if q else []
        else:
            base = re.sub(r'^namespace_', '', re.sub(r'_[0-9a-f]{6}$', '', n))
            cands = list({id(m): (q, m) for q, m in flatm.get(n, []) + flatm.get(base, [])}.values())
        args = [x.strip() for x in f['args'].split(',') if x.strip() and x.strip() != 'void']
        if f['cc'] == '__thiscall': self_, rargs = 'this', args[1:]
        elif f['cc'] == '__fastcall': self_, rargs = 'param_1', args[1:]
        else: st['cdecl_to_free_pass'] += 1; continue
        if f['cc'] == '__fastcall' and len(rargs) > 0: st['rej_fastcall_args'] += 1; continue
        cands = [(q, m) for q, m in cands if len(m['params']) == len(rargs)]
        byshort_used = False
        if not cands and not full and re.fullmatch(r'[A-Za-z]\w*', base):
            # только имя метода (CSV без класса): класс определяется, если имя+арность уникальны во всех заголовках;
            # проверка - тело должно обращаться к полям/vtable этого класса (иначе отказ ниже)
            sc = [(q, m) for q, m in byshort.get(base, []) if len(m['params']) == len(rargs)]
            if len({q for q, m in sc}) == 1 and len(sc) == 1: cands = sc; byshort_used = True
        if len({q + '::' + m['name'] for q, m in cands}) != 1 or len(cands) != 1:
            st['rej_resolve'] += 1
            if os.environ.get('TRT_DEBUG'): print('RESOLVE', n, f['cc'], len(rargs), len(cands), sorted({q + '::' + m['name'] + str(len(m['params'])) for q, m in cands})[:3], [(q2, len(m2['params'])) for q2, m2 in (list({id(m): (q, m) for q, m in flatm.get(n, []) + flatm.get(re.sub(r'^namespace_', '', re.sub(r'_[0-9a-f]{6}$', '', n)), [])}.values()) if not full else [])][:3])
            continue
        q, m = cands[0]
        if q + '::' + m['name'] in done: st['rej_defined'] += 1; continue
        pc = pflat.get(flat(q)) or pflat.get(flat(q.replace('_anonymous_namespace_', "`anonymous namespace'")))
        if not pc: st['rej_no_pdb_class'] += 1; continue
        dr = drift.get(pc, {})
        if dr.get('kind') == 'drift': st['rej_drift_class'] += 1; continue
        T = dr.get('best', {}).get('threshold') if dr.get('kind') == 'shifted' else None
        D = dr.get('best', {}).get('delta', 0) if T is not None else 0
        gd = TB.ghidra_decls(f)
        vars0 = {self_: {'pc': pc, 'q': q, 'g': TB.gvar(self_, gd.get(self_, 'void *'))}}
        fail = []
        txt = TY.translate('\n'.join(f['body']), vars0, self_, gd, fail)
        if fail:
            st['rej_layout' if not any(x.startswith(('vc', 'code')) for x in fail) else 'rej_vcall'] += 1
            if os.environ.get('TRT_DEBUG'): print('FAIL', n, fail[:3])
            continue
        sv = re.escape(self_)
        if byshort_used:
            if TY.nrew < 2: st['rej_short_unverified'] += 1; continue
            tag = 'method-name+layout'
        if '(**(code' in '\n'.join(f['body']): st['with_vcalls'] += 1
        if re.search(r'\b' + sv + r'\b', txt): st['rej_self_left'] += 1; continue
        if not re.search(r'\bm\w*|\b\w+_\w*', txt) and False: pass
        # параметры: thiscall param_1.. -> как есть; fastcall без аргументов
        txt = re.sub(r'\(float10\)', '(double)', txt).replace('float10 ', 'double ')
        plist, pre = shadow(rargs if f['cc'] == '__thiscall' else [], m['params'])
        body0 = txt
        if pre: txt = '\n'.join(pre) + '\n' + txt
        mk = lambda pl: '%s %s::%s(%s)%s' % (m['ret'] if m['ret'] else 'void', q, m['name'], pl, ' const' if m['const'] else '')
        sig = mk(plist)
        if m['name'] in (q.split('::')[-1], '~' + q.split('::')[-1]) or not m['ret']:
            st['rej_ctor_dtor'] += 1; continue
        code = '%s\n{\n%s\n}\n' % (sig, txt)
        incs = sorted({H[q]['header']} | {H[u]['header'] for u in TY.used if u in H})
        hdr = '#include "compat.h"\n' + ''.join('#include "%s"\n' % i for i in incs) + ''.join(d + '\n' for d in TY.decls)
        r = None
        if pre and safe_unshadow(body0, pre):          # без теневых копий, если смысл не меняется
            code2 = '%s\n{\n%s\n}\n' % (mk(', '.join('%s param_%d' % (pt, i + 1) for i, pt in enumerate(m['params']))), drop_casts(body0, m['params']))
            r = gxx(hdr + code2)
            if not r.returncode: code, pre = code2, []
        if r is None or r.returncode: r = gxx(hdr + code)
        if pre and not r.returncode: st['shadowed_params'] += len(pre)
        if r.returncode:
            st['rej_compile'] += 1
            if os.environ.get('TRT_DEBUG'): print('=====', q, m['name'], '\n', code, r.stderr[:600])
            continue
        st['accepted'] += 1; done.add(q + '::' + m['name'])
        note = '// %s (SporeApp(V2).c:%d, name via %s, retail body typed by App1.pdb layout%s)\n' % (n, f['line'], tag, ', shift %+d from 0x%x' % (D, T) if T is not None else '')
        out[flat(q) + '.cpp'].append((H[q]['header'], note + ''.join(d + '\n' for d in TY.decls) + code, incs))
    free_pass(a, retail, H, P, names, layout, pflat, drift, done, st, out)
    if a.write:
        od = Path(a.out); od.mkdir(exist_ok=True)
        for old in od.glob('*.cpp'): old.unlink()
        for fn, items in out.items():
            p = od / fn
            incs = sorted({i for it in items for i in (it[2] if len(it) > 2 else [it[0]]) if i})
            txt = '#include "compat.h"\n' + ''.join('#include "%s"\n' % i for i in incs) + '\n'
            p.write_text(txt + '\n'.join(it[1] for it in items) + '\n', encoding='latin-1')
    print(dict(st), 'files', len(out))
    if a.write:   # имена параметров из App1.pdb (param_N -> id, result, ...)
        subprocess.run([sys.executable, str(ROOT / 'tools/apply_pdb_names.py'), '--dirs', str(Path(a.out).name)], cwd=str(ROOT))

PSIZE = {1: {'char', 'byte', 'undefined1', 'uchar', 'bool', 'signed char', 'unsigned char', 'bool8'},
         2: {'short', 'ushort', 'wchar16', 'wchar_t', 'undefined2', 'word', 'unsigned short'},
         4: {'int', 'uint', 'undefined4', 'float', 'dword', 'long', 'ulong', 'unsigned int', 'unsigned long'},
         8: {'double', 'longlong', 'ulonglong', 'undefined8', 'long long', 'unsigned long long'}}
def psz(t):
    t = t.replace('const ', '').strip()
    for k, v in PSIZE.items():
        if t in v: return k
    return None

def free_pass(a, retail, H, P, names, layout, pflat, drift, done, st, out):
    sigs = pickle.load(open('/tmp/pdb_procsigs.pkl', 'rb'))
    short_sigs = collections.defaultdict(list)
    for v in sigs.values():
        for c in v:
            if c['q'].startswith('$'): continue
            last = re.sub(r'<.*', '', c['q'].split('::')[-1])
            if c not in short_sigs[last]: short_sigs[last].append(c)
    plain_defined = set()
    for d in ('src/auto/simple', 'src/auto/stubbed', 'src/auto/full', 'src'):
        for p in (ROOT / d).rglob('*.cpp'):
            plain_defined |= set(re.findall(r'^[^\s/#][^\n;(]*?\b(\w+)\s*\(', p.read_text(encoding='latin-1'), re.M))
    for f in retail:
        n = f['name']
        if n not in names or f['cc'] in ('__thiscall', '__fastcall'): continue
        if names[n][0]: continue                     # vtable-имена - только методы
        tag = names[n][1]
        body = '\n'.join(f['body'])
        _nolit = re.sub(r'L?"(?:\\.|[^"\\])*"', '""', body)
        if BAD.search(_nolit) or [x for x in CALL.findall(_nolit) if x not in KW and x not in TY.callees]: continue
        st['free_candidate'] += 1
        args = [x.strip() for x in f['args'].split(',') if x.strip() and x.strip() != 'void']
        base = re.sub(r'^namespace_', '', re.sub(r'_[0-9a-f]{6}$', '', n))
        cands = [c for c in sigs.get(n, []) + sigs.get(base, []) if len(c['params']) == len(args)]
        uniq = {(c['q'], c['ret'], tuple(c['params'])) for c in cands}
        if not uniq and re.fullmatch(r'[A-Za-z]\w*', base):
            # имя без пространства имён: ищем по последнему компоненту среди всех сигнатур PDB
            sc = [c for c in short_sigs.get(base, []) if len(c['params']) == len(args)]
            if len({(c['q'], c['ret'], tuple(c['params'])) for c in sc}) == 1 and sig_compatible(sc[0], args, f):
                cands = sc; uniq = {(sc[0]['q'], sc[0]['ret'], tuple(sc[0]['params']))}; tag = 'short-name+pdb-sig'
        if len(uniq) != 1:
            st['free_rej_resolve'] += 1
            if os.environ.get('TRT_DEBUG'): print('FRESOLVE', n, len(args), len(uniq), [len(c2['params']) for c2 in sigs.get(n, []) + sigs.get(base, [])][:5])
            continue
        c = cands[0]; q = c['q']; short = q.split('::')[-1]
        if q in done or ('::' not in q and short in plain_defined): st['free_rej_defined'] += 1; continue
        # типы: классы должны быть в headers/
        incs = set(); okt = True; clsparams = {}
        for i, t in enumerate([c['ret']] + c['params']):
            core = re.sub(r'\b(const)\b|[*&]', '', t).strip()
            if psz(core) or core == 'void': 
                continue
            hq = core if core in H else None
            if not hq: okt = False; break
            incs.add(H[hq]['header'])
            if i and t.endswith('*') and t.count('*') == 1: clsparams['param_%d' % i] = core
            elif i: okt = False
        if not okt: st['free_rej_types'] += 1; continue
        owner = '::'.join(q.split('::')[:-1])
        is_static = owner in H and any(m['name'] == short and m['static'] for m in H[owner]['methods'])
        if owner in H and not is_static: st['free_rej_not_static'] += 1; continue
        if owner in H: incs.add(H[owner]['header'])
        gd = TB.ghidra_decls(f); vars0 = {}; fail = []
        for pv, core in clsparams.items():
            pc = TY.pc_of(core)
            if not pc or drift.get(pc, {}).get('kind') == 'drift': fail.append('cls'); break
            vars0[pv] = {'pc': pc, 'q': core, 'g': TB.gvar(pv, gd.get(pv, 'int'))}
        txt = None if fail else TY.translate('\n'.join(f['body']), vars0, None, gd, fail)
        if not fail and re.search(r'\bcode\b', txt): fail.append('code-left')
        if fail:
            st['free_rej_layout' if not any(x.startswith(('vc', 'code')) for x in fail) else 'free_rej_vcall'] += 1
            if os.environ.get('TRT_DEBUG'): print('FFAIL', n, fail[:3])
            continue
        txt = re.sub(r'\(float10\)', '(double)', txt).replace('float10 ', 'double ')
        params, pre = shadow(args, c['params'], keep=set(clsparams))
        body0 = txt
        if pre: txt = '\n'.join(pre) + '\n' + txt
        decl = ''
        anon = "`anonymous namespace'" in q
        if anon:
            ns = ['' if x == "`anonymous namespace'" else x for x in q.split('::')[:-1]]
            mkcode = lambda pl, b, ns=ns, c=c, short=short: ' '.join(('namespace %s {' % x).replace('namespace  {', 'namespace {') for x in ns) + \
                '\n%s %s(%s)\n{\n%s\n}\n' % (c['ret'], short, pl, b) + '}' * len(ns) + '\n'
        else:
            if not is_static and '::' in q:
                ns = q.split('::')[:-1]
                decl = ' '.join('namespace %s {' % x for x in ns) + ' %s %s(%s); ' % (c['ret'], short, ', '.join(c['params'])) + '}' * len(ns) + '\n'
            elif '::' not in q:
                decl = '%s %s(%s);\n' % (c['ret'], q, ', '.join(c['params']))
            mkcode = lambda pl, b, decl=decl, c=c, q=q: '%s%s %s(%s)\n{\n%s\n}\n' % (decl, c['ret'], q, pl, b)
        code = mkcode(params, txt)
        incs |= {H[u]['header'] for u in TY.used if u in H}
        hdr = '#include "compat.h"\n' + ''.join('#include "%s"\n' % i for i in sorted(incs)) + ''.join(d + '\n' for d in TY.decls)
        r = None
        if pre and safe_unshadow(body0, pre):
            params2 = ', '.join('%s param_%d' % (t, i + 1) for i, t in enumerate(c['params']))
            code2 = mkcode(params2, drop_casts(body0, c['params']))
            r = gxx(hdr + code2)
            if not r.returncode: code, pre = code2, []
        if r is None or r.returncode: r = gxx(hdr + code)
        if pre and not r.returncode: st['free_shadowed_params'] += len(pre)
        if r.returncode: st['free_rej_compile'] += 1; continue
        st['free_accepted'] += 1; done.add(q)
        note = '// %s (SporeApp(V2).c:%d, name via %s, signature from App1.pdb%s)\n' % (n, f['line'], tag, ', params typed by App1.pdb layout' if clsparams else '')
        key = (flat(owner) if owner else 'global_free_functions') + '.cpp'
        out[key].append((sorted(incs)[0] if incs else None, note + ''.join(d + '\n' for d in TY.decls) + code, sorted(incs)))

if __name__ == '__main__':
    main()
