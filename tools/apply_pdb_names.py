#!/usr/bin/env python3
"""apply_pdb_names.py - имена параметров из App1.pdb для восстановленных функций.

Для каждого определения `RET Q::Name(T1 p1, ...)` в src/auto/simple/ и src/auto/typed/ ищется процедура
App1.pdb с тем же полным именем и числом параметров (без this), типы параметров должны совпадать
по виду (указатель/целое/float, ширина). Если все кандидаты PDB дают один и тот же список имён,
param_N / a_N / value переименовываются в настоящие имена исходника EA (например `id`, `ms`, `pCommandLineString`).
Отказ (имя остаётся), если имя PDB уже встречается в теле/сигнатуре как идентификатор (иначе оно бы
затенило поле класса или локальную переменную) или совпадает с макросом/ключевым словом.
Проверка: каждый изменённый файл компилируется (g++ -m32 -fsyntax-only), иначе файл откатывается.
  python3 tools/apply_pdb_names.py [--dirs src/auto/simple auto_typed] [--dry]
"""
import os, re, sys, pickle, argparse, subprocess, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GXX = ['g++', '-m32', '-isystem', os.path.join(ROOT, 'tools/inc32'), '-fsyntax-only', '-w', '-Werror=return-type',
       '-I', os.path.join(ROOT, 'headers'), '-I', os.path.join(ROOT, 'tools'), '-x', 'c++', '-']
GENERIC = re.compile(r'^(param_\d+|a_\d+|value|__formal)$')
RESERVED = {'small', 'near', 'far', 'min', 'max', 'interface', 'pascal', 'cdecl', 'this', 'new', 'delete', 'operator',
            'class', 'struct', 'union', 'template', 'typename', 'default', 'register', 'auto', 'signed', 'unsigned',
            'char', 'int', 'short', 'long', 'float', 'double', 'bool', 'void', 'const', 'volatile', 'static', 'extern',
            'export', 'friend', 'inline', 'mutable', 'private', 'protected', 'public', 'virtual', 'explicit', 'this',
            'errno', 'stdin', 'stdout', 'stderr', 'assert', 'offsetof', 'major', 'minor', 'unix', 'linux', 'i386',
            'fd_set', 'environ', 'timezone', 'daylight', 'abs', 'sqrt', 'and', 'or', 'not', 'xor', 'bitand', 'bitor',
            'compl', 'and_eq', 'or_eq', 'xor_eq', 'not_eq', 'code', 'byte', 'uint', 'word', 'dword', 'ulong', 'uchar',
            'ushort', 'undefined', 'bool8', 'int8', 'int16', 'int32', 'int64', 'uint8', 'uint16', 'uint32', 'uint64'}
SIZES = {'char': 1, 'signed char': 1, 'unsigned char': 1, 'bool': 1, 'bool8': 1, 'byte': 1, 'uchar': 1, 'undefined1': 1,
         'int8': 1, 'uint8': 1, 'short': 2, 'unsigned short': 2, 'wchar_t': 2, 'ushort': 2, 'undefined2': 2, 'int16': 2,
         'uint16': 2, 'double': 8, 'long long': 8, 'unsigned long long': 8, 'int64': 8, 'uint64': 8, '__int64': 8,
         'unsigned __int64': 8}

def kind(t):
    t = re.sub(r'\b(const|volatile|struct|class|enum)\b', '', t).strip()
    if t.endswith('*') or t.endswith('&') or t.endswith(']'): return 'p'
    t = re.sub(r'\s+', ' ', t)
    if t == 'float': return 'f4'
    if t in ('double', 'float10'): return 'f8'
    return 'i%d' % SIZES.get(t, 4)

def split_top(s):
    out, d, cur = [], 0, ''
    for c in s:
        if c in '(<[': d += 1
        elif c in ')>]': d -= 1
        if c == ',' and d == 0: out.append(cur); cur = ''; continue
        cur += c
    if cur.strip(): out.append(cur)
    return [x.strip() for x in out]

DEF = re.compile(r'^(?!\s|//|#)([^\n;{}()]*?)\b((?:[A-Za-z_]\w*::)*~?[A-Za-z_]\w*)\(([^()]*(?:\([^()]*\)[^()]*)*)\)(\s*const)?\s*\n\{\n', re.M)

def find_body_end(txt, i):
    d = 0
    for j in range(i, len(txt)):
        if txt[j] == '{': d += 1
        elif txt[j] == '}':
            d -= 1
            if d == 0: return j + 1
    return len(txt)

def pdb_names(L, q, ptypes):
    cands = L.get(q, [])
    lists = set()
    for e in cands:
        ps = [(n, t) for n, t in e['params'] if n != 'this']
        if len(ps) != len(ptypes): continue
        if any(kind(t) != kind(pt) for (n, t), pt in zip(ps, ptypes)): continue
        lists.add(tuple(n for n, t in ps))
    return next(iter(lists)) if len(lists) == 1 else None

def ns_qualify(txt, pos):
    """Полное имя для определения внутри `namespace X { ... }` (свободные функции src/auto/typed)."""
    stack = []
    for m in re.finditer(r'namespace\s+(\w+)?\s*\{|\{|\}', txt[:pos]):
        if m.group(0).startswith('namespace'): stack.append(m.group(1) or '`anonymous namespace\'')
        elif m.group(0) == '{': stack.append(None)
        elif stack: stack.pop()
    return [s for s in stack if s is not None]

def process(txt, L, st):
    out, last = [], 0
    for m in DEF.finditer(txt):
        ret, q, params, const = m.group(1), m.group(2), m.group(3), m.group(4)
        bstart = m.end() - 2; bend = find_body_end(txt, bstart)
        ps = split_top(params) if params.strip() not in ('', 'void') else []
        parsed = []
        for p in ps:
            pm = re.fullmatch(r'(.*?)\b([A-Za-z_]\w*)\s*$', p)
            if not pm or not pm.group(1).strip(): parsed = None; break
            parsed.append((pm.group(1).strip(), pm.group(2)))
        if not parsed: continue
        if not any(GENERIC.match(n) for t, n in parsed): continue
        st['defs'] += 1
        fq = '::'.join(ns_qualify(txt, m.start()) + [q])
        names = pdb_names(L, fq, [t for t, n in parsed]) or pdb_names(L, q, [t for t, n in parsed])
        if not names: st['no_pdb'] += 1; continue
        body = txt[bstart:bend]
        idents = set(re.findall(r'\b[A-Za-z_]\w*\b', body + ' ' + ret + ' ' + q))
        sigtxt = txt[m.start():bstart]
        newsig, ren = sigtxt, {}
        for (t, old), new in zip(parsed, names):
            if not GENERIC.match(old) or not new or new.startswith('__') or new in RESERVED or new.isupper(): continue
            if new in idents or new in [n for t2, n in parsed] or new in ren.values(): st['collide'] += 1; continue
            ren[old] = new
        if not ren: continue
        newsig = re.sub(r'\(.*\)', lambda mm: '(' + ', '.join('%s %s' % (t, ren.get(n, n)) for t, n in parsed) + ')',
                        sigtxt.split('\n')[0], count=1) + sigtxt[len(sigtxt.split('\n')[0]):]
        for old, new in ren.items():
            body = re.sub(r'\b%s\b' % re.escape(old), new, body)
        out.append(txt[last:m.start()]); out.append(newsig); out.append(body); last = bend
        st['renamed_params'] += len(ren); st['funcs'] += 1
    out.append(txt[last:])
    return ''.join(out)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dirs', nargs='+', default=['src/auto/simple', 'src/auto/typed'])
    ap.add_argument('--dry', action='store_true')
    a = ap.parse_args()
    L = pickle.load(open('/tmp/pdb_locals.pkl', 'rb'))
    st = collections.Counter()
    for d in a.dirs:
        for fn in sorted(os.listdir(os.path.join(ROOT, d))):
            if not fn.endswith('.cpp'): continue
            p = os.path.join(ROOT, d, fn)
            txt = open(p, encoding='latin-1').read()
            new = process(txt, L, st)
            if new == txt: continue
            r = subprocess.run(GXX, input=new.encode('latin-1'), capture_output=True)
            if r.returncode:
                st['file_rollback'] += 1
                print('ROLLBACK', p, r.stderr.decode()[:400]); continue
            st['files'] += 1
            if not a.dry: open(p, 'w', encoding='latin-1').write(new)
    print(dict(st))

if __name__ == '__main__':
    main()
