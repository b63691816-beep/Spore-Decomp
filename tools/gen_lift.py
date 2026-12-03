#!/usr/bin/env python3
"""gen_lift.py - перенос в C (src/auto/c/lift_*.c) машинного кода, которого НЕТ в Ghidra-экспорте SporeApp(V2).c.

Ghidra не создала функции для ~33 тыс. фрагментов кода, на которые есть только ссылки из данных:
статические инициализаторы (таблица __initterm), маленькие виртуальные методы (vtable), колбэки (&LAB_...),
а также вызываемые адреса FUN_xxxxxxxx без тела. gen_c_tier.py направлял их в ghidra_trap/заглушки.
Здесь они дизассемблируются (objdump -M intel) и переводятся в C "один-в-один" (подъём x86 -> C):
  * регистры - локальные uint eax..edi; стек - локальный массив stk[] (esp - настоящий указатель в него),
    параметры копируются в stk[] над "адресом возврата" - [esp+N]/[ebp+N] работают как в оригинале;
  * флаги - по последней инструкции, их установившей (cmp/test/add/sub/...), только в пределах блока;
  * x87 - стек double fp[8] со статической глубиной; SSE - объединения ghidra_xmm;
  * вызовы V2-функций - по их сигнатуре Ghidra (thiscall: ecx первым, float/double/int64 из слотов стека),
    вызовы поднятых функций - по их сигнатуре (ecx?, слоты), импорты - через обёртки ghidra_imports.c;
  * непосредственные адреса (по .reloc) - GIMG()/указатели на функции.
Сигнатура поднятой функции: uint F([uint ecx,] [uint edx,] uint a0..aN-1); float в st0 возвращается через ghidra_st0.
Неподдержанная инструкция -> функция остаётся заглушкой (ghidra_unimplemented).
Запуск ПОСЛЕ gen_c_tier.py:  python3 tools/gen_lift.py [--jobs 4] [--limit N]
Затем дописывает ghidra_image.c/ghidra_runtime.c/ghidra_start.c с учётом поднятых функций.
"""
import os, re, sys, gc, json, struct, pickle, bisect, argparse, subprocess, collections, concurrent.futures as cf
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import gen_c_tier as G
import v2_retn as V2R
from pe_min import PE
OUT = G.OUT
EXE = G.EXE
INIT_LO, INIT_HI = 0x13cc80c, 0x13eb098          # __xc_a..__xc_z (initterm)
INITE_LO, INITE_HI = 0x13eb09c, 0x13eb0ac        # __xi_a..__xi_z (initterm_e)
MAX_FUNC = 16384
CRT_HI = 0x11E1CA0                                # статический CRT: [gen_c_tier.CRT_LO, CRT_HI); выше - снова код игры (RW, инициализаторы)
FUNCS_PER_FILE = 400

REG32 = ('eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi')
REG16 = {'ax': 'eax', 'cx': 'ecx', 'dx': 'edx', 'bx': 'ebx', 'sp': 'esp', 'bp': 'ebp', 'si': 'esi', 'di': 'edi'}
REG8L = {'al': 'eax', 'cl': 'ecx', 'dl': 'edx', 'bl': 'ebx'}
REG8H = {'ah': 'eax', 'ch': 'ecx', 'dh': 'edx', 'bh': 'ebx'}
PSIZE = {'BYTE': 1, 'WORD': 2, 'DWORD': 4, 'QWORD': 8, 'TBYTE': 10, 'XMMWORD': 16, 'FWORD': 6, 'MMWORD': 8}
UT = {1: 'uchar', 2: 'ushort', 4: 'uint', 8: 'ulonglong'}
STY = {1: 'char', 2: 'short', 4: 'int', 8: 'longlong'}
MASK = {1: '0xffu', 2: '0xffffu', 4: '0xffffffffu'}
SIGNBIT = {1: '0x80u', 2: '0x8000u', 4: '0x80000000u'}
PREFIXES = {'lock', 'rep', 'repz', 'repnz', 'repe', 'repne', 'data16', 'cs', 'ds', 'es', 'ss', 'fs', 'gs', 'bnd', 'notrack', 'addr16'}

class Unsupported(Exception): pass

# ------------------------------------------------------------------ дизассемблирование
LINE = re.compile(r'^\s*([0-9a-f]+):\t([0-9a-f ]+?)\s*(?:\t(.*))?$')

def objdump(lo, hi):
    r = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % lo, '--stop-address=0x%x' % hi, EXE],
                       capture_output=True, text=True, env=dict(os.environ, LC_ALL='C'))
    ins = []
    for l in r.stdout.split('\n'):
        m = LINE.match(l)
        if not m: continue
        a = int(m.group(1), 16); bs = bytes.fromhex(m.group(2).replace(' ', ''))
        if m.group(3) is None:
            if ins: ins[-1][1] += bs
            continue
        ins.append([a, bs, m.group(3).strip()])
    return ins

def parse_insn(text):
    t = re.sub(r'\s+#.*$', '', text).strip()
    t = re.sub(r'\s*<[^>]*>', '', t)
    parts = t.split(None, 1)
    pre = []
    while parts and parts[0] in PREFIXES:
        pre.append(parts[0]); parts = parts[1].split(None, 1) if len(parts) > 1 else []
    if not parts: return ' '.join(pre) or 'nop', [], pre
    mn = parts[0]; ops = []
    if len(parts) > 1:
        d = 0; cur = ''
        for c in parts[1]:
            if c in '[(': d += 1
            elif c in '])': d -= 1
            if c == ',' and d == 0: ops.append(cur.strip()); cur = ''; continue
            cur += c
        if cur.strip(): ops.append(cur.strip())
    return mn, ops, pre

def dis_job(args):
    t, hi = args
    return t, objdump(t, hi)

# ------------------------------------------------------------------ сбор целей
def load_ctx():
    st = json.load(open(os.path.join(OUT, 'tier_state.json')))
    pe = PE(EXE)
    img, rel = G.image_and_relocs()
    relset = set(rel)
    funcs = {int(k, 16): v for k, v in st['funcs'].items()}
    R = pickle.load(open('/data/cache/retail.pkl', 'rb')); va = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
    v2all = {}
    for f in R:
        v = va.get(f['line'])
        if v: v2all.setdefault(v, f['name'])
    bounds = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
    return st, pe, img, rel, relset, funcs, v2all, bounds

def iat_map(pe):
    d = pe.d; e = struct.unpack_from('<I', d, 0x3c)[0]
    irva, isz = struct.unpack_from('<II', d, e + 0x18 + 96 + 8)
    o = pe.off(pe.base + irva); m = {}
    while True:
        oft, ts, fc, name, ft = struct.unpack_from('<IIIII', d, o)
        if not (oft or name or ft): break
        dll = pe.cstr(pe.base + name).upper()
        k = 0
        while True:
            th = pe.u32(pe.base + (oft or ft) + 4 * k)
            if not th: break
            fn = ('#%d' % (th & 0xffff)) if th & 0x80000000 else pe.cstr(pe.base + th + 2)
            m[pe.base + ft + 4 * k] = (dll, fn)
            k += 1
        o += 20
    return m

# ------------------------------------------------------------------ сигнатуры
FLT = {'float': 'f', 'FLOAT': 'f', 'double': 'd', 'DOUBLE': 'd', 'float10': 'x', 'long double': 'x'}
Q8 = {'longlong', 'ulonglong', 'undefined8', 'int8', 'uint8', '__int64', 'LONGLONG', 'ULONGLONG', 'uint64_t', 'int64_t',
      'unsigned long long', 'long long', 'DWORDLONG', 'ULONG64', 'LONG64', 'UINT64', 'INT64', 'QWORD', 'qword'}
SCALAR0 = {'int', 'uint', 'char', 'uchar', 'short', 'ushort', 'long', 'ulong', 'bool', 'byte', 'word', 'dword', 'sbyte',
           'undefined', 'undefined1', 'undefined2', 'undefined3', 'undefined4', 'uint3', 'int3', 'wchar_t', 'wchar16',
           'unsigned int', 'unsigned char', 'unsigned short', 'unsigned long', 'signed char', 'unsigned', 'signed',
           'size_t', 'code', 'BOOL', 'DWORD', 'UINT', 'HRESULT', 'LONG', 'ULONG', 'WORD', 'BYTE', 'HANDLE', 'HWND',
           'BOOLEAN', 'CHAR', 'WCHAR', 'SHORT', 'USHORT', 'UCHAR', 'INT', 'LPARAM', 'WPARAM', 'LRESULT', 'pointer', 'pointer32'}

def scalar_typedefs(thead):
    S = set(SCALAR0)
    defs = re.findall(r'typedef\s+([^;{}]*?)\s*\b(\w+)\s*;', thead)
    for _ in range(4):
        for body, n in defs:
            b = body.strip()
            if '*' in b or b.startswith('enum') or b in S or re.fullmatch(r'((un)?signed\s+)?(char|short|int|long|long long|__int64)', b):
                S.add(n)
    return S

def classify(t, S):
    t = re.sub(r'\b(const|volatile|struct|union)\b', '', t).strip()
    t = re.sub(r'\s+', ' ', t)
    if t.endswith('*'): return 'u'
    if t in FLT: return FLT[t]
    if t in Q8: return 'q'
    if t.startswith('enum ') or t in S: return 'u'
    return 's'

IN_REGS = ('eax', 'ebx', 'esi', 'edi')

class Sig:
    __slots__ = ('name', 'ecx', 'edx', 'slots', 'pop', 'ret', 'varargs', 'kind', 'popn', 'regs')
    def __init__(self, name, ecx=False, edx=False, slots=(), pop=True, ret='u', varargs=False, kind='v2', popn=None, regs=()):
        self.name, self.ecx, self.edx, self.slots, self.pop, self.ret, self.varargs, self.kind = name, ecx, edx, list(slots), pop, ret, varargs, kind
        self.regs = tuple(regs)   # eax/ebx/esi/edi вызывающего, которые читает поднятая функция (передаются через ghidra_in_<r>)
        self.popn = popn          # слов стека, снимаемых callee (ret N в retail), если известно; иначе - по сигнатуре
    def nstack(self):
        return sum(2 if k in 'dq' else 1 for k in self.slots)

def v2_sig(meta, S):
    cc = meta['cc'] or ''
    args = [] if meta['args'].strip() in ('', 'void') else G.split_args(meta['args'])
    kinds = []; varargs = False
    for a in args:
        if a.strip() == '...': varargs = True; continue
        m = re.fullmatch(r'(.*?)(\w+)', a.strip())
        kinds.append(classify(m.group(1) if m else a, S))
    ecx = edx = False
    if cc == '__thiscall' and kinds: ecx = True; kinds = kinds[1:]
    elif cc == '__fastcall':
        if kinds: ecx = True; kinds = kinds[1:]
        if kinds: edx = True; kinds = kinds[1:]
    r = meta['ret'].strip()
    rk = 'void' if r == 'void' else ('fp' if r in FLT else 'q' if r in Q8 else classify(r, S))
    if r in ('LARGE_INTEGER', 'ULARGE_INTEGER'): rk = 'qli'          # union 8 байт: edx:eax
    elif r in ('FARPROC', '_onexit_t', 'PROC', 'NEARPROC'): rk = 'u'  # указатели на функции (typedef с (*))
    if rk == 'f' or rk == 'd' or rk == 'x': rk = 'fp'
    return Sig(meta['cname'], ecx, edx, kinds, pop=(cc != '__cdecl' and not varargs), ret=rk, varargs=varargs)

# ------------------------------------------------------------------ подъём одной функции
CC_SYN = {'z': 'e', 'nz': 'ne', 'c': 'b', 'nae': 'b', 'nc': 'ae', 'nb': 'ae', 'na': 'be', 'nbe': 'a', 'nge': 'l', 'nl': 'ge',
          'ng': 'le', 'nle': 'g', 'pe': 'p', 'po': 'np'}
JCC = re.compile(r'^j(n?[a-z]{1,3})$')
FP_CONST = {'fld1': '1.0', 'fldz': '0.0', 'fldpi': '3.14159265358979323846', 'fldl2e': '1.44269504088896340736',
            'fldl2t': '3.32192809488736234787', 'fldlg2': '0.30102999566398119521', 'fldln2': '0.69314718055994530942'}
CI_UNARY = {'_CIsqrt': 'ghidra_sqrt', '_CIsin': 'ghidra_fsin', '_CIcos': 'ghidra_fcos', '_CItan': 'ghidra_ftan', '_CIatan': 'ghidra_fatan',
            '_CIexp': 'ghidra_fexp', '_CIlog': 'ghidra_flog', '_CIlog10': 'ghidra_flog10', '_CIasin': 'ghidra_fasin', '_CIacos': 'ghidra_facos',
            '_CIsinh': 'ghidra_fsinh', '_CIcosh': 'ghidra_fcosh', '_CItanh': 'ghidra_ftanh'}
CI_BINARY = {'_CIpow': 'ghidra_fpow', '_CIfmod': 'ghidra_ffmod', '_CIatan2': 'ghidra_fatan2'}
CRT_DPARAMS = {'floor': 'd', 'ceil': 'd', 'sqrt': 'd', 'pow': 'dd', 'fmod': 'dd', 'atan2': 'dd', 'atan': 'd', 'sin': 'd', 'cos': 'd',
               'tan': 'd', 'exp': 'd', 'log': 'd', 'log10': 'd', 'asin': 'd', 'acos': 'd', 'fabs': 'd', 'ldexp': 'du', 'frexp': 'du',
               'modf': 'du', 'sinh': 'd', 'cosh': 'd', 'tanh': 'd', '_hypot': 'dd', '_copysign': 'dd', '_logb': 'd', '_chgsign': 'd'}

# число аргументов функций CRT (cdecl): если после call нет add esp,N (очистка стека отложена компилятором)
CRT_NARGS = dict(memcpy=3, memset=3, memmove=3, memcmp=3, memchr=3, strlen=1, wcslen=1, strcmp=2, wcscmp=2, strcpy=2, wcscpy=2,
                 strncpy=3, wcsncpy=3, strcat=2, wcscat=2, strncat=3, wcsncat=3, strncmp=3, wcsncmp=3, _stricmp=2, _wcsicmp=2,
                 _strnicmp=3, _wcsnicmp=3, _strdup=1, _wcsdup=1, strchr=2, wcschr=2, strrchr=2, wcsrchr=2, strstr=2, wcsstr=2,
                 malloc=1, free=1, realloc=2, calloc=2, _aligned_malloc=2, _aligned_free=1, atoi=1, _wtoi=1, atol=1, _wtol=1,
                 atof=1, _wtof=1, strtol=3, wcstol=3, strtoul=3, wcstoul=3, strtod=2, wcstod=2, tolower=1, toupper=1, towlower=1,
                 towupper=1, isspace=1, isdigit=1, isalpha=1, isalnum=1, iswspace=1, iswdigit=1, iswalpha=1, qsort=4, bsearch=5,
                 fopen=2, _wfopen=2, fclose=1, fread=4, fwrite=4, fseek=3, ftell=1, fflush=1, fgets=3, fputs=2, _time64=1,
                 srand=1, rand=0, exit=1, _exit=1, abort=0, getenv=1, _wgetenv=1, _itoa=3, _itow=3, _ltoa=3, _ltow=3, _ultoa=3,
                 _ultow=3, _wcslwr=1, _wcsupr=1, _strlwr=1, _strupr=1, _beginthreadex=6, _endthreadex=1, _purecall=0,
                 _wsplitpath=5, _splitpath=5, _wmakepath=5, _makepath=5, _controlfp=2, _clearfp=0, _statusfp=0, _isnan=2,
                 _finite=2, mbstowcs=3, wcstombs=3, _vsnprintf=4, _vsnwprintf=4, vsprintf=3, vswprintf=3, _setjmp3=2, longjmp=2,
                 _msize=1, _localtime64=1, _gmtime64=1, _mktime64=1, strftime=4, wcsftime=4, _wcsnset=3, _strnset=3,
                 _wcsicoll=2, _stricoll=2, strcspn=2, wcscspn=2, strspn=2, wcsspn=2, strtok=2, wcstok=2, _wtoi64=1, _atoi64=1)

class Lifter:
    def __init__(self, fn, env):
        self.fn = fn; self.env = env
        self.out = []; self.flags = None; self.d = 0
        self.esp = 0; self.ebp = None; self.maxdepth = 0; self.esp_known = True
        self.tdata = {}
        self.pslots = set(); self.lea_slots = set(); self.first = {}; self.written = set(); self.uses = set(); self.ncalls = 0; self.defer_base = False
        self.reg_imp = {}                                  # mov esi, ds:[IAT] ... call esi - регистр с адресом импорта
        self.pushes = 0; self.ecx_blk = False; self.retst0 = False; self.unbalanced = False
        self.lab_state = {}; self.back_labels = set()
        self.dyn_stack = False
        self.in_prologue = True; self.base = 0; self.cur_rel = None; self.after_st0 = False
        self.cur_a = None; self.st0_lost = False; self.tail_pop = 0; self.has_ret = False
        self.imp_args = {}; self.entry = True; self.probe = False; self.need_mat = set(); self.mat_labels = set()
    def next_reads_st0(self):
        nx = self.fn['next'].get(self.cur_a)
        for _ in range(16):                               # первая x87-инструкция до конца блока
            if nx is None or nx in self.fn['labels']: return False
            mn, ops, pre = self.fn['ins'][nx][2]
            if mn.startswith('f') and mn not in ('fwait', 'fnop'): break
            if mn in ('call', 'ret', 'jmp') or JCC.match(mn): return False
            nx = self.fn['next'].get(nx)
        else: return False
        if not mn.startswith('f'): return False
        if mn in ('fld', 'fild') or mn.startswith('fld'):
            return bool(ops) and ops[0].startswith('st')
        return mn not in ('fnstsw', 'fnstcw', 'fstsw', 'fstcw', 'fwait', 'fninit', 'fnclex', 'fnop', 'fild')
    def state(self):
        return (self.flags, self.d, self.esp if self.esp_known else None, self.ebp, self.ecx_blk)

    # --- регистры / операнды
    def note(self, r, w):
        if r not in self.first: self.first[r] = 'w' if w else 'r'
        if w: self.written.add(r)
        if w and self.reg_imp: self.reg_imp.pop(r, None)
    def rreg(self, n):
        if n in REG32: self.note(n, False); return n
        if n in REG16: self.note(REG16[n], False); return '(%s & 0xffffu)' % REG16[n]
        if n in REG8L: self.note(REG8L[n], False); return '(%s & 0xffu)' % REG8L[n]
        if n in REG8H: self.note(REG8H[n], False); return '((%s >> 8) & 0xffu)' % REG8H[n]
        raise Unsupported('reg ' + n)
    def wreg(self, n, v):
        if n in REG32:
            if n == 'ecx': self.ecx_blk = True
            self.note(n, True); return '%s = (uint)(%s);' % (n, v)
        # частичная запись (mov bl, ...): старшие биты вызывающего не считаются чтением (не делают регистр параметром)
        if n in REG16: r = REG16[n]; self.note(r, True); return '%s = (%s & 0xffff0000u) | ((uint)(%s) & 0xffffu);' % (r, r, v)
        if n in REG8L: r = REG8L[n]; self.note(r, True); return '%s = (%s & 0xffffff00u) | ((uint)(%s) & 0xffu);' % (r, r, v)
        if n in REG8H: r = REG8H[n]; self.note(r, True); return '%s = (%s & 0xffff00ffu) | (((uint)(%s) & 0xffu) << 8);' % (r, r, v)
        raise Unsupported('reg ' + n)
    def regsize(self, n):
        return 4 if n in REG32 else 2 if n in REG16 else 1 if (n in REG8L or n in REG8H) else None

    def lit(self, v):
        s = self.env['rel_sym'].get(v) if self.cur_rel and v in self.cur_rel else None
        if s: return s
        return '0x%xu' % v
    def addr(self, inner, data=False):
        """содержимое [...] -> выражение uint"""
        terms = re.findall(r'([+-]?)\s*([a-z]{2,3}\*\d|[a-z]{2,3}|0x[0-9a-f]+|\d+)', inner)
        parts = []; base = None; disp = 0; idx = False
        for sg, t in terms:
            if '*' in t:
                r, sc = t.split('*'); parts.append(('+', '%s * %su' % (self.rreg(r), sc))); idx = True
            elif re.fullmatch(r'[a-z]{2,3}', t):
                if base is None and t in ('esp', 'ebp'): base = t
                parts.append((sg or '+', self.rreg(t)))
            else:
                v = int(t, 16) if t.startswith('0x') else int(t)
                if sg == '-': disp -= v; parts.append(('-', '0x%xu' % v))
                else: disp += v; parts.append(('+', (data and self.tdata_ref(v)) or self.lit(v)))
        if base and not idx and len([p for p in parts if not p[1].startswith('0x')]) == 1:
            off = (self.esp if base == 'esp' else self.ebp) if (base == 'esp' or self.ebp is not None) else None
            if off is not None and self.esp_known:
                e = off + disp
                if e >= 4: self.pslots.add((e - 4) // 4)
        s = ''
        for sg, p in parts:
            s += (' %s ' % sg if s else ('-' if sg == '-' else '')) + p
        return '(%s)' % (s or '0u')
    def mem(self, op):
        m = re.fullmatch(r'(?:(BYTE|WORD|DWORD|QWORD|TBYTE|XMMWORD|FWORD|MMWORD) PTR )?(?:([a-z]s):)?(\[[^\]]*\]|0x[0-9a-f]+)', op)
        if not m: return None
        size = PSIZE.get(m.group(1)) if m.group(1) else None
        seg = m.group(2); a = m.group(3)
        if seg == 'fs':
            if not a.startswith('0x'): raise Unsupported('fs indexed')
            return ('fs', int(a, 16), size)
        if a.startswith('0x'): v = int(a, 16); return ('mem', self.tdata_ref(v) or self.lit(v), size, v)
        return ('mem', self.addr(a[1:-1], data=True), size, None)
    def tdata_ref(self, v):
        """[таблица в .text] (байтовые индексы switch и т.п.): данные retail, а не код одноимённой функции src/auto/c"""
        rs = self.env['rel_sym']
        if not (self.cur_rel and v in self.cur_rel and rs.tlo <= v < rs.thi): return None
        n = tdata_len(self.env, v)
        if not n: return None
        nm = 'ghidra_tdata_%x_%x' % (self.fn['va'], v); self.tdata[nm] = (v, n)
        return '((uint)%s)' % nm
    def opsize(self, op):
        if op in REG32 or op in REG16 or op in REG8L or op in REG8H: return self.regsize(op)
        m = self.mem(op)
        return m[2] if m else None
    def read(self, op, size=None):
        if re.fullmatch(r'[a-z]{2,3}', op) and self.regsize(op): return self.rreg(op)
        if re.fullmatch(r'0x[0-9a-f]+|\d+', op):
            v = int(op, 16) if op.startswith('0x') else int(op)
            if size and size < 4: v &= (1 << (8 * size)) - 1
            return self.lit(v)
        m = self.mem(op)
        if m is None: raise Unsupported('operand ' + op)
        if m[0] == 'fs':
            return 'ghidra_fs_read(0x%xu)' % m[1]
        s = m[2] or size or 4
        if s not in UT: raise Unsupported('mem size %s' % s)
        return '(*(%s *)%s)' % (UT[s], m[1])
    def write(self, op, v, size=None):
        if re.fullmatch(r'[a-z]{2,3}', op) and self.regsize(op): return self.wreg(op, v)
        m = self.mem(op)
        if m is None: raise Unsupported('write operand ' + op)
        if m[0] == 'fs': return 'ghidra_fs_write(0x%xu, (uint)(%s));' % (m[1], v)
        s = m[2] or size or 4
        if s not in UT: raise Unsupported('mem size %s' % s)
        return '*(%s *)%s = (%s)(%s);' % (UT[s], m[1], UT[s], v)
    def maddr(self, op):
        m = self.mem(op)
        if not m or m[0] != 'mem': raise Unsupported('need memory ' + op)
        return m[1]

    # --- флаги
    def setf(self, kind, size=4): self.flags = (kind, size)
    def flagvals(self):
        """выражения флагов ZF, SF, CF, OF, PF (None - не вычисляется) для текущего состояния"""
        k, s = self.flags
        SB = SIGNBIT.get(s, '0x80000000u'); M = MASK.get(s, '0xffffffffu')
        ZF = SF = CF = OF = PF = None
        if k == 'cmp':
            ZF = '(fa == fb)'; CF = '(fa < fb)'; SF = '((((fa - fb) & %s) & %s) != 0u)' % (M, SB); PF = 'GPF(fa - fb)'
            OF = '(((fa ^ fb) & (fa ^ ((fa - fb) & %s)) & %s) != 0u)' % (M, SB)
        if k in ('sub', 'add', 'logic', 'inc', 'dec', 'neg', 'shift', 'res', 'adc', 'sbb'):
            ZF = '(fr == 0u)'; SF = '((fr & %s) != 0u)' % SB; PF = 'GPF(fr)'
        if k == 'sub': CF = '(fa < fb)'; OF = '(((fa ^ fb) & (fa ^ fr) & %s) != 0u)' % SB
        elif k == 'add': CF = '(fr < fa)'; OF = '((~(fa ^ fb) & (fa ^ fr) & %s) != 0u)' % SB
        elif k == 'adc': CF = '(fr < fa || (fc && fr == fa))'; OF = '((~(fa ^ fb) & (fa ^ fr) & %s) != 0u)' % SB
        elif k == 'sbb': CF = '(fa < fb || (fc && fa == fb))'; OF = '(((fa ^ fb) & (fa ^ fr) & %s) != 0u)' % SB
        elif k == 'logic': CF = '0'; OF = '0'
        elif k == 'inc': OF = '(fr == %s)' % SB
        elif k == 'dec': OF = '(fa == %s)' % SB
        elif k == 'neg': CF = '(fa != 0u)'; OF = '(fa == %s)' % SB
        elif k == 'sahf': CF = '((fr & 1u) != 0u)'; PF = '((fr & 4u) != 0u)'; ZF = '((fr & 0x40u) != 0u)'; SF = '((fr & 0x80u) != 0u)'
        elif k == 'fcomi':
            U = '(fda != fda || fdb != fdb)'
            ZF = '(fda == fdb || %s)' % U; CF = '(fda < fdb || %s)' % U; PF = U; SF = '0'; OF = '0'
        elif k == 'bt': CF = '(fr != 0u)'
        elif k == 'mulhi': CF = OF = '(fr != 0u)'; ZF = SF = PF = None
        elif k == 'zonly': ZF = '(fr == 0u)'
        elif k == 'mat': ZF = '(fz != 0u)'; SF = '(fs != 0u)'; CF = '(fcf != 0u)'; OF = '(fo != 0u)'; PF = '(fpf != 0u)'
        return ZF, SF, CF, OF, PF
    def materialize(self):
        """сохранить флаги в fz/fs/fcf/fo/fpf (перед переходом на метку с разными источниками флагов)"""
        if not self.flags or self.flags[0] == 'mat': return
        if self.flags[0] == 'mixed': return
        vals = self.flagvals(); self.uses.add('mat')
        self.emit(' '.join('%s = %s;' % (n, ('(%s) ? 1u : 0u' % v) if v else '0u') for n, v in zip(('fz', 'fs', 'fcf', 'fo', 'fpf'), vals)))
    def cond(self, cc):
        cc = CC_SYN.get(cc, cc)
        if self.flags and self.flags[0] == 'mixed':
            if self.probe: self.need_mat.add(self.flags[1]); return '0'
            self.flags = None
        if not self.flags:
            if self.probe: return '0'
            if self.entry: raise Unsupported('code label inside a function (uses caller flags)')
            raise Unsupported('flags unknown for j' + cc)
        k, s = self.flags
        S = STY.get(s, 'int')
        if k == 'cmp':
            d = {'e': '(fa == fb)', 'ne': '(fa != fb)', 'b': '(fa < fb)', 'ae': '(fa >= fb)', 'be': '(fa <= fb)', 'a': '(fa > fb)',
                 'l': '((%s)fa < (%s)fb)' % (S, S), 'ge': '((%s)fa >= (%s)fb)' % (S, S), 'le': '((%s)fa <= (%s)fb)' % (S, S),
                 'g': '((%s)fa > (%s)fb)' % (S, S)}
            if cc in d: return d[cc]
        ZF, SF, CF, OF, PF = self.flagvals()
        need = {'e': [ZF], 'ne': [ZF], 'b': [CF], 'ae': [CF], 'be': [CF, ZF], 'a': [CF, ZF], 's': [SF], 'ns': [SF],
                'l': [SF, OF], 'ge': [SF, OF], 'le': [ZF, SF, OF], 'g': [ZF, SF, OF], 'p': [PF], 'np': [PF], 'o': [OF], 'no': [OF]}.get(cc)
        if need is None or any(x is None for x in need): raise Unsupported('flag %s after %s' % (cc, k))
        return {'e': ZF, 'ne': '(!%s)' % ZF, 'b': CF, 'ae': '(!%s)' % CF, 'be': '(%s || %s)' % (CF, ZF), 'a': '(!%s && !%s)' % (CF, ZF),
                's': SF, 'ns': '(!%s)' % SF, 'l': '(%s != %s)' % (SF, OF), 'ge': '(%s == %s)' % (SF, OF),
                'le': '(%s || %s != %s)' % (ZF, SF, OF), 'g': '(!%s && %s == %s)' % (ZF, SF, OF), 'p': PF, 'np': '(!%s)' % PF,
                'o': OF, 'no': '(!%s)' % OF}[cc]

    # --- x87
    # пробный проход: метка, на которую прыгают только снизу (после jmp/ret), ещё без состояния - глубина x87 там неизвестна
    # (0x011e7ec8: fstp st(0) после jmp, источник - ja ниже); недобор терпим, глубину даст следующая проба из lab_state.
    # Итоговый проход по-прежнему падает на недоборе - неверная глубина в код не попадает.
    def st(self, i):
        if i >= self.d:
            if self.probe and not self.entry: self.x87_unknown = True; return 'fp[0]'
            if self.entry and not self.probe: raise Unsupported('code label inside a function (uses caller x87 stack)')
            raise Unsupported('x87 underflow')
        return 'fp[%d]' % (self.d - 1 - i)
    def fpush(self, v):
        if self.d >= 8: raise Unsupported('x87 overflow')
        self.emit('fp[%d] = (double)(%s);' % (self.d, v)); self.d += 1; self.uses.add('fp')
    def fpop(self):
        if self.d <= 0:
            if self.probe and not self.entry: self.x87_unknown = True; return
            if self.entry and not self.probe: raise Unsupported('code label inside a function (uses caller x87 stack)')
            raise Unsupported('x87 pop underflow')
        self.d -= 1

    def emit(self, s): self.out.append('  ' + s)

    # --- вызовы
    def stack_arg(self, off, k):
        o = '(esp + 0x%xu)' % off if off else 'esp'
        if self.esp_known:                                # аргументы хвостового вызова - параметры этой функции
            e = self.esp + off
            if e >= 4:
                self.pslots.add((e - 4) // 4)
                if k in 'dq': self.pslots.add((e - 4) // 4 + 1)
        if k == 'u': return '*(uint *)%s' % o
        if k == 'f': return 'ghidra_u2f(*(uint *)%s)' % o
        if k == 'd': return '*(double *)%s' % o
        if k == 'q': return '*(ulonglong *)%s' % o
        raise Unsupported('param kind ' + k)
    def call_args(self, sig, base, extra_slots=0):
        a = []
        if sig.ecx: a.append('ecx'); self.note('ecx', False)
        if sig.edx: a.append('edx'); self.note('edx', False)
        off = base
        for k in sig.slots:
            a.append(self.stack_arg(off, k)); off += 8 if k in 'dq' else 4
        for _ in range(extra_slots):
            a.append(self.stack_arg(off, 'u')); off += 4
        return ', '.join(a)
    def do_call(self, sig, callexpr_fn, base, after_add, tail):
        """sig - сигнатура; callexpr_fn(args) -> строка вызова; base - смещение 1-го аргумента от esp."""
        n = sig.nstack()
        extra = 0
        caller_pop = after_add is not None
        if caller_pop and after_add // 4 > n and (sig.varargs or sig.kind not in ('v2', 'lift')): extra = after_add // 4 - n
        if sig.kind == 'ind' or sig.kind == 'imp_unknown':
            if caller_pop: extra = after_add // 4
            elif self.esp_known and not self.in_prologue and self.base >= self.esp: extra = (self.base - self.esp) // 4
            else: extra = self.pushes
            if tail: extra = 4; sig.ecx = True
            n = 0
        args = self.call_args(sig, base, extra)
        if sig.regs:                                      # нестандартная передача в регистрах (LTCG): eax/esi/... вызывающего
            for rr in sig.regs: self.note(rr, False)
            self.emit(' '.join('ghidra_in_%s = %s;' % (rr, rr) for rr in sig.regs))
        if tail and sig.pop and sig.kind not in ('ind', 'imp_unknown'): self.tail_pop = max(self.tail_pop, 4 * (sig.popn if sig.popn is not None else sig.nstack()))
        if sig.kind in ('imp', 'imp_unknown'): self.imp_args[sig.name] = max(self.imp_args.get(sig.name, 0), n + extra)
        # косвенный вызов, снимающий свои аргументы сам (stdcall/COM): ghidra_icall_stdN (ghidra_lift_rt.c) - вне exe
        # вызывает как __stdcall; отложенная очистка (результат идёт в следующий вызов) и this в ecx - как раньше
        self.ind_std = 0
        if sig.kind == 'ind' and not caller_pop and not tail and not sig.ecx and 0 < extra <= 16 and not (
                self.esp_known and not self.in_prologue and not self.defer_base and self.base > self.esp and self.result_feeds_call(self.cur_a)):
            self.ind_std = extra
        call = callexpr_fn(args)
        if self.d and sig.ret != 'fp' and not tail: raise Unsupported('call with x87 stack')
        r = sig.ret
        if r == 'void': st = call + ';'
        elif r == 'u': st = 'eax = (uint)(%s);' % call
        elif r == 'q': st = 'tq = (ulonglong)(%s); eax = (uint)tq; edx = (uint)(tq >> 32);' % call; self.uses.add('tq')
        elif r == 'qli': st = 'tq = (ulonglong)(%s).QuadPart; eax = (uint)tq; edx = (uint)(tq >> 32);' % call; self.uses.add('tq')
        elif r == 'fp':
            if tail:
                self.emit('ghidra_st0 = (double)(%s); return 0u;' % call); self.retst0 = True; return
            self.fpush(call); st = None
        elif r == 'lift':
            st = 'eax = %s; edx = ghidra_edx;' % call
            if sig.name in self.env['st0_funcs']:
                st += ' fp[%d] = ghidra_st0;' % self.d; self.after_st0 = True
        else: raise Unsupported('return kind ' + r)
        if st: self.emit(st)
        if r != 'fp' and not tail and self.d == 0 and not (r == 'lift' and sig.name in self.env['st0_funcs']) and self.next_reads_st0():
            if sig.kind == 'ind': self.emit('fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */')
            else: self.emit('fp[0] = 0.0; /* GHIDRA: callee returns float in st0, its signature does not (value lost) */')
            self.d = 1; self.uses.add('fp'); self.st0_lost = True
        if r == 'lift' and sig.name in self.env['st0_funcs']:
            if tail:
                self.emit('return eax;'); self.retst0 = True; return
            self.d += 1; self.uses.add('fp')
        if tail:
            self.emit('ghidra_edx = edx; return eax;'); return
        for rr in ('eax', 'ecx', 'edx'): self.note(rr, True)
        popped = (extra if sig.kind in ('ind', 'imp_unknown') else sig.popn if sig.popn is not None else n + extra) if not caller_pop and sig.pop else 0
        if sig.kind in ('ind', 'imp_unknown') and not caller_pop: popped = extra
        defer = sig.kind in ('ind', 'imp_unknown') and not caller_pop and not tail and self.esp_known and not self.in_prologue \
            and not self.defer_base and self.base > self.esp and self.result_feeds_call(self.cur_a)
        if defer: popped = 0                              # снимет внешний вызов (или поправка после него)
        if popped: self.emit('esp += 0x%xu;' % (4 * popped)); self.esp += 4 * popped
        if self.defer_base and not defer and self.esp_known:
            left = self.base - self.esp - (after_add or 0)  # слова внутреннего косвенного вызова: он снял их сам (thiscall/stdcall)
            if not caller_pop and not sig.pop: left = 0      # cdecl с отложенной очисткой: границу не определить
            if left > 0: self.emit('esp += 0x%xu; /* args of the inner indirect call */' % left); self.esp += left
            self.defer_base = False
        if defer:
            self.defer_base = True; self.ecx_blk = False; self.flags = None; self.ncalls += 1; return
        self.pushes = 0; self.ecx_blk = False; self.flags = None; self.base = self.esp; self.in_prologue = False; self.ncalls += 1

    def resolve(self, t, after_add):
        env = self.env
        nm = env['v2name'].get(t, '')
        if t in env['lifted']: 
            L = env['lifted'][t]
            return Sig(L['name'], L['ecx'], L['edx'], ['u'] * L['n'], pop=L['retn'] > 0, ret='lift', kind='lift', regs=L.get('regs', ()))
        if t in env['v2sig']: return env['v2sig'][t]
        if t in env['thunk_imp']: return self.imp_sig(*env['thunk_imp'][t], after_add=after_add)
        raise Unsupported('call to unknown 0x%x %s' % (t, nm))
    def imp_sig(self, dll, name, after_add):
        if name.startswith('#'): raise Unsupported('import by ordinal')
        if dll == 'MSVCR90.DLL':
            if name in self.env['crt_clash']: self.env['crt_used'].add(name); name = 'ghidra_crt_' + name
            bn = name[len('ghidra_crt_'):] if name.startswith('ghidra_crt_') else name
            ps = CRT_DPARAMS.get(bn)
            if ps: slots = list(ps)
            elif bn in CRT_NARGS: slots = ['u'] * CRT_NARGS[bn]
            elif after_add is None:                            # очистка стека отложена: аргументы = слова, положенные после прошлого call
                k = (self.base - self.esp) // 4 if self.esp_known and not self.in_prologue and self.base >= self.esp else self.pushes
                slots = ['u'] * k
            else: slots = ['u'] * (after_add // 4)
            ret = 'fp' if name in G.CRT_DOUBLE else 'u'
            return Sig(name, slots=slots, pop=False, ret=ret, varargs=True, kind='crt')
        n = self.env['imp_nargs'].get(name)
        self.env['imp_used'].add(name)
        if n is None: return Sig(name, pop=True, ret='u', kind='imp_unknown')
        return Sig(name, slots=['u'] * n, pop=True, ret='u', kind='imp')

    def special(self, t, tail):
        """спец-функции CRT по имени V2: _CI*, _ftol2, _alloca_probe, __security_check_cookie"""
        nm = self.env['v2name'].get(t, '')
        if not nm and t in self.env['thunk_imp']: nm = self.env['thunk_imp'][t][1]
        return self.special_name(nm, self.env['helpers'].get(t), tail)
    def special_name(self, nm, h, tail):
        b = nm.lstrip('_')
        if tail: return False
        if h == 'cookie': return True
        if h in ('allshl', 'allshr', 'aullshr'):
            self.uses.add('tq'); self.note('ecx', False); self.note('edx', False); self.note('eax', False)
            q = '(((ulonglong)edx << 32) | (ulonglong)eax)'
            if h == 'allshl': x = 'fb >= 64u ? (ulonglong)0 : %s << fb' % q
            elif h == 'aullshr': x = 'fb >= 64u ? (ulonglong)0 : %s >> fb' % q
            else: x = 'fb >= 64u ? (((int)edx < 0) ? ~(ulonglong)0 : (ulonglong)0) : (ulonglong)((longlong)%s >> fb)' % q
            self.emit('fb = ecx & 0xffu; tq = %s; eax = (uint)tq; edx = (uint)(tq >> 32);' % x); self.flags = None; return True
        if h == 'alloca': nm = '_alloca_probe'
        if 'ftol2' in nm or b == 'ftol' or h == 'ftol2':
            v = self.st(0); self.emit('tq = (ulonglong)(longlong)%s; eax = (uint)tq; edx = (uint)(tq >> 32);' % v); self.uses.add('tq'); self.fpop(); return True
        if 'alloca_probe' in nm or b == 'chkstk':
            self.emit('esp -= eax;'); self.dyn_stack = True; self.esp_known = False; return True
        if 'security_check_cookie' in nm: return True
        for k, f in CI_UNARY.items():
            if nm == k or nm == '_' + k: self.emit('%s = %s(%s);' % (self.st(0), f, self.st(0))); return True
        for k, f in CI_BINARY.items():
            if nm == k or nm == '_' + k:
                self.emit('%s = %s(%s, %s);' % (self.st(1), f, self.st(1), self.st(0))); self.fpop(); return True
        return False

    def result_feeds_call(self, a):
        """после косвенного вызова: push eax ... call (без обращений к esp и переходов) - результат идёт аргументом
        следующего вызова, а слова, положенные ДО этого вызова, - скорее аргументы внешнего вызова (f(&x, g()))"""
        nx = self.fn['next'].get(a); pushed = False
        for _ in range(10):
            if nx is None or nx in self.fn['labels']: return False
            mn, ops, pre = self.fn['ins'][nx][2]
            if mn == 'call': return pushed
            if mn == 'push':
                if ops and ops[0] == 'eax': pushed = True
                elif ops and 'esp' in ops[0]: return False
            else:
                if mn in ('pop', 'ret', 'leave', 'jmp') or JCC.match(mn) or any('esp' in o for o in ops): return False
                if not pushed and ops and ops[0] in ('eax', 'ax', 'al', 'ah'): return False
            nx = self.fn['next'].get(nx)
        return False

    def lookahead_add(self, a):
        nx = self.fn['next'].get(a)
        if nx is None: return None
        mn, ops, pre = self.fn['ins'][nx][2]
        if mn == 'add' and ops and ops[0] == 'esp' and re.fullmatch(r'0x[0-9a-f]+', ops[1]): return int(ops[1], 16)
        if mn == 'pop' and ops and ops[0] == 'ecx':             # pop ecx == add esp,4 (cdecl 1 арг.)
            nx2 = self.fn['next'].get(nx)
            return 4 if nx2 is not None else None
        return None

    def call_target(self, a, op, tail):
        """call/jmp во внешний код"""
        after = None if tail else self.lookahead_add(a)
        base = 4 if tail else 0
        if re.fullmatch(r'0x[0-9a-f]+', op):
            t = int(op, 16)
            if self.special(t, tail): self.pushes = 0; return
            sig = self.resolve(t, after)
            self.do_call(sig, lambda args: '%s(%s)' % (sig.name, args), base, after, tail); return
        m = self.mem(op)
        if m and m[0] == 'mem' and m[3] is not None and m[3] in self.env['iat']:
            dll, name = self.env['iat'][m[3]]
            if self.special_name(name, None, tail): self.pushes = 0; return
            sig = self.imp_sig(dll, name, after)
            self.do_call(sig, lambda args: '%s(%s)' % (sig.name, args), base, after, tail); return
        if op in self.reg_imp:                            # call esi после mov esi, ds:[IAT]: импорт с известным соглашением
            dll, name = self.reg_imp[op]
            if not self.special_name(name, None, tail):
                self.read(op)
                sig = self.imp_sig(dll, name, after)
                self.do_call(sig, lambda args: '%s(%s)' % (sig.name, args), base, after, tail); return
        tgt = self.read(op)
        # this: ecx записан в этом блоке, или ещё не было вызовов и ecx функции (this) прочитан - он ещё жив
        # call ecx: ecx - сам адрес функции, не this (иначе колбэк cdecl получает сдвинутые аргументы)
        sig = Sig('ind', ecx=op != 'ecx' and (self.ecx_blk or (self.ncalls == 0 and self.first.get('ecx') == 'r')), kind='ind', pop=True, ret='u')
        self.uses.add('tmp')
        self.emit('tmp = %s;' % tgt)
        self.do_call(sig, lambda args: ('ghidra_icall_std%d(tmp, %s)' % (self.ind_std, args)) if self.ind_std
                     else '((uint (*)())tmp)(%s)' % args, base, after, tail)

    def jump(self, a, t, cond=None):
        fn = self.fn
        if t in fn['body']:
            self.lab_state.setdefault(t, []).append(self.state())
            if t in self.mat_labels: self.materialize()
            g = 'goto L_%x;' % t
            self.emit(('if (%s) %s' % (cond, g)) if cond else g)
        else:
            if cond: self.emit('if (%s) {' % cond)
            save = (self.flags, self.d, self.pushes)
            self.call_target(a, '0x%x' % t, True)
            self.flags, self.d, self.pushes = save
            if cond: self.emit('}')

    def step(self, a):
        ins = self.fn['ins'][a]
        bs = ins[1]; mn, ops, pre = ins[2]
        self.cur_rel = self.fn['rel'].get(a); self.cur_a = a
        e = self.emit
        n = len(ops)
        if self.in_prologue:
            # push регистра, уже записанного в этой функции, - аргумент (mov esi,[esp+14]; push edi; push esi; call edx),
            # а не сохранение: иначе пролог кончался на самом call, base = esp и косвенный вызов получал 0 аргументов
            pro = (mn == 'push' and n == 1 and ops[0] in REG32 and ops[0] not in self.written) or (mn == 'mov' and n == 2 and ops[0] in REG32 and (ops[1] in REG32 or re.fullmatch(r'0x[0-9a-f]+', ops[1]))) \
                  or (mn in ('sub', 'and') and n == 2 and ops[0] == 'esp') \
                  or (mn == 'mov' and n == 2 and ops[0] in REG32 and ops[0] != 'esp' and ('[' in ops[1] or 'ds:' in ops[1]))   # mov eax,[g] до sub esp,N
            if not pro: self.in_prologue = False; self.base = self.esp
        def sz(i=0):
            s = self.opsize(ops[i]) if i < n else None
            if s is None and n > 1: s = self.opsize(ops[1 - i])
            return s or 4
        if mn in ('nop', 'fnop', 'fwait', 'wait', 'cld', 'lfence', 'mfence', 'sfence', 'pause', 'prefetcht0', 'prefetcht1',
                  'prefetcht2', 'prefetchnta', 'prefetchw', 'emms', 'fninit', 'fnclex', 'fclex', 'ffree', 'ffreep') or \
           (mn == 'xchg' and n == 2 and ops[0] == ops[1]) or (mn == 'lea' and n == 2 and ops[1] in ('[%s+0x0]' % ops[0], '[%s+eiz*1+0x0]' % ops[0], '[%s]' % ops[0])):
            return
        if mn in ('mov', 'movzx'):
            if mn == 'mov' and ops[0] == 'esp':
                e(self.wreg('esp', self.read(ops[1])))
                if ops[1] == 'ebp' and self.ebp is not None: self.esp = self.ebp
                else: self.esp_known = False
                return
            if mn == 'mov' and ops[0] == 'ebp' and ops[1] == 'esp': self.ebp = self.esp
            elif ops[0] == 'ebp': self.ebp = None
            if mn == 'mov' and ops[0] == 'esp' and ops[1] == 'ebp':
                if self.ebp is not None: self.esp = self.ebp
            s = sz(0); e(self.write(ops[0], self.read(ops[1], s), s))
            if mn == 'mov' and ops[0] in REG32 and 'PTR' in ops[1]:
                m = self.mem(ops[1])
                if m and m[0] == 'mem' and m[3] is not None and m[3] in self.env['iat']:
                    self.reg_imp[ops[0]] = self.env['iat'][m[3]]
            return
        if mn == 'movsx':
            ss = self.opsize(ops[1]) or 1
            e(self.write(ops[0], '(uint)(int)(%s)(%s)' % (STY[ss], self.read(ops[1])))); return
        if mn == 'lea':
            before = set(self.pslots)
            e(self.write(ops[0], self.maddr(ops[1])))
            self.lea_slots |= self.pslots - before          # адрес в области аргументов: структура по значению (rep movs...)
            return
        if mn == 'push':
            s = 4
            if ops[0] in REG16 or 'WORD PTR' in ops[0] and 'DWORD' not in ops[0]: raise Unsupported('push16')
            self.uses.add('tmp')
            saved = False
            if ops[0] in ('ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp') and ops[0] not in self.first:
                v = ops[0]                                     # push ecx = резерв слота, push ebx/esi/edi/ebp = сохранение - не чтение
                saved = v in ('ebx', 'esi', 'edi', 'ebp')
            else: v = self.read(ops[0], 4)
            e('tmp = (uint)(%s); esp -= 4u; *(uint *)esp = tmp;' % v)
            if ops[0] == 'ecx': self.ecx_blk = False                # ecx положен в стек = временный регистр аргумента, не this
            self.esp -= 4; self.maxdepth = min(self.maxdepth, self.esp)
            if saved:                                          # сохранение нетронутого регистра вызывающего (пролог после ветвления) - не аргумент
                if self.esp_known and not self.in_prologue: self.base = self.esp
                return
            self.pushes += 1; return
        if mn == 'pop':
            self.uses.add('tmp'); self.esp += 4
            e('tmp = *(uint *)esp; esp += 4u; ' + self.write(ops[0], 'tmp', 4))
            if ops[0] == 'ebp': self.ebp = None
            self.pushes = max(0, self.pushes - 1); return
        if mn == 'leave':
            e('esp = ebp; ebp = *(uint *)esp; esp += 4u;')
            if self.ebp is not None: self.esp = self.ebp + 4
            else: self.esp_known = False
            self.ebp = None; return
        if mn in ('add', 'sub', 'and', 'or', 'xor', 'adc', 'sbb'):
            s = sz(0)
            if ops[0] == 'esp' and re.fullmatch(r'0x[0-9a-f]+', ops[1]):
                v = int(ops[1], 16)
                if mn == 'add': self.esp += v; e('esp += 0x%xu;' % v)
                elif mn == 'sub': self.esp -= v; e('esp -= 0x%xu;' % v); self.maxdepth = min(self.maxdepth, self.esp)
                else: e(self.write('esp', '(esp %s 0x%xu)' % ({'and': '&', 'or': '|', 'xor': '^'}[mn], v))); self.esp_known = False if mn != 'and' else self.esp_known; self.maxdepth -= 16 if mn == 'and' else 0
                if mn == 'add': self.pushes = max(0, self.pushes - v // 4); self.base = max(self.base, self.esp) if not self.in_prologue else self.base
                return
            if ops[0] == 'esp' or ops[0] == 'sp': raise Unsupported('esp arith')
            M = MASK.get(s, '0xffffffffu')
            if mn == 'xor' and ops[0] == ops[1]:
                e(self.write(ops[0], '0u', s)); e('fr = 0u;'); self.setf('logic', s); return
            if ops[0] in REG32 and ((mn == 'or' and ops[1] == '0xffffffff') or (mn == 'and' and ops[1] in ('0x0', '0'))):
                k = '0xffffffffu' if mn == 'or' else '0u'      # результат не зависит от регистра (or r,-1 / and r,0)
                e(self.write(ops[0], k, s)); e('fr = %s;' % k); self.setf('logic', s); return
            if mn in ('sub', 'sbb') and ops[0] == ops[1] and ops[0] in REG32:
                if mn == 'sub': e(self.write(ops[0], '0u', s)); e('fa = 0u; fb = 0u; fr = 0u;'); self.setf('sub', s); return
                c = self.cond('b'); self.uses.add('fc')               # sbb r,r = -CF
                e('fc = %s ? 1u : 0u;' % c); e('fa = 0u; fb = 0u; fr = (0u - fc) & %s;' % M)
                e(self.write(ops[0], 'fr', s)); self.setf('sbb', s); return
            if mn in ('adc', 'sbb'):
                c = self.cond('b'); self.uses.add('fc')
                e('fc = %s ? 1u : 0u;' % c)
                e('fa = %s; fb = %s;' % (self.read(ops[0], s), self.read(ops[1], s)))
                e('fr = (fa %s fb %s fc) & %s;' % ('+' if mn == 'adc' else '-', '+' if mn == 'adc' else '-', M))
                e(self.write(ops[0], 'fr', s)); self.setf(mn, s); return
            e('fa = %s; fb = %s;' % (self.read(ops[0], s), self.read(ops[1], s)))
            op = {'add': '+', 'sub': '-', 'and': '&', 'or': '|', 'xor': '^'}[mn]
            e('fr = (fa %s fb) & %s;' % (op, M))
            e(self.write(ops[0], 'fr', s))
            self.setf({'add': 'add', 'sub': 'sub'}.get(mn, 'logic'), s); return
        if mn == 'cmp':
            s = sz(0); M = MASK.get(s, '0xffffffffu')
            e('fa = %s & %s; fb = %s & %s;' % (self.read(ops[0], s), M, self.read(ops[1], s), M)); self.setf('cmp', s); return
        if mn == 'test':
            s = sz(0)
            e('fr = %s & %s;' % (self.read(ops[0], s), self.read(ops[1], s))); self.setf('logic', s); return
        if mn in ('inc', 'dec', 'neg', 'not'):
            s = sz(0); M = MASK.get(s, '0xffffffffu')
            if ops[0] == 'esp': raise Unsupported('esp inc')
            if mn == 'not': e(self.write(ops[0], '~%s & %s' % (self.read(ops[0], s), M), s)); return
            e('fa = %s;' % self.read(ops[0], s))
            e('fr = (%s) & %s;' % ({'inc': 'fa + 1u', 'dec': 'fa - 1u', 'neg': '0u - fa'}[mn], M))
            e(self.write(ops[0], 'fr', s)); self.setf(mn, s); return
        if mn in ('shl', 'sal', 'shr', 'sar', 'rol', 'ror'):
            s = sz(0); M = MASK.get(s, '0xffffffffu'); bits = 8 * s
            cnt = self.read(ops[1]) if n > 1 else '1u'
            e('fb = (%s) & 31u; fa = %s;' % (cnt, self.read(ops[0], s)))
            if mn in ('shl', 'sal'): x = '(fa << fb) & %s' % M
            elif mn == 'shr': x = 'fa >> fb'
            elif mn == 'sar': x = '(uint)((int)(%s)fa >> fb) & %s' % (STY[s], M)
            elif mn == 'rol': x = 'GROL(fa, fb, %d) & %s' % (bits, M)
            else: x = 'GROR(fa, fb, %d) & %s' % (bits, M)
            e('fr = %s;' % x); e(self.write(ops[0], 'fr', s))
            self.setf('shift', s) if mn not in ('rol', 'ror') else setattr(self, 'flags', None); return
        if mn in ('shld', 'shrd'):
            if sz(0) != 4: raise Unsupported('shld16')
            e('fb = (%s) & 31u; fa = %s; tmp = %s;' % (self.read(ops[2]), self.read(ops[0]), self.read(ops[1]))); self.uses.add('tmp')
            if mn == 'shld': e('fr = fb ? ((fa << fb) | (tmp >> (32u - fb))) : fa;')
            else: e('fr = fb ? ((fa >> fb) | (tmp << (32u - fb))) : fa;')
            e(self.write(ops[0], 'fr')); self.setf('shift', 4); return
        if mn == 'imul':
            if n == 1:
                s = sz(0)
                if s != 4: raise Unsupported('imul8/16')
                e('tq = (ulonglong)((longlong)(int)eax * (longlong)(int)%s); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));' % self.read(ops[0])); self.uses.add('tq')
                self.note('eax', False); self.note('edx', True)
                self.setf('mulhi', 4); return
            if self.regsize(ops[0]) == 4:                       # OF/CF = результат не помещается в 32 бита
                a0, a1 = (self.read(ops[0]), self.read(ops[1])) if n == 2 else (self.read(ops[1]), self.read(ops[2]))
                self.uses.add('tq')
                e('tq = (ulonglong)((longlong)(int)%s * (longlong)(int)%s); fr = ((longlong)tq != (longlong)(int)(uint)tq);' % (a0, a1))
                e(self.write(ops[0], '(uint)tq')); self.setf('mulhi', 4); return
            elif n == 2: e(self.write(ops[0], '(uint)((int)%s * (int)%s)' % (self.read(ops[0]), self.read(ops[1]))))
            else: e(self.write(ops[0], '(uint)((int)%s * (int)%s)' % (self.read(ops[1]), self.read(ops[2]))))
            self.flags = None; return
        if mn == 'mul':
            s = sz(0)
            if s == 4:
                e('tq = (ulonglong)eax * (ulonglong)%s; eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;' % self.read(ops[0])); self.uses.add('tq')
                self.note('eax', False); self.note('edx', True)
                self.setf('mulhi', 4); return                     # CF = OF = (edx != 0): проверка переполнения new[] (seto)
            elif s == 1: e(self.wreg('ax', '(eax & 0xffu) * %s' % self.read(ops[0])))
            else: raise Unsupported('mul16')
            self.flags = None; return
        if mn in ('div', 'idiv'):
            s = sz(0); self.uses.add('tq')
            if s != 4: raise Unsupported('div8/16')
            self.read(ops[0]); self.note('eax', False); self.note('edx', False)
            if mn == 'div':
                e('tq = ((ulonglong)edx << 32) | eax; tmp = %s; eax = (uint)(tq / tmp); edx = (uint)(tq %% tmp);' % self.read(ops[0]))
            else:
                e('tq = ((ulonglong)edx << 32) | eax; tmp = %s; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq %% (int)tmp);' % self.read(ops[0]))
            self.uses.add('tmp'); self.flags = None; return
        if mn == 'cdq': e('edx = (uint)((int)eax >> 31);'); self.note('eax', False); self.note('edx', True); return
        if mn == 'cwde': e('eax = (uint)(int)(short)eax;'); return
        if mn == 'cbw': e(self.wreg('ax', '(uint)(short)(char)eax')); return
        if mn == 'cwd': e(self.wreg('dx', '((short)eax < 0) ? 0xffffu : 0u')); return
        if mn == 'xchg':
            s = sz(0); self.uses.add('tmp')
            m0 = self.mem(ops[0]) if not self.regsize(ops[0]) else None
            m1 = self.mem(ops[1]) if not self.regsize(ops[1]) else None
            if m0 or m1:
                mo, ro = (ops[0], ops[1]) if m0 else (ops[1], ops[0])
                if s != 4: raise Unsupported('xchg8')
                e('tmp = ghidra_xchg((uint *)%s, %s);' % (self.maddr(mo), self.read(ro))); e(self.write(ro, 'tmp')); return
            e('tmp = %s;' % self.read(ops[0])); e(self.write(ops[0], self.read(ops[1]))); e(self.write(ops[1], 'tmp')); return
        if mn == 'cmpxchg':
            if sz(0) != 4 or self.regsize(ops[0]): raise Unsupported('cmpxchg form')
            self.uses.add('tmp')
            e('fa = eax; tmp = ghidra_cmpxchg((uint *)%s, fa, %s); fr = (tmp == fa) ? 0u : 1u; eax = tmp;' % (self.maddr(ops[0]), self.read(ops[1])))
            self.note('eax', False); self.setf('zonly', 4); return
        if mn == 'cmpxchg8b':                              # lock cmpxchg8b [m64]: edx:eax == m64 ? m64 = ecx:ebx, ZF=1 : edx:eax = m64, ZF=0
            if self.regsize(ops[0]): raise Unsupported('cmpxchg8b form')
            self.uses.add('tq')
            ad = self.maddr(ops[0]); ra, rd, rb, rc = (self.read(r) for r in ('eax', 'edx', 'ebx', 'ecx'))
            e('tq = ghidra_cmpxchg8b((ulonglong *)%s, ((ulonglong)%s << 32) | %s, ((ulonglong)%s << 32) | %s);' % (ad, rd, ra, rc, rb))
            e('fr = (tq == (((ulonglong)%s << 32) | %s)) ? 0u : 1u;' % (rd, ra))
            e(self.write('eax', '(uint)tq')); e(self.write('edx', '(uint)(tq >> 32)'))
            self.setf('zonly', 4); return
        if mn == 'xadd':
            if sz(0) != 4: raise Unsupported('xadd8')
            self.uses.add('tmp')
            if self.regsize(ops[0]):
                e('fa = %s; fb = %s; fr = fa + fb;' % (self.read(ops[0]), self.read(ops[1]))); e(self.write(ops[1], 'fa')); e(self.write(ops[0], 'fr'))
            else:
                e('fb = %s; fa = ghidra_xadd((uint *)%s, fb); fr = fa + fb;' % (self.read(ops[1]), self.maddr(ops[0]))); e(self.write(ops[1], 'fa'))
            self.setf('add', 4); return
        m = re.fullmatch(r'set(n?[a-z]{1,3})', mn)
        if m: e(self.write(ops[0], '(%s) ? 1u : 0u' % self.cond(m.group(1)), 1)); return
        m = re.fullmatch(r'cmov(n?[a-z]{1,3})', mn)
        if m: e('if (%s) %s' % (self.cond(m.group(1)), self.write(ops[0], self.read(ops[1])))); return
        if mn == 'bt':
            e('fr = (%s >> (%s & 31u)) & 1u;' % (self.read(ops[0]), self.read(ops[1]))); self.setf('bt', 4); return
        if mn in ('bsf', 'bsr'):
            e('fr = %s;' % self.read(ops[1])); e('if (fr) %s' % self.write(ops[0], 'ghidra_%s(fr)' % mn)); self.setf('logic', 4); return
        if mn == 'bswap': e(self.write(ops[0], 'ghidra_bswap(%s)' % self.read(ops[0]))); return
        if mn == 'sahf': e('fr = (eax >> 8) & 0xffu;'); self.setf('sahf', 1); return
        if mn == 'cpuid':
            self.note('eax', False)
            for r in ('ebx', 'ecx', 'edx'): self.note(r, True)
            e('ghidra_cpuid(&eax, &ebx, &ecx, &edx);'); return
        if mn == 'rdtsc': self.note('eax', True); self.note('edx', True); e('ghidra_rdtsc(&eax, &edx);'); return
        if mn == 'lahf':
            e('eax = (eax & 0xffff00ffu) | (((%s ? 0x80u : 0u) | (%s ? 0x40u : 0u) | (%s ? 0x4u : 0u) | (%s ? 0x1u : 0u) | 0x2u) << 8);'
              % (self.cond('s'), self.cond('e'), self.cond('p'), self.cond('b'))); return
        if mn in ('int3', 'ud2', 'hlt', 'int'): e('ghidra_trap();'); return
        if mn in ('movs', 'stos', 'lods', 'scas', 'cmps') or mn in ('movsb', 'movsw', 'movsd', 'stosb', 'stosw', 'stosd') and not any('xmm' in o for o in ops):
            return self.string_op(mn, ops, pre)
        if mn == 'jmp' or JCC.match(mn) or mn in ('call', 'ret', 'jecxz', 'loop'):
            return self.flow(a, mn, ops)
        if mn.startswith('f'): return self.x87(a, mn, ops, bs)
        if any('xmm' in o for o in ops) or mn in ('ldmxcsr', 'stmxcsr') or mn.startswith('cvt'): return self.sse(mn, ops)
        raise Unsupported('insn ' + mn)

    def string_op(self, mn, ops, pre):
        base = mn.rstrip('bwd') if mn in ('movsb', 'movsw', 'movsd', 'stosb', 'stosw', 'stosd') else mn
        s = {'b': 1, 'w': 2, 'd': 4}.get(mn[-1]) if base != mn else None
        if s is None:
            s = None
            for o in ops:
                mm = re.match(r'(BYTE|WORD|DWORD) PTR', o)
                if mm: s = PSIZE[mm.group(1)]; break
            if s is None:
                s = self.regsize(ops[0]) if ops and self.regsize(ops[0]) else 4
        T = UT[s]; rep = any(p in ('rep', 'repz', 'repe', 'repnz', 'repne') for p in pre)
        acc = {1: 'al', 2: 'ax', 4: 'eax'}[s]
        e = self.emit
        if base in ('movs', 'lods', 'cmps'): self.note('esi', False)
        if base != 'lods': self.note('edi', False)
        if base in ('stos', 'scas'): self.note('eax', False)
        if rep: self.note('ecx', False)
        if base == 'movs': body = '*(%s *)edi = *(%s *)esi; edi += %du; esi += %du;' % (T, T, s, s)
        elif base == 'stos': body = '*(%s *)edi = (%s)eax; edi += %du;' % (T, T, s)
        elif base == 'lods': body = self.wreg(acc, '*(%s *)esi' % T) + ' esi += %du;' % s
        elif base == 'scas':
            M = MASK[s]
            body = 'fa = eax & %s; fb = *(%s *)edi; edi += %du;' % (M, T, s)
        elif base == 'cmps':
            body = 'fa = *(%s *)esi; fb = *(%s *)edi; esi += %du; edi += %du;' % (T, T, s, s)
        else: raise Unsupported('string ' + mn)
        if base in ('scas', 'cmps'):
            if rep:
                stop = '==' if any(p in ('repnz', 'repne') for p in pre) else '!='
                e('fa = 0u; fb = 0u; while (ecx) { %s ecx--; if (fa %s fb) break; }' % (body, stop))
            else: e(body)
            self.setf('cmp', s); return
        if rep: e('while (ecx) { %s ecx--; }' % body)
        else: e(body)

    def flow(self, a, mn, ops):
        fn = self.fn
        if mn != 'call' and not JCC.match(mn): self.entry = False
        if mn == 'ret':
            v = int(ops[0], 16) if ops else 0
            self.has_ret = True
            if self.esp_known and self.esp != 0: self.unbalanced = True
            if self.d == 1:
                self.emit('ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);'); self.retst0 = True
            elif self.d > 1: raise Unsupported('ret with x87 depth %d' % self.d)
            else: self.emit('ghidra_edx = edx; return eax;')
            return
        if mn == 'call':
            self.call_target(a, ops[0], False); self.entry = False; return
        if mn in ('jecxz', 'loop'):
            t = int(ops[0], 16)
            if mn == 'loop': self.emit('ecx--;'); self.jump(a, t, 'ecx != 0u')
            else: self.jump(a, t, 'ecx == 0u')
            self.note('ecx', False); return
        if mn == 'jmp':
            if re.fullmatch(r'0x[0-9a-f]+', ops[0]): self.jump(a, int(ops[0], 16)); return
            sw = fn['switch'].get(a)
            if sw:
                reg, tab = sw
                self.emit('switch (%s) {' % self.rreg(reg))
                if any(t in self.mat_labels for t in tab): self.materialize()
                for i, t in enumerate(tab):
                    self.lab_state.setdefault(t, []).append(self.state())
                    self.emit('  case %d: goto L_%x;' % (i, t))
                self.emit('  default: ghidra_trap();')
                self.emit('}'); return
            self.call_target(a, ops[0], True); return
        m = JCC.match(mn)
        c = self.cond(m.group(1)); self.entry = False
        self.jump(a, int(ops[0], 16), c)

    def x87(self, a, mn, ops, bs):
        e = self.emit; self.uses.add('fp')
        op0 = ops[0] if ops else None
        def fmem(op):
            m = self.mem(op)
            if not m or m[0] != 'mem': return None
            return m
        def regidx(op):
            mm = re.fullmatch(r'st(?:\((\d)\))?', op)
            return int(mm.group(1) or 0) if mm else None
        # регистровые формы арифметики - по байтам (objdump путает fsub/fsubr для st(i),st)
        i0 = 0
        while i0 < len(bs) and bs[i0] in (0x9b, 0x66, 0xf2, 0xf3, 0x2e, 0x3e, 0x26, 0x36, 0x64, 0x65): i0 += 1
        if i0 + 1 < len(bs) and bs[i0] in (0xd8, 0xdc, 0xde) and bs[i0 + 1] >= 0xc0 and (bs[i0 + 1] >> 3) & 7 not in (2, 3) or \
           (i0 + 1 < len(bs) and bs[i0] == 0xde and bs[i0 + 1] in (0xd9,)):
            op, mr = bs[i0], bs[i0 + 1]
            if op == 0xde and mr == 0xd9:                       # fcompp
                self.uses.add('fsw'); e('fsw = (fsw & ~0x4500u) | GFCOM(%s, %s);' % (self.st(0), self.st(1))); self.fpop(); self.fpop(); return
            r = (mr >> 3) & 7; i = mr & 7
            OPS = {0: '+', 1: '*', 4: '-', 5: '-r', 6: '/', 7: '/r'}
            if op == 0xd8:            # st0 = st0 op sti
                o = OPS[r]; x, y = self.st(0), self.st(i)
                expr = '%s %s %s' % ((y, o[0], x) if o.endswith('r') else (x, o, y))
                e('%s = %s;' % (self.st(0), expr)); return
            # DC/DE: sti = sti op st0 ; Intel: DC E0+i = fsubr (st0 - sti), DC E8+i = fsub (sti - st0), F0 fdivr, F8 fdiv
            o = {0: '+', 1: '*', 4: 'r-', 5: '-', 6: 'r/', 7: '/'}[r]
            x, y = self.st(i), self.st(0)
            expr = '%s %s %s' % ((y, o[1], x) if o.startswith('r') else (x, o, y))
            e('%s = %s;' % (self.st(i), expr))
            if op == 0xde: self.fpop()
            return
        if mn in FP_CONST: self.fpush(FP_CONST[mn]); return
        if mn == 'fld':
            ri = regidx(op0)
            if ri is not None:
                v = self.st(ri); self.fpush(v); return
            m = fmem(op0)
            if not m: raise Unsupported('fld ' + op0)
            if m[2] == 4: self.fpush('*(float *)%s' % m[1])
            elif m[2] == 8: self.fpush('*(double *)%s' % m[1])
            else: raise Unsupported('fld size %s' % m[2])
            return
        if mn == 'fild':
            m = fmem(op0)
            T = {2: 'short', 4: 'int', 8: 'longlong'}.get(m[2] if m else None)
            if not T: raise Unsupported('fild')
            self.fpush('(double)*(%s *)%s' % (T, m[1])); return
        if mn in ('fst', 'fstp'):
            ri = regidx(op0)
            if ri is not None:
                if ri: e('%s = %s;' % (self.st(ri), self.st(0)))
            else:
                m = fmem(op0)
                if not m: raise Unsupported(mn)
                if m[2] == 4: e('*(float *)%s = (float)%s;' % (m[1], self.st(0)))
                elif m[2] == 8: e('*(double *)%s = %s;' % (m[1], self.st(0)))
                else: raise Unsupported('fst size')
            if mn == 'fstp': self.fpop()
            return
        if mn in ('fist', 'fistp', 'fisttp'):
            m = fmem(op0)
            T = {2: 'short', 4: 'int', 8: 'longlong'}.get(m[2] if m else None)
            if not T: raise Unsupported(mn)
            v = '(%s)(longlong)%s' % (T, self.st(0)) if mn == 'fisttp' else '(%s)ghidra_fist(%s, ghidra_fpucw)' % (T, self.st(0))
            e('*(%s *)%s = %s;' % (T, m[1], v))
            if mn != 'fist': self.fpop()
            return
        if mn == 'fxch':
            ri = regidx(op0) if op0 else 1
            self.uses.add('ftmp'); e('ftmp = %s; %s = %s; %s = ftmp;' % (self.st(0), self.st(0), self.st(ri), self.st(ri))); return
        if mn in ('fchs', 'fabs', 'fsqrt', 'fsin', 'fcos', 'frndint'):
            f = {'fchs': '-', 'fabs': 'ghidra_fabs', 'fsqrt': 'ghidra_sqrt', 'fsin': 'ghidra_fsin', 'fcos': 'ghidra_fcos', 'frndint': None}[mn]
            if mn == 'frndint': e('%s = (double)ghidra_fist(%s, ghidra_fpucw);' % (self.st(0), self.st(0)))
            elif f == '-': e('%s = -%s;' % (self.st(0), self.st(0)))
            else: e('%s = %s(%s);' % (self.st(0), f, self.st(0)))
            return
        if mn == 'fsincos':
            self.uses.add('ftmp'); e('ftmp = %s; %s = ghidra_fsin(ftmp);' % (self.st(0), self.st(0))); self.fpush('ghidra_fcos(ftmp)'); return
        if mn == 'fptan': e('%s = ghidra_ftan(%s);' % (self.st(0), self.st(0))); self.fpush('1.0'); return
        if mn == 'fpatan': e('%s = ghidra_fatan2(%s, %s);' % (self.st(1), self.st(1), self.st(0))); self.fpop(); return
        if mn == 'fyl2x': e('%s = %s * ghidra_flog2(%s);' % (self.st(1), self.st(1), self.st(0))); self.fpop(); return
        if mn == 'f2xm1': e('%s = ghidra_fpow(2.0, %s) - 1.0;' % (self.st(0), self.st(0))); return
        if mn == 'fscale': e('%s = %s * ghidra_fpow(2.0, (double)(longlong)%s);' % (self.st(0), self.st(0), self.st(1))); return
        if mn in ('fprem', 'fprem1'):
            self.uses.add('fsw'); e('%s = ghidra_ffmod(%s, %s); fsw &= ~0x400u;' % (self.st(0), self.st(0), self.st(1))); return
        if mn in ('fadd', 'fsub', 'fsubr', 'fmul', 'fdiv', 'fdivr', 'fiadd', 'fisub', 'fisubr', 'fimul', 'fidiv', 'fidivr'):
            m = fmem(op0) if op0 and not op0.startswith('st') else None
            if not m: raise Unsupported('x87 form ' + mn + ' ' + ','.join(ops))
            if mn.startswith('fi'): T = {2: 'short', 4: 'int'}.get(m[2]); base = mn[0] + mn[2:]
            else: T = {4: 'float', 8: 'double'}.get(m[2]); base = mn
            if not T: raise Unsupported('x87 mem size')
            v = '(double)*(%s *)%s' % (T, m[1]); x = self.st(0)
            expr = {'fadd': '%s + %s' % (x, v), 'fsub': '%s - %s' % (x, v), 'fsubr': '%s - %s' % (v, x), 'fmul': '%s * %s' % (x, v),
                    'fdiv': '%s / %s' % (x, v), 'fdivr': '%s / %s' % (v, x)}[base]
            e('%s = %s;' % (x, expr)); return
        if mn in ('fcom', 'fcomp', 'fucom', 'fucomp', 'ficom', 'ficomp', 'ftst', 'fucompp', 'fcompp'):
            self.uses.add('fsw')
            if mn == 'ftst': y = '0.0'
            elif mn in ('fucompp', 'fcompp'): y = self.st(1)
            elif not ops: y = self.st(1)
            else:
                ri = regidx(op0)
                if ri is not None: y = self.st(ri)
                else:
                    m = fmem(op0)
                    if mn.startswith('fi'): T = {2: 'short', 4: 'int'}.get(m[2] if m else None)
                    else: T = {4: 'float', 8: 'double'}.get(m[2] if m else None)
                    if not T: raise Unsupported(mn)
                    y = '(double)*(%s *)%s' % (T, m[1])
            e('fsw = (fsw & ~0x4500u) | GFCOM(%s, %s);' % (self.st(0), y))
            if mn.endswith('pp'): self.fpop(); self.fpop()
            elif mn.endswith('p'): self.fpop()
            return
        if mn in ('fcomi', 'fcomip', 'fucomi', 'fucomip'):
            ri = regidx(ops[1]) if len(ops) > 1 else 1
            self.uses.add('fd'); e('fda = %s; fdb = %s;' % (self.st(0), self.st(ri))); self.setf('fcomi', 4)
            if mn.endswith('p'): self.fpop()
            return
        if mn in ('fnstsw', 'fstsw'):
            self.uses.add('fsw')
            if op0 == 'ax': e(self.wreg('ax', 'fsw')); return
            m = fmem(op0); e('*(ushort *)%s = (ushort)fsw;' % m[1]); return
        if mn in ('fnstcw', 'fstcw'):
            m = fmem(op0); e('*(ushort *)%s = (ushort)ghidra_fpucw;' % m[1]); return
        if mn == 'fldcw':
            m = fmem(op0); e('ghidra_fpucw = *(ushort *)%s;' % m[1]); return
        if mn in ('fincstp', 'fdecstp'): raise Unsupported(mn)
        raise Unsupported('x87 ' + mn)

    def sse(self, mn, ops):
        e = self.emit; self.uses.add('xm')
        def X(op):
            mm = re.fullmatch(r'xmm(\d)', op)
            return 'xm[%s]' % mm.group(1) if mm else None
        def M(op):
            m = self.mem(op)
            if not m or m[0] != 'mem': raise Unsupported('sse operand ' + op)
            return m[1]
        n = len(ops)
        if mn == 'ldmxcsr': e('MXCSR = *(uint *)%s;' % M(ops[0])); return
        if mn == 'stmxcsr': e('*(uint *)%s = MXCSR;' % M(ops[0])); return
        d0 = X(ops[0]) if n else None; s1 = X(ops[1]) if n > 1 else None
        if mn in ('movss', 'movsd'):
            L, T = ('u', 'uint') if mn == 'movss' else ('q', 'ulonglong')
            if d0 and s1: e('%s.%s[0] = %s.%s[0];' % (d0, L, s1, L)); return
            if d0:
                if L == 'u': e('%s.u[0] = *(uint *)%s; %s.u[1] = %s.u[2] = %s.u[3] = 0u;' % (d0, M(ops[1]), d0, d0, d0))
                else: e('%s.q[0] = *(ulonglong *)%s; %s.q[1] = 0;' % (d0, M(ops[1]), d0))
                return
            e('*(%s *)%s = %s.%s[0];' % (T, M(ops[0]), s1, L)); return
        if mn in ('movaps', 'movups', 'movdqa', 'movdqu', 'movapd', 'movupd', 'lddqu'):
            if d0 and s1: e('%s = %s;' % (d0, s1)); return
            if d0: e('%s = *(ghidra_xmm *)%s;' % (d0, M(ops[1]))); return
            e('*(ghidra_xmm *)%s = %s;' % (M(ops[0]), s1)); return
        if mn == 'movq':
            if d0 and s1: e('%s.q[0] = %s.q[0]; %s.q[1] = 0;' % (d0, s1, d0)); return
            if d0: e('%s.q[0] = *(ulonglong *)%s; %s.q[1] = 0;' % (d0, M(ops[1]), d0)); return
            e('*(ulonglong *)%s = %s.q[0];' % (M(ops[0]), s1)); return
        if mn == 'movd':
            if d0: e('%s.u[0] = %s; %s.u[1] = %s.u[2] = %s.u[3] = 0u;' % (d0, self.read(ops[1]), d0, d0, d0)); return
            e(self.write(ops[0], '%s.u[0]' % s1)); return
        if mn in ('movlps', 'movhps', 'movlpd', 'movhpd'):
            k = 0 if 'l' in mn[3] else 1
            if d0: e('%s.q[%d] = *(ulonglong *)%s;' % (d0, k, M(ops[1]))); return
            e('*(ulonglong *)%s = %s.q[%d];' % (M(ops[0]), s1, k)); return
        if mn == 'movhlps': e('%s.q[0] = %s.q[1];' % (d0, s1)); return
        if mn == 'movlhps': e('%s.q[1] = %s.q[0];' % (d0, s1)); return
        src = s1 if s1 else None
        if mn in ('xorps', 'xorpd', 'pxor', 'andps', 'andpd', 'pand', 'andnps', 'andnpd', 'pandn', 'orps', 'orpd', 'por'):
            o = '^' if 'xor' in mn else '|' if 'or' in mn and 'xor' not in mn else '&'
            if d0 == src and o == '^': e('%s.q[0] = %s.q[1] = 0;' % (d0, d0)); return
            sv = src or '(*(ghidra_xmm *)%s)' % M(ops[1])
            neg = '~' if 'andn' in mn else ''
            e('{ int k_; for (k_ = 0; k_ < 4; k_++) %s.u[k_] = (%s%s.u[k_]) %s %s.u[k_]; }' % (d0, neg, d0, o, sv)); return
        m = re.fullmatch(r'(add|sub|mul|div|min|max|sqrt|rcp|rsqrt)(ss|sd|ps|pd)', mn)
        if m:
            op, ty = m.groups()
            L, cnt, T = {'ss': ('f', 1, 'float'), 'sd': ('d', 1, 'double'), 'ps': ('f', 4, 'float'), 'pd': ('d', 2, 'double')}[ty]
            if cnt == 1:
                sv = '%s.%s[0]' % (src, L) if src else '*(%s *)%s' % (T, M(ops[1])); dv = '%s.%s[0]' % (d0, L)
            else:
                sv = 's_.%s[k_]' % L; dv = '%s.%s[k_]' % (d0, L)
            ex = {'add': '%s + %s' % (dv, sv), 'sub': '%s - %s' % (dv, sv), 'mul': '%s * %s' % (dv, sv), 'div': '%s / %s' % (dv, sv),
                  'min': '(%s < %s ? %s : %s)' % (dv, sv, dv, sv), 'max': '(%s > %s ? %s : %s)' % (dv, sv, dv, sv),
                  'sqrt': 'ghidra_sqrt(%s)' % sv, 'rcp': '1.0 / (%s)' % sv, 'rsqrt': '1.0 / ghidra_sqrt(%s)' % sv}[op]
            if cnt == 1: e('%s = (%s)(%s);' % (dv, T, ex))
            else: e('{ int k_; ghidra_xmm s_ = %s; for (k_ = 0; k_ < %d; k_++) %s = (%s)(%s); }' % (src or '*(ghidra_xmm *)%s' % M(ops[1]), cnt, dv, T, ex))
            return
        if mn in ('cvtsi2ss', 'cvtsi2sd'):
            L = 'f' if mn.endswith('ss') else 'd'
            e('%s.%s[0] = (%s)(int)%s;' % (d0, L, 'float' if L == 'f' else 'double', self.read(ops[1]))); return
        if mn in ('cvttss2si', 'cvtss2si', 'cvttsd2si', 'cvtsd2si'):
            L, T = ('f', 'float') if 'ss' in mn else ('d', 'double')
            sv = '%s.%s[0]' % (src, L) if src else '*(%s *)%s' % (T, M(ops[1]))
            v = '(int)%s' % sv if 'cvtt' in mn else '(int)ghidra_fist(%s, 0)' % sv
            e(self.write(ops[0], '(uint)%s' % v)); return
        if mn in ('cvtss2sd', 'cvtsd2ss'):
            if mn == 'cvtss2sd': sv = '%s.f[0]' % src if src else '*(float *)%s' % M(ops[1]); e('%s.d[0] = (double)%s;' % (d0, sv))
            else: sv = '%s.d[0]' % src if src else '*(double *)%s' % M(ops[1]); e('%s.f[0] = (float)%s;' % (d0, sv))
            return
        if mn in ('comiss', 'ucomiss', 'comisd', 'ucomisd'):
            L, T = ('f', 'float') if mn.endswith('ss') else ('d', 'double')
            sv = '%s.%s[0]' % (src, L) if src else '*(%s *)%s' % (T, M(ops[1]))
            self.uses.add('fd'); e('fda = %s.%s[0]; fdb = %s;' % (d0, L, sv)); self.setf('fcomi', 4); return
        if mn in ('shufps', 'pshufd', 'unpcklps', 'unpckhps'):
            sv = src or '(*(ghidra_xmm *)%s)' % M(ops[1])
            if mn == 'shufps':
                im = int(ops[2], 16)
                e('{ ghidra_xmm r_; r_.u[0] = %s.u[%d]; r_.u[1] = %s.u[%d]; r_.u[2] = %s.u[%d]; r_.u[3] = %s.u[%d]; %s = r_; }'
                  % (d0, im & 3, d0, (im >> 2) & 3, sv, (im >> 4) & 3, sv, (im >> 6) & 3, d0))
            elif mn == 'pshufd':
                im = int(ops[2], 16)
                e('{ ghidra_xmm r_; r_.u[0] = %s.u[%d]; r_.u[1] = %s.u[%d]; r_.u[2] = %s.u[%d]; r_.u[3] = %s.u[%d]; %s = r_; }'
                  % (sv, im & 3, sv, (im >> 2) & 3, sv, (im >> 4) & 3, sv, (im >> 6) & 3, d0))
            elif mn == 'unpcklps':
                e('{ ghidra_xmm r_; r_.u[0] = %s.u[0]; r_.u[1] = %s.u[0]; r_.u[2] = %s.u[1]; r_.u[3] = %s.u[1]; %s = r_; }' % (d0, sv, d0, sv, d0))
            else:
                e('{ ghidra_xmm r_; r_.u[0] = %s.u[2]; r_.u[1] = %s.u[2]; r_.u[2] = %s.u[3]; r_.u[3] = %s.u[3]; %s = r_; }' % (d0, sv, d0, sv, d0))
            return
        raise Unsupported('sse ' + mn)

# ------------------------------------------------------------------ разбор функции (достижимость)
SWITCH = re.compile(r'DWORD PTR \[(e[a-z]{2})\*4\+0x([0-9a-f]+)\]$')

class NeedMore(Unsupported): pass

def decode_fn(t, raw, hi, env):
    ins = {}
    for a, bs, txt in raw:
        if a >= t: ins[a] = [a, bs, parse_insn(txt)]
    wend = (raw[-1][0] + len(raw[-1][1])) if raw else t     # конец окна дизассемблирования
    fn = dict(va=t, ins=ins, body=set(), next={}, rel={}, switch={}, calls=set(), retn=0, labels=set(), back=set(), out=set(), fallout={})
    def inside(tg):
        if not (t <= tg < hi): return False
        if tg in ins: return True
        if tg >= wend - 16 and wend < hi - 1: raise NeedMore('window')
        return False
    if t not in ins: raise Unsupported('no insn at start')
    work = [t]; pe = env['pe']; relset = env['relset']
    while work:
        a = work.pop(); prev = None
        while True:
            if a in fn['body']: break
            if a not in ins or a >= hi:
                if a >= wend - 16 and wend < hi - 1: raise NeedMore('window')
                if a >= hi and prev is not None and env['is_start'](a):
                    fn['fallout'][prev] = a; fn['out'].add(a); break
                raise Unsupported('flow into undecoded 0x%x' % a)
            prev = a
            fn['body'].add(a)
            _, bs, (mn, ops, pre) = ins[a]
            L = len(bs)
            rs = {struct.unpack_from('<I', bs, p - a)[0] for p in range(a, a + L - 3) if p in relset}
            if rs: fn['rel'][a] = rs
            if mn == '(bad)' or mn.startswith('.byte'): raise Unsupported('bad insn')
            nxt = a + L
            if mn == 'ret' or mn in ('int3', 'ud2', 'hlt'): break
            if mn == 'jmp':
                if ops and re.fullmatch(r'0x[0-9a-f]+', ops[0]):
                    tg = int(ops[0], 16)
                    if inside(tg): fn['labels'].add(tg); work.append(tg)
                    else: fn['out'].add(tg)
                    break
                m = SWITCH.match(ops[0]) if ops else None
                if m:
                    tab = int(m.group(2), 16); tg = []
                    if pe.is_code(tab):
                        for k in range(1024):
                            v = pe.u32(tab + 4 * k)
                            if v is None or not inside(v): break
                            tg.append(v)
                    if tg:
                        fn['switch'][a] = (m.group(1), tg)
                        for x in tg: fn['labels'].add(x); work.append(x)
                break
            mj = JCC.match(mn)
            if mj or mn in ('jecxz', 'loop'):
                tg = int(ops[0], 16)
                if inside(tg): fn['labels'].add(tg); work.append(tg)
                else: fn['out'].add(tg)
                a = nxt; continue
            if mn == 'call' and ops and re.fullmatch(r'0x[0-9a-f]+', ops[0]): fn['calls'].add(int(ops[0], 16))
            if mn == 'ret': break
            a = nxt
        continue
    for a in fn['body']:
        mn, ops, pre = ins[a][2]
        if mn == 'ret' and ops: fn['retn'] = max(fn['retn'], int(ops[0], 16))
        nx = a + len(ins[a][1])
        if nx in fn['body']: fn['next'][a] = nx
        if (mn == 'jmp' or JCC.match(mn) or mn in ('jecxz', 'loop')) and ops and re.fullmatch(r'0x[0-9a-f]+', ops[0]):
            tg = int(ops[0], 16)
            if tg in fn['body'] and tg <= a: fn['back'].add(tg)
    for a, (r, tg) in fn['switch'].items():
        for x in tg:
            if x <= a: fn['back'].add(x)
    fn['ins'] = {a: ins[a] for a in fn['body']}
    return fn

TERM = ('ret', 'jmp', 'int3', 'ud2', 'hlt')

def _run(L, fn, pre):
    order = sorted(fn['body'])
    prev_term = False
    for a in order:
        if a in fn['labels'] or prev_term:
            if not prev_term:
                if a in L.mat_labels: L.materialize()
                L.lab_state.setdefault(a, []).append(L.state())
            if pre is not None and a in fn['labels']: sts = list(pre.get(a, ()))
            else: sts = list(L.lab_state.get(a, [])) if a in fn['labels'] else ([] if prev_term else [L.state()])
            fl = {x[0] for x in sts}
            ok_back = pre is not None or a not in fn['back']
            if len(fl) == 1 and ok_back and sts: L.flags = sts[0][0]
            elif a in L.mat_labels: L.flags = ('mat', 4)
            elif pre is not None and sts and None not in fl and L.probe: L.flags = ('mixed', a)
            else: L.flags = None
            ds = {x[1] for x in sts}
            if len(ds) > 1 and not L.probe: raise Unsupported('x87 depth merge @%x' % a)
            L.d = max(ds) if ds else 0
            es = {x[2] for x in sts}
            if len(es) == 1 and sts:
                e0 = sts[0][2]
                if e0 is None: L.esp_known = False
                else: L.esp = e0; L.esp_known = True
            eb = {x[3] for x in sts}
            if len(eb) == 1 and sts: L.ebp = sts[0][3]
            # блок после ret/jmp: база прошлого блока (эпилог: add esp,0x430 -> база = esp входа) не действует -
            # иначе косвенный вызов здесь считал аргументами весь кадр (0x008d7cb0: call eax с 274 словами, esp += 0x448)
            if prev_term and L.esp_known and not L.in_prologue: L.base = L.esp
            L.pushes = 0; L.entry = False
            # ecx записан до метки во всех предшественниках (в т.ч. на ветке mov ecx,obj; ...; метка; push; call eax) - это this
            L.ecx_blk = bool(sts) and a not in L.back_labels and all(len(x) > 4 and x[4] for x in sts)
            if a in fn['labels']: L.out.append('L_%x: ;' % a); L.reg_imp = {}
        try: L.step(a)
        except Unsupported as e:
            if '@' in str(e) or str(e).startswith('code label'): raise
            raise Unsupported('%s @%x' % (e, a))
        mn = fn['ins'][a][2][0]
        prev_term = mn in TERM
        if a in fn['fallout'] and not prev_term:          # проваливание в следующую функцию = хвостовой переход
            L.jump(a, fn['fallout'][a]); prev_term = True
    return prev_term

_TD = {}
def tdata_len(env, v):
    """длина данных в .text с адреса v: до начала следующей функции или следующего перемещения (таблица указателей - нет)"""
    if 'starts' not in _TD:
        _TD['starts'] = sorted(set(env['v2name']) | set(env['names'])); _TD['rel'] = sorted(env['relset'])
    if v in env['relset'] or env['pe'].off(v) is None: return 0
    st = _TD['starts']; i = bisect.bisect_right(st, v); e = st[i] if i < len(st) else v + 4096
    rl = _TD['rel']; j = bisect.bisect_right(rl, v)
    if j < len(rl): e = min(e, rl[j])
    return max(0, min(e - v, 4096))

def lift_fn(fn, name, env):
    pre = None; mat = set()
    if fn['back'] or len(fn['labels']) > 1:               # состояние флагов/x87/esp на метках - пробными проходами
        for _ in range(4):
            P = Lifter(fn, env); P.probe = True; P.mat_labels = set(mat)
            try: _run(P, fn, pre)
            except Unsupported as e:
                if os.environ.get('LIFT_DEBUG'): print('probe failed', hex(fn['va']), e)
                pre = None; mat = set(); break
            stt = {k: tuple(v) for k, v in P.lab_state.items()}
            nm = mat | P.need_mat
            if stt == pre and nm == mat: break
            pre = stt; mat = nm
    L = Lifter(fn, env); L.mat_labels = mat
    prev_term = _run(L, fn, pre)
    order = fn['body']
    if not prev_term: L.emit('ghidra_edx = edx; return eax;')
    if L.first.get('ebp') == 'r': raise Unsupported('code label inside a function (uses caller ebp)')
    ecx = L.first.get('ecx') == 'r'; edx = L.first.get('edx') == 'r'
    if edx: ecx = True
    if fn.get('thiscall'): ecx = True; edx = False        # метод из vtable: this первым аргументом (как в src/auto/c)
    fc = fn.get('force')
    if fc:                                                # CI-функция: сигнатура V2 (вызывается переходником из C)
        # ecx/edx, которых нет в сигнатуре Ghidra: параметр остаётся (переходник из C передаёт 0, поднятые вызывающие - регистр)
        if L.pslots and max(L.pslots) >= max(fc[2] + 12, 40):
            if os.environ.get('LIFT_DEBUG'): print('pslots', hex(fn['va']), sorted(L.pslots), fc)
            raise Unsupported('ci: stack args far beyond signature')
        edx = fc[1] or L.first.get('edx') == 'r'; ecx = fc[0] or ecx or edx
    retn = fn['retn'] if L.has_ret else L.tail_pop         # thunk без ret: снимает со стека столько же, сколько цель хвостового вызова
    n = max(retn // 4, (max(L.pslots) + 1) if L.pslots else 0)
    n = min(n, 32)
    if fc: n = max(fc[2], min(retn // 4, 32), (max(L.pslots) + 1) if L.pslots else 0)   # аргументы сверх сигнатуры Ghidra
    # (читаемые или снимаемые ret N: поднятый вызывающий иначе снял бы меньше, чем retail): переходник передаёт 0
    if L.lea_slots and not retn: n = max(n, min(max(L.lea_slots) + 16, 32))   # cdecl, адрес аргумента: запас 16 слов (структура)
    frame = (-L.maxdepth) // 4 + 64
    if L.dyn_stack: frame += 16384
    S = n + 1 + frame
    params = (['uint p_ecx'] if ecx else []) + (['uint p_edx'] if edx else []) + ['uint a%d' % i for i in range(n)]
    regs = tuple(r for r in IN_REGS if L.first.get(r) == 'r')   # читает eax/ebx/esi/edi вызывающего
    D = ['  uint eax = 0u, ecx = %s, edx = %s, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;'
         % ('p_ecx' if ecx else '0u', 'p_edx' if edx else '0u'), '  uint stk[%d];' % S]
    if 'tq' in L.uses: D.append('  ulonglong tq;')
    if 'fc' in L.uses: D.append('  uint fc = 0u;')
    if 'mat' in L.uses or L.mat_labels: D.append('  uint fz = 0u, fs = 0u, fcf = 0u, fo = 0u, fpf = 0u;')
    if 'fp' in L.uses or L.retst0: D.append('  double fp[8];')
    if 'ftmp' in L.uses: D.append('  double ftmp;')
    if 'fd' in L.uses: D.append('  double fda = 0.0, fdb = 0.0;')
    if 'fsw' in L.uses: D.append('  uint fsw = 0u;')
    if 'xm' in L.uses: D.append('  ghidra_xmm xm[8];')
    D.append('  esp = (uint)&stk[%d]; stk[%d] = 0u;' % (S - n - 1, S - n - 1))
    for r in regs: D.append('  %s = ghidra_in_%s; ghidra_in_%s = 0u;   /* register of the caller */' % (r, r, r))
    for i in range(n): D.append('  stk[%d] = a%d;' % (S - n + i, i))
    head = 'uint %s(%s)' % (name, ', '.join(params) or 'void')
    flags = []
    if L.unbalanced: flags.append('esp_unbalanced')
    if L.dyn_stack: flags.append('alloca')
    if L.st0_lost: flags.append('st0_lost')
    text = '/* lifted from 0x%08x (%d insns)%s */\n%s\n{\n%s\n%s\n}\n' % (fn['va'], len(order), (' [' + ', '.join(flags) + ']') if flags else '',
                                                                       head, '\n'.join(D), '\n'.join(L.out))
    if L.tdata:
        pe = env['pe']; td = []
        for nm, (v, k) in sorted(L.tdata.items()):
            o = pe.off(v); bs = pe.d[o:o + k]
            td.append('static const unsigned char %s[%d] = {%s};   /* retail .text 0x%x */' % (nm, len(bs), ','.join(str(b) for b in bs), v))
        text = '\n'.join(td) + '\n' + text
    sig = dict(name=name, ecx=ecx, edx=edx, n=n, retn=retn, st0=L.retst0, imp_args=L.imp_args, regs=regs)
    return text, sig

# ------------------------------------------------------------------ заголовок/рантайм подъёма
LIFT_H = r'''/* ghidra_lift.h - support for lifted x86 code (generated by gen_lift.py) */
#ifndef GHIDRA_LIFT_H
#define GHIDRA_LIFT_H
typedef union { float f[4]; uint u[4]; double d[2]; ulonglong q[2]; unsigned char b[16]; } ghidra_xmm;
extern double ghidra_st0;      /* x87 st0 return value of lifted functions */
extern uint ghidra_edx;        /* edx at return of lifted functions (64-bit results) */
extern uint ghidra_in_eax, ghidra_in_ebx, ghidra_in_esi, ghidra_in_edi;   /* caller registers read by a lifted callee (reset to 0 on entry) */
extern uint ghidra_fpucw;      /* x87 control word (rounding) */
float ghidra_u2f(uint u);
uint ghidra_fbits(double x);
longlong ghidra_fist(double x, uint cw);
uint ghidra_xchg(uint *p, uint v);
uint ghidra_cmpxchg(uint *p, uint expected, uint v);
ulonglong ghidra_cmpxchg8b(ulonglong *p, ulonglong expected, ulonglong v);
uint ghidra_xadd(uint *p, uint v);
uint ghidra_bsf(uint x); uint ghidra_bsr(uint x); uint ghidra_bswap(uint x);
void ghidra_cpuid(uint *a, uint *b, uint *c, uint *d);
void ghidra_rdtsc(uint *a, uint *d);
uint ghidra_fs_read(uint off);
void ghidra_fs_write(uint off, uint v);
double ghidra_fabs(double); double ghidra_fsin(double); double ghidra_fcos(double); double ghidra_ftan(double);
double ghidra_fatan(double); double ghidra_fatan2(double, double); double ghidra_fexp(double); double ghidra_flog(double);
double ghidra_flog10(double); double ghidra_flog2(double); double ghidra_fasin(double); double ghidra_facos(double);
double ghidra_fsinh(double); double ghidra_fcosh(double); double ghidra_ftanh(double); double ghidra_fpow(double, double);
double ghidra_ffmod(double, double);
void ghidra_trap(void);
uint ghidra_icall_std1(uint f, uint a0);
uint ghidra_icall_std2(uint f, uint a0, uint a1);
uint ghidra_icall_std3(uint f, uint a0, uint a1, uint a2);
uint ghidra_icall_std4(uint f, uint a0, uint a1, uint a2, uint a3);
uint ghidra_icall_std5(uint f, uint a0, uint a1, uint a2, uint a3, uint a4);
uint ghidra_icall_std6(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5);
uint ghidra_icall_std7(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6);
uint ghidra_icall_std8(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7);
uint ghidra_icall_std9(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8);
uint ghidra_icall_std10(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9);
uint ghidra_icall_std11(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10);
uint ghidra_icall_std12(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11);
uint ghidra_icall_std13(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12);
uint ghidra_icall_std14(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13);
uint ghidra_icall_std15(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14);
uint ghidra_icall_std16(uint f, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15);
#define GPF(x) ((((0x6996u >> ((((uint)(x)) ^ (((uint)(x)) >> 4)) & 0xfu)) & 1u) == 0u))
#define GFCOM(a, b) (((a) != (a) || (b) != (b)) ? 0x4500u : ((a) < (b)) ? 0x100u : ((a) == (b)) ? 0x4000u : 0u)
#define GROL(x, n, bits) ((n) % (bits) ? (((x) << ((n) % (bits))) | ((x) >> ((bits) - (n) % (bits)))) : (x))
#define GROR(x, n, bits) ((n) % (bits) ? (((x) >> ((n) % (bits))) | ((x) << ((bits) - (n) % (bits)))) : (x))
'''

LIFT_RT = r'''/* ghidra_lift_rt.c - runtime helpers for lifted code (generated by gen_lift.py) */
/* no ghidra_types.h here: it typedefs wchar_t, which clashes with the CRT headers */
#include <math.h>
#if defined(_MSC_VER)
#include <intrin.h>
#endif
typedef unsigned int uint; typedef long long longlong; typedef unsigned long long ulonglong;
typedef union { uint u; float f; } ghidra_fu;
extern void *ExceptionList;
void ghidra_trap(void);
double ghidra_st0; uint ghidra_edx; uint ghidra_fpucw = 0x27f;
uint ghidra_in_eax, ghidra_in_ebx, ghidra_in_esi, ghidra_in_edi;
float ghidra_u2f(uint u) { ghidra_fu x; x.u = u; return x.f; }
uint ghidra_fbits(double v) { ghidra_fu x; x.f = (float)v; return x.u; }
longlong ghidra_fist(double x, uint cw)
{
  double r;
  switch ((cw >> 10) & 3) {
  case 0: r = floor(x + 0.5); if (r - x == 0.5 && fmod(r, 2.0) != 0.0) r -= 1.0; break;   /* nearest-even */
  case 1: r = floor(x); break;
  case 2: r = ceil(x); break;
  default: r = (x < 0) ? ceil(x) : floor(x); break;
  }
  return (longlong)r;
}
#if defined(_MSC_VER)
uint ghidra_xchg(uint *p, uint v) { return (uint)_InterlockedExchange((long volatile *)p, (long)v); }
uint ghidra_cmpxchg(uint *p, uint e, uint v) { return (uint)_InterlockedCompareExchange((long volatile *)p, (long)v, (long)e); }
ulonglong ghidra_cmpxchg8b(ulonglong *p, ulonglong e, ulonglong v) { return (ulonglong)_InterlockedCompareExchange64((__int64 volatile *)p, (__int64)v, (__int64)e); }
uint ghidra_xadd(uint *p, uint v) { return (uint)_InterlockedExchangeAdd((long volatile *)p, (long)v); }
void ghidra_cpuid(uint *a, uint *b, uint *c, uint *d) { int r[4]; __cpuid(r, (int)*a); *a = r[0]; *b = r[1]; *c = r[2]; *d = r[3]; }
void ghidra_rdtsc(uint *a, uint *d) { unsigned __int64 t = __rdtsc(); *a = (uint)t; *d = (uint)(t >> 32); }
static uint fs_real(uint off) { return (uint)__readfsdword(off); }
#else
uint ghidra_xchg(uint *p, uint v) { return __sync_lock_test_and_set(p, v); }
uint ghidra_cmpxchg(uint *p, uint e, uint v) { return __sync_val_compare_and_swap(p, e, v); }
ulonglong ghidra_cmpxchg8b(ulonglong *p, ulonglong e, ulonglong v) { return __sync_val_compare_and_swap(p, e, v); }
uint ghidra_xadd(uint *p, uint v) { return __sync_fetch_and_add(p, v); }
void ghidra_cpuid(uint *a, uint *b, uint *c, uint *d) { uint l = *a; __asm__ __volatile__("cpuid" : "=a"(*a), "=b"(*b), "=c"(*c), "=d"(*d) : "a"(l), "c"(0)); }
void ghidra_rdtsc(uint *a, uint *d) { __asm__ __volatile__("rdtsc" : "=a"(*a), "=d"(*d)); }
static uint fs_real(uint off) { uint v; __asm__ __volatile__("movl %%fs:(%1), %0" : "=r"(v) : "r"(off)); return v; }
#endif
uint ghidra_bsf(uint x) { uint n = 0; if (!x) return 0; while (!(x & 1u)) { x >>= 1; n++; } return n; }
uint ghidra_bsr(uint x) { uint n = 31; if (!x) return 0; while (!(x & 0x80000000u)) { x <<= 1; n--; } return n; }
uint ghidra_bswap(uint x) { return (x >> 24) | ((x >> 8) & 0xff00u) | ((x << 8) & 0xff0000u) | (x << 24); }
/* fs:[0] (SEH chain) is virtualized - lifted code never touches the real exception list */
uint ghidra_fs_read(uint off) { if (off == 0) return (uint)ExceptionList; return fs_real(off); }
void ghidra_fs_write(uint off, uint v) { if (off == 0) ExceptionList = (void *)v; else ghidra_trap(); }
double ghidra_fabs(double x) { return fabs(x); }
double ghidra_fsin(double x) { return sin(x); }
double ghidra_fcos(double x) { return cos(x); }
double ghidra_ftan(double x) { return tan(x); }
double ghidra_fatan(double x) { return atan(x); }
double ghidra_fatan2(double y, double x) { return atan2(y, x); }
double ghidra_fexp(double x) { return exp(x); }
double ghidra_flog(double x) { return log(x); }
double ghidra_flog10(double x) { return log10(x); }
double ghidra_flog2(double x) { return log(x) / 0.69314718055994530942; }
double ghidra_fasin(double x) { return asin(x); }
double ghidra_facos(double x) { return acos(x); }
double ghidra_fsinh(double x) { return sinh(x); }
double ghidra_fcosh(double x) { return cosh(x); }
double ghidra_ftanh(double x) { return tanh(x); }
double ghidra_fpow(double x, double y) { return pow(x, y); }
double ghidra_ffmod(double x, double y) { return fmod(x, y); }
'''

# косвенный вызов, где retail-вызываемая функция сама снимает N слов аргументов (нет add esp после call): адрес внутри
# exe - функция src/auto/c (cdecl, как раньше), снаружи - __stdcall из DLL (GetProcAddress/COM), иначе esp съезжает на 4N
# и эпилог вызывающего восстанавливает чужие ebx/esi/edi (0x0092b5f0: GetModuleFileNameW -> this = 6 в FUN_0092bbe0)
LIFT_RT += ('\n#if defined(_MSC_VER)\n#define GLR_STD __stdcall\n#else\n#define GLR_STD __attribute__((stdcall))\n#endif\n'
            'int ghidra_os_in_exe(void *p);   /* ghidra_os.c; host build: always 1 (shims are cdecl) */\n' +
            ''.join('uint ghidra_icall_std%d(uint f%s) { if (ghidra_os_in_exe((void *)f)) return ((uint (*)())f)(%s); '
                    'return ((uint (GLR_STD *)(%s))f)(%s); }\n'
                    % (n, ''.join(', uint a%d' % k for k in range(n)), ', '.join('a%d' % k for k in range(n)),
                       ', '.join(['uint'] * n), ', '.join('a%d' % k for k in range(n))) for n in range(1, 17)))


# ------------------------------------------------------------------ main
ENV = {}
FNS = {}
import multiprocessing
MPC = multiprocessing.get_context('fork')
CRT_SAFE = {n for n in '''_aligned_free _aligned_malloc _aligned_realloc _beginthreadex _control87 _controlfp _controlfp_s _ecvt _errno
_fcvt _finite _getch _getdrive _gmtime64 _isnan _localtime64 _ltoa _ltow _mktime64 _purecall _searchenv _setmbcp _snprintf _spawnv
_stat64i32 _stricmp _strlwr _strnicmp _strtoui64 _time32 _time64 _ultoa _ultow _vsnprintf _wcsicmp _wcslwr _wcsnicmp _wgetcwd
_wgetdcwd _wsearchenv _wspawnv _wstat64i32 _wtol _ismbblead __iob_func abort atof atoi atol ceil exit fclose feof ferror fflush fgets
floor fopen fprintf fputs fread free fseek ftell fwrite getenv isalnum isalpha isdigit isprint isspace isupper iswctype isxdigit ldexp
malloc memchr memcpy memmove memset modf printf qsort rand realloc setlocale signal sprintf sscanf strchr strcmp strcspn strftime
strncat strncmp strncpy strpbrk strrchr strspn strstr strtod strtol strtoul swscanf tmpfile tolower toupper towlower towupper vfprintf
vsprintf wcschr wcscspn wcsncat wcsncmp wcsncpy wcsrchr wcsstr wcstod wcstol wcstoul'''.split()}
MSVC_INTRIN = ('memcpy', 'memset', 'strcmp', 'floor')   # ceil - не интринсик (C4163)

# импорты по ординалу (WSOCK32/WS2_32/DSOUND): имя и число аргументов
ORD_NAMES = {('WSOCK32.DLL', 1): ('accept', 3), ('WSOCK32.DLL', 2): ('bind', 3), ('WSOCK32.DLL', 3): ('closesocket', 1),
             ('WSOCK32.DLL', 4): ('connect', 3), ('WSOCK32.DLL', 5): ('getpeername', 3), ('WSOCK32.DLL', 6): ('getsockname', 3),
             ('WSOCK32.DLL', 7): ('getsockopt', 5), ('WSOCK32.DLL', 8): ('htonl', 1), ('WSOCK32.DLL', 9): ('htons', 1),
             ('WSOCK32.DLL', 10): ('inet_addr', 1), ('WSOCK32.DLL', 11): ('inet_ntoa', 1), ('WSOCK32.DLL', 12): ('ioctlsocket', 3),
             ('WSOCK32.DLL', 13): ('listen', 2), ('WSOCK32.DLL', 14): ('ntohl', 1), ('WSOCK32.DLL', 15): ('ntohs', 1),
             ('WSOCK32.DLL', 16): ('recv', 4), ('WSOCK32.DLL', 17): ('recvfrom', 6), ('WSOCK32.DLL', 18): ('select', 5),
             ('WSOCK32.DLL', 19): ('send', 4), ('WSOCK32.DLL', 20): ('sendto', 6), ('WSOCK32.DLL', 21): ('setsockopt', 5),
             ('WSOCK32.DLL', 22): ('shutdown', 2), ('WSOCK32.DLL', 23): ('socket', 3), ('WSOCK32.DLL', 51): ('gethostbyaddr', 3),
             ('WSOCK32.DLL', 52): ('gethostbyname', 1), ('WSOCK32.DLL', 57): ('gethostname', 2), ('WSOCK32.DLL', 111): ('WSAGetLastError', 0),
             ('WSOCK32.DLL', 112): ('WSASetLastError', 1), ('WSOCK32.DLL', 115): ('WSAStartup', 2), ('WSOCK32.DLL', 116): ('WSACleanup', 0),
             ('WSOCK32.DLL', 151): ('__WSAFDIsSet', 2), ('WS2_32.DLL', 111): ('WSAGetLastError', 0), ('WS2_32.DLL', 112): ('WSASetLastError', 1),
             ('WS2_32.DLL', 115): ('WSAStartup', 2), ('WS2_32.DLL', 116): ('WSACleanup', 0),
             ('DSOUND.DLL', 1): ('DirectSoundCreate', 3), ('DSOUND.DLL', 2): ('DirectSoundEnumerateA', 2),
             ('DSOUND.DLL', 9): ('GetDeviceID', 2), ('DSOUND.DLL', 11): ('DirectSoundCreate8', 3)}

class RelSym(dict):
    """значение по .reloc -> C-выражение (GIMG для образа, имя функции для кода)"""
    def __init__(self, tlo, thi, names, v2c, thunk_imp):
        super().__init__(); self.tlo, self.thi, self.names, self.v2c, self.thunk_imp = tlo, thi, names, v2c, thunk_imp
    def get(self, v, d=None):
        if G.IMG_LO <= v < G.IMG_HI: return '((uint)GIMG(0x%xu))' % v
        if self.tlo <= v < self.thi:
            n = self.names.get(v) or self.v2c.get(v)
            if n: return '((uint)%s)' % n
            ti = self.thunk_imp.get(v)
            if ti and ti[0] != 'MSVCR90.DLL' and not ti[1].startswith('#'): return '((uint)%s)' % ti[1]
            return '((uint)ghidra_trap)'
        return d

def compact_fn(fn):
    """память родителя (песочница 4 ГБ): инструкции - кортежи с интернированными строками (мнемоника/операнды
    повторяются миллионы раз; после pickle от процесса-декодера каждая строка - отдельный объект)"""
    I = sys.intern
    ins = fn['ins']
    for a, v in ins.items():
        mn, ops, pre = v[2]
        ins[a] = (a, v[1], (I(mn), tuple(I(o) for o in ops), tuple(I(x) for x in pre)))
    return fn

def decode_job(job):
    lo, whi, items = job
    raw = objdump(lo, whi) if items else []
    addrs = [r[0] for r in raw]
    res = []
    for t, hi in items:
        i = bisect.bisect_left(addrs, t); j = bisect.bisect_left(addrs, min(hi, t + 2048))
        sub = raw[i:j]; fn = None; err = None
        for w in (None, 16384, MAX_FUNC * 4):
            try:
                if w is not None: sub = objdump(t, min(hi, t + w))
                if not sub or sub[0][0] != t:
                    if w is None: raise NeedMore('start')
                    raise Unsupported('no insn at start')
                fn = decode_fn(t, sub, hi, ENV); err = None; break
            except NeedMore as e: err = 'decode window: ' + str(e)
            except Unsupported as e: err = str(e); break
            except Exception as e: err = 'internal %s: %s' % (type(e).__name__, e); break
        res.append((t, fn, err))
    return res

def _lift_init(env_b):
    global ENV
    ENV = pickle.loads(env_b)

def lift_job(items):
    """items: [(va, fn)] - функции передаются задачей, ENV - инициализатором (spawn: без копии всей памяти родителя)"""
    out = []
    for t, fn in items:
        try:
            text, sig = lift_fn(fn, ENV['names'][t], ENV)
            out.append((t, text, sig, None))
        except Unsupported as e: out.append((t, None, None, str(e)))
        except Exception as e: out.append((t, None, None, 'internal %s: %s' % (type(e).__name__, e)))
    return out

def proto_names():
    s = set()
    for l in open(os.path.join(OUT, 'ghidra_protos.h'), encoding='latin-1'):
        m = re.search(r'\b(\w+)\(\);$', l.strip())
        if m: s.add(m.group(1))
    return s

def stub_lift(name):
    return 'uint %s() { ghidra_unimplemented("%s"); return 0u; }\n' % (name, name)

def main():
    global ENV, FNS
    ap = argparse.ArgumentParser()
    ap.add_argument('--jobs', type=int, default=2); ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--passes', type=int, default=6)
    ap.add_argument('--only', default='', help='отладка: 0xVA,0xVA - поднять только эти адреса и напечатать результат')
    A = ap.parse_args()
    st, pe, img, rel, relset, funcs, v2all, bounds = load_ctx()
    text = next(s for s in pe.secs if s['name'] == '.text'); tlo, thi = text['va'], text['va'] + text['vsz']
    iat = iat_map(pe)
    imp_dll = dict(st['imp_dll']); imp_nargs = dict(st['imp_nargs'])
    for slot, (dll, n) in list(iat.items()):
        if n.startswith('#') and (dll, int(n[1:])) in ORD_NAMES:
            nm, k = ORD_NAMES[(dll, int(n[1:]))]
            iat[slot] = (dll, nm); imp_dll.setdefault(nm, dll); imp_nargs.setdefault(nm, k)
    _ia = os.path.join(ROOT, 'tools', 'import_argc.json')   # void Ghidra prototypes: real stack argument count
    for nm, k in (json.load(open(_ia)).items() if os.path.exists(_ia) else ()):
        if not nm.startswith('_'): imp_nargs[nm] = max(imp_nargs.get(nm) or 0, k)
    S = scalar_typedefs(open(os.path.join(OUT, 'ghidra_types.h'), encoding='latin-1').read() +
                        open(os.path.join(OUT, 'ghidra_macros.h'), encoding='latin-1').read())
    v2c = {v: m['cname'] for v, m in funcs.items()}
    v2sig = {}
    v2retn = V2R.load(); npop_fix = 0
    for v, m in funcs.items():
        try: v2sig[v] = v2_sig(m, S)
        except Exception: continue
        sg = v2sig[v]; rn = v2retn.get(v)
        if rn is not None and not sg.varargs:           # сколько снимает callee на самом деле (Ghidra: неиспользуемые аргументы теряются)
            if (sg.pop and rn // 4 != sg.nstack()) or (not sg.pop and rn): npop_fix += 1
            sg.pop = rn > 0; sg.popn = rn // 4
    print('v2 signatures with retail ret N different from Ghidra', npop_fix)
    name2va = {}
    for v, n in v2all.items(): name2va.setdefault(n, v)
    crt_game = set()      # crt_static выше CRT_HI - код игры (RenderWare/Havok, имена из PDB): поднимается как обычный код
    for n in st['excluded'].get('crt_static', []):
        v = name2va.get(n)
        if v and v >= CRT_HI: crt_game.add(v); continue
        if v: v2sig[v] = Sig(n, slots=['u'] if 'atexit' in n else [], pop=False, ret='u', varargs=True, kind='crt')
    # thunk'и импортов: jmp dword ptr [IAT]
    def thunk_of(v):
        try:
            o = pe.off(v); b = pe.d[o:o + 6]
        except Exception: return None
        if len(b) == 6 and b[0] == 0xff and b[1] == 0x25:
            slot = struct.unpack_from('<I', b, 2)[0]
            return iat.get(slot)
        return None
    thunk_imp = {}
    for v in v2all:
        if v not in funcs:
            ti = thunk_of(v)
            if ti: thunk_imp[v] = ti
    known = set(v2all) - crt_game     # (иначе вызов по имени без ecx, а тела нет: rw_collision_CapsuleVolume_GetBBox)
    def helper_of(v):
        n = v2all.get(v, '').lstrip('_')
        if n in ('allshl', 'allshr', 'aullshr'): return n
        try:
            o = pe.off(v); b = bytes(pe.d[o:o + 24])
        except Exception: return None
        if b.startswith(b'\x80\xf9\x40'):
            if b'\x0f\xa5\xc2' in b: return 'allshl'
            if b'\x0f\xad\xd0' in b: return 'allshr' if b'\xd3\xfa' in b else 'aullshr'
        if b.startswith(bytes.fromhex('518d4c24042bc81bc0')): return 'alloca'
        if b[0:2] == b'\x3b\x0d' and b[6:10] == b'\x75\x02\xf3\xc3': return 'cookie'
        if b.startswith(FTOL2_HEAD): return 'ftol2'
        return None
    helpers = {}
    # __ftol2 без имени в V2 (FUN_011e0846: st0 -> edx:eax с отбрасыванием дробной части, pop st0): иначе вызов с
    # непустым стеком x87 не поднимается ('call with x87 stack', 0x011eb1d0 -> тело Ghidra с unaff_ вместо результата)
    for v in v2all:
        if helper_of(v) == 'ftol2': helpers[v] = 'ftol2'
    # --- цели
    reason = {}
    init_vas = []
    for lo, hi in ((INIT_LO, INIT_HI), (INITE_LO, INITE_HI)):
        for a in range(lo, hi, 4):
            v = struct.unpack_from('<I', img, a - G.IMG_LO)[0]
            if v: init_vas.append(v)
    init_set = set(init_vas)
    for r in rel:
        if G.IMG_LO <= r < G.IMG_HI - 3:
            v = struct.unpack_from('<I', img, r - G.IMG_LO)[0]
            if tlo <= v < thi and v not in known and not (G.CRT_LO <= v < CRT_HI):
                if v in init_set or (INIT_LO <= r < INIT_HI) or (INITE_LO <= r < INITE_HI): reason[v] = 'init'
                else: reason.setdefault(v, 'vtbl')
    lab_set = set(); alias = collections.defaultdict(set)
    for n in st['undefined_callees']:
        m = re.fullmatch(r'(FUN_|func_0x)([0-9a-f]{8})', n)
        if m:
            v = int(m.group(2), 16)
            if tlo <= v < thi and v not in known:
                reason.setdefault(v, 'callee')
                if m.group(1) == 'func_0x': alias[v].add(n)
    for n in st['undefined_callees']:                    # именованные V2-функции без тела в src/auto/c (ошибочно приняты за thunk)
        v = name2va.get(n)
        if v and v not in funcs and tlo <= v < thi and not thunk_of(v) and not n.startswith(('Unwind_', 'Catch_')) \
           and not (G.CRT_LO <= v < CRT_HI):
            reason.setdefault(v, 'callee'); alias[v].add(G.cname(n))
            known.discard(v)
    for n in st['lab_funcs']:
        v = int(n[4:], 16)
        if tlo <= v < thi and v not in known:
            reason.setdefault(v, 'lab'); alias[v].add(n)
    for v in list(reason):
        ti = thunk_of(v)
        if ti: thunk_imp[v] = ti; del reason[v]
    # функции Ghidra с _CIpow()/_CIsqrt()... без аргументов (потерян стек x87): поднимаются как FUNCI_<va> с сигнатурой V2
    ci_meta = {}; ci_skip = {}         # ci_skip: сигнатура V2 не подходит -> переходник к телу Ghidra <имя>_ghidra
    for k, rec in st.get('ci_funcs', {}).items():
        v = int(k, 16); sg = v2sig.get(v)
        if not sg or sg.varargs or any(x not in 'ufdq' for x in sg.slots) or sg.ret not in ('void', 'u', 'q', 'fp') \
           or len(rec['names']) != len(sg.slots) + sg.ecx + sg.edx:
            ci_skip[v] = rec
            continue
        ci_meta[v] = rec; reason[v] = 'ci'
    if A.limit:
        keep = sorted(reason)[:A.limit]; reason = {v: reason[v] for v in keep}
    if A.only:
        only = [int(x, 16) for x in (open(A.only[1:]).read().split() if A.only.startswith('@') else A.only.split(','))]
        reason = {v: reason.get(v, 'only') for v in only}
    print('targets', len(reason), collections.Counter(reason.values()))
    starts_all = sorted(known | set(bounds) | {v for v, r in reason.items() if r != 'lab'})   # LAB_ - часто метки внутри функций
    def extent(t):
        i = bisect.bisect_right(starts_all, t)
        if t in bounds: i = bisect.bisect_left(starts_all, t + bounds[t], i)   # «функции» Ghidra внутри границ retail (продолжение __except) - метки
        nx = starts_all[i] if i < len(starts_all) else thi
        return min(nx, t + MAX_FUNC, thi)
    start_set = set(starts_all)
    ENV = dict(pe=pe, relset=relset, is_start=lambda a: a in start_set)
    FNS = {}; derr = {}
    todo = sorted(reason); rnd = 0
    while todo:
        rnd += 1
        items = [(t, extent(t)) for t in todo]
        jobs = []; cur = []; cur_end = 0
        for t, hi in items:
            w = min(hi, t + 2048)
            if cur and (t - cur[0][0] > 65536 or t > cur_end + 4096 or len(cur) >= 400):
                jobs.append((cur[0][0], cur_end, cur)); cur = []
            if not cur: cur_end = w
            cur.append((t, hi)); cur_end = max(cur_end, w)
        if cur: jobs.append((cur[0][0], cur_end, cur))
        gc.collect(); gc.freeze()          # fork: объекты родителя не копируются сборщиком мусора (память)
        with cf.ProcessPoolExecutor(A.jobs, mp_context=MPC) as ex:
            for res in ex.map(decode_job, jobs, chunksize=4):
                for t, fn, err in res:
                    if fn is not None: FNS[t] = compact_fn(fn)
                    else: derr[t] = err
        new = set()
        for t in todo:
            fn = FNS.get(t)
            if not fn: continue
            cand = set(fn['calls']) | set(fn['out'])
            for a, rs in fn['rel'].items():
                for v in rs:
                    if tlo <= v < thi: cand.add(v)
            for v in cand:
                if tlo <= v < thi and v not in known and v not in reason and v not in thunk_imp and v not in helpers:
                    ti = thunk_of(v)
                    if ti: thunk_imp[v] = ti; continue
                    h = helper_of(v)
                    if h: helpers[v] = h; continue
                    if G.CRT_LO <= v < CRT_HI: continue
                    reason[v] = 'code'; new.add(v)
        print('decode round', rnd, 'decoded', len(FNS), 'errors', len(derr), 'new', len(new))
        if new:
            starts_all = sorted(set(starts_all) | new); start_set |= new
        todo = sorted(new)
        if A.only: todo = []
    for t, fn in FNS.items():
        if reason.get(t) == 'vtbl': fn['thiscall'] = True
    names = {t: ('FUNCI_%08x' if reason[t] == 'ci' else 'FUN_%08x') % t for t in reason}
    names_nc = {t: n for t, n in names.items() if reason[t] != 'ci'}     # адреса CI-функций в коде/данных -> C-функция (переходник)
    for t in ci_meta:
        if t in FNS: sg = v2sig[t]; FNS[t]['force'] = (sg.ecx, sg.edx, sg.nstack())
    # --- подъём (итерации до стабилизации сигнатур)
    # имена CRT, совпадающие с типами Ghidra (typedef struct _stat64i32 _stat64i32) - вызываются через ghidra_crt_<имя>
    thead = open(os.path.join(OUT, 'ghidra_types.h'), encoding='latin-1').read() + open(os.path.join(OUT, 'ghidra_macros.h'), encoding='latin-1').read()
    tdn = set(re.findall(r'\b\w+\b', ' '.join(re.findall(r'typedef[^;]*;', thead))))
    crt_clash = {n for n, d in imp_dll.items() if d == 'MSVCR90.DLL' and n in tdn}
    lifted = {}
    for t in reason:
        fn = FNS.get(t)
        retn = fn['retn'] if fn else 0
        lifted[t] = dict(name=names[t], ecx=bool(fn and fn.get('thiscall')), edx=False, n=retn // 4, retn=retn)
        if fn and fn.get('force'): lifted[t].update(ecx=fn['force'][0], edx=fn['force'][1], n=fn['force'][2])
    st0 = set(); results = {}; ci_direct = set()
    for ps in range(A.passes):
        # вызовы из поднятого кода в CI-функцию, поднятую на прошлом проходе, - напрямую FUNCI_<va> (реальный стек retail),
        # а не через переходник с сигнатурой Ghidra (там потерянные аргументы стека были бы 0)
        ENV = dict(pe=pe, relset=relset, iat=iat, imp_nargs=imp_nargs, imp_used=set(),
                   lifted={t: v for t, v in lifted.items() if t not in ci_meta or t in ci_direct},
                   st0_funcs=st0, helpers=helpers,
                   crt_clash=crt_clash, crt_used=set(),
                   thunk_imp=thunk_imp, v2name=v2all, v2sig=v2sig, names=names, rel_sym=RelSym(tlo, thi, names_nc, v2c, thunk_imp))
        vas = sorted(FNS)
        chunks = [[(t, FNS[t]) for t in vas[i:i + 300]] for i in range(0, len(vas), 300)]
        results = {}
        env_b = pickle.dumps(ENV, protocol=pickle.HIGHEST_PROTOCOL)
        # spawn, а не fork: при fork каждый процесс постепенно копировал ~2.3 ГБ родителя (OOM в песочнице 4 ГБ)
        with cf.ProcessPoolExecutor(A.jobs, mp_context=multiprocessing.get_context('spawn'), initializer=_lift_init, initargs=(env_b,)) as ex:
            for res in ex.map(lift_job, chunks, chunksize=2):
                for t, txt, sig, err in res: results[t] = (txt, sig, err)
        changed = 0; nst0 = set()
        for t, (txt, sig, err) in results.items():
            if sig is None: continue
            if sig['st0']: nst0.add(sig['name'])
            old = lifted[t]
            if (old['ecx'], old['edx'], old['n'], old['retn'], old.get('regs', ())) != (sig['ecx'], sig['edx'], sig['n'], sig['retn'], sig['regs']): changed += 1
            lifted[t] = dict(name=sig['name'], ecx=sig['ecx'], edx=sig['edx'], n=sig['n'], retn=sig['retn'], regs=sig['regs'])
        changed += len(nst0 ^ st0); st0 = nst0
        nci = {t for t in ci_meta if t in results and results[t][0]}
        changed += len(nci ^ ci_direct); ci_direct = nci
        ok = sum(1 for v in results.values() if v[0])
        print('lift pass', ps + 1, 'ok', ok, 'failed', len(results) - ok, 'sig changes', changed)
        if not changed: break
    if A.only:
        if os.environ.get('LIFT_SIGS'):     # анализ: сигнатуры по машинному коду (n - слов стека, retn) -> JSON
            json.dump({'%08x' % t: dict(sig=(r[1] or {}) and {k: v for k, v in r[1].items() if k in ('n', 'retn', 'ecx', 'edx')},
                                        err=derr.get(t) or r[2]) for t, r in results.items()}, open(os.environ['LIFT_SIGS'], 'w'))
            return
        for t in sorted(reason):
            r = results.get(t)
            print('=== %08x %s' % (t, derr.get(t) or (r[2] if r else '')))
            if r and r[0]: print(r[0] if os.environ.get("LIFT_FULL") else r[0][:6000])
        return
    # --- компиляция (gcc -fsyntax-only) и запись
    pn = proto_names()
    imp_used = set(); imp_args = collections.Counter()
    for t, (txt, sig, err) in results.items():
        if sig:
            for k, v in sig['imp_args'].items(): imp_args[k] = max(imp_args[k], v); imp_used.add(k)
    for t, (txt, sig, err) in results.items():
        if txt:
            for m in re.finditer(r'\b([A-Za-z_]\w*)\(', txt): pass
    allnames = sorted(set(names.values()) | {a for v in alias.values() for a in v})
    # имена поднятых функций, которые Ghidra считала данными (extern undefined FUN_x;) -> объявление функции
    ev_all = dict(st['extra_vars']); fn_as_data = set(allnames) & set(ev_all)
    if fn_as_data:
        dp = os.path.join(OUT, 'ghidra_data.h'); dt = open(dp, encoding='latin-1').read()
        for n in fn_as_data:
            dt = re.sub(r'^extern [^;\n]*\b%s\b[^;\n]*;$' % re.escape(n), 'extern uint %s();' % n, dt, flags=re.M)
        open(dp, 'w', encoding='latin-1').write(dt)
        for n in fn_as_data: st['extra_vars'].pop(n, None)
    decl = ['uint %s();' % n for n in allnames if not n.startswith('FUN_') or n not in pn]
    # импорты, вызываемые из поднятого кода
    callee_names = set()
    for t, (txt, sig, err) in results.items():
        if txt: callee_names |= set(re.findall(r'(?<![\w.>])([A-Za-z_]\w*)\(', txt))
    for n in sorted(callee_names):
        if n in pn or n in names.values(): continue
        if n in imp_dll:
            if imp_dll[n] == 'MSVCR90.DLL':
                decl.append('%s %s();' % ('double' if n in G.CRT_DOUBLE else 'void *' if n in G.CRT_PTR else 'int', n))
            else: decl.append('uint %s();' % n); imp_used.add(n)
    for v, (dll, n) in thunk_imp.items():
        if dll != 'MSVCR90.DLL' and not n.startswith('#') and n not in pn and ('uint %s();' % n) not in decl: decl.append('uint %s();' % n)
    fw = ['/* CRT functions whose names clash with Ghidra typedefs */']
    for n in sorted(crt_clash):
        r = 'double' if n in G.CRT_DOUBLE else 'int'
        fw.append('extern %s %s(); %s ghidra_crt_%s(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7) '
                  '{ return %s(a0, a1, a2, a3, a4, a5, a6, a7); }' % (r, n, r, n, n))
    open(os.path.join(OUT, 'ghidra_lift_rt.c'), 'w').write(LIFT_RT + '\n'.join(fw) + '\n')
    for n in sorted(crt_clash): decl.append('%s ghidra_crt_%s();' % ('double' if n in G.CRT_DOUBLE else 'int', n))
    lift_h = LIFT_H + 'double ghidra_sqrt(double);\nvoid ghidra_unimplemented(const char *name);\n' + '\n'.join(decl) + '\n#endif\n'
    open(os.path.join(OUT, 'ghidra_lift.h'), 'w').write(lift_h)
    header = '#include "ghidra_types.h"\n#include "ghidra_macros.h"\n#include "ghidra_protos.h"\n#include "ghidra_lift.h"\n\n'
    order = sorted(reason)
    texts = {}
    for t in order:
        r = results.get(t)
        texts[t] = r[0] if r and r[0] else None
    fails = {t: (results[t][2] if t in results else derr.get(t, 'not decoded')) for t in order if texts[t] is None}
    groups = [order[i:i + FUNCS_PER_FILE] for i in range(0, len(order), FUNCS_PER_FILE)]
    for old in os.listdir(OUT):
        if old.startswith('lift_') and old.endswith('.c'): os.remove(os.path.join(OUT, old))
    cfail = {}
    for rnd in range(4):
        jobs = []
        for g in groups:
            path = os.path.join(OUT, 'lift_%08x.c' % g[0])
            jobs.append((path, header, [texts[t] or stub_lift(names[t]) for t in g]))
        bad = 0
        with cf.ProcessPoolExecutor(A.jobs, mp_context=multiprocessing.get_context('spawn')) as ex:
            for (path, res, outside), g in zip(ex.map(G.check_file, jobs), groups):
                if outside: print('OUTSIDE', os.path.basename(path), outside[:2])
                for t, e in zip(g, res):
                    if e and texts[t]:
                        cfail[t] = e; fails[t] = 'gcc: ' + e; texts[t] = None; bad += 1
        print('compile round', rnd + 1, 'new stubs', bad)
        if not bad: break
    for g in groups:
        L = ['/* src/auto/c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */',
             header]
        for t in g:
            L.append(texts[t] or ('/* 0x%08x: not lifted: %s */\n' % (t, (fails.get(t) or '?').replace('*/', '* /')[:200]) + stub_lift(names[t])))
            for al in sorted(alias.get(t, ())):
                if al == names[t]: continue
                sg = lifted.get(t) if texts[t] else None
                if sg:
                    ps = (['uint p_ecx'] if sg['ecx'] else []) + (['uint p_edx'] if sg['edx'] else []) + ['uint a%d' % i for i in range(sg['n'])]
                    av = (['p_ecx'] if sg['ecx'] else []) + (['p_edx'] if sg['edx'] else []) + ['a%d' % i for i in range(sg['n'])]
                    L.append('uint %s(%s) { return %s(%s); }\n' % (al, ', '.join(ps) or 'void', names[t], ', '.join(av)))
                else: L.append(stub_lift(al))
        open(os.path.join(OUT, 'lift_%08x.c' % g[0]), 'w', encoding='latin-1').write('\n'.join(L))
    G.move_stale('lift_*.c', {'lift_%08x.c' % g[0] for g in groups})
    ci_ok, ci_lifted_ok = write_ci(ci_meta, v2sig, texts, results, header, ci_skip)
    # --- образ, рантайм, импорты, старт
    defined_lift = set(allnames)
    va2func = dict(v2c); va2func.update(names_nc)
    for v, (dll, n) in thunk_imp.items():
        if dll != 'MSVCR90.DLL' and not n.startswith('#'): va2func.setdefault(v, n); imp_used.add(n)
    # указатели в образе (vtable, таблицы колбэков) на поднятые CI-функции - сразу FUNCI_<va>: косвенный вызов передаёт
    # все слова стека (переходник с сигнатурой Ghidra отбросил бы аргументы сверх неё)
    for t, k in ci_lifted_ok.items():
        if k: va2func[t] = 'FUNCI_%08x' % t
    st_img = G.write_image(img, rel, va2func, tlo, thi)
    ev = {k: tuple(v) for k, v in st['extra_vars'].items()}
    und = set(st['undefined_callees']) - defined_lift - {n for n in imp_dll if imp_dll[n] != 'MSVCR90.DLL' and n in iat_names_all(iat)}
    quiet = {n for n in und if n in ('_atexit', 'atexit', '_onexit')}
    G.write_runtime(ev, und - quiet, sorted(set(st['lab_funcs']) - defined_lift))
    with open(os.path.join(OUT, 'ghidra_runtime.c'), 'a', encoding='latin-1') as fo:
        fo.write('/* atexit from static constructors: destructors at exit are not run in src/auto/c */\n')
        for n in sorted(quiet): fo.write('undefined4 %s() { return 0; }\n' % n)
    maxargs = collections.Counter(imp_nargs)
    for k, v in imp_args.items(): maxargs[k] = max(maxargs.get(k, 0), v)
    iat_names = {n for (dll, n) in iat.values() if dll != 'MSVCR90.DLL' and not n.startswith('#')}
    called = set(st['called_imports']) | imp_used | iat_names
    G.write_imports(imp_dll, maxargs, called)
    n_init = write_start(iat, init_vas, v2c, names, texts)
    write_main(v2c)
    stats = dict(targets=len(reason), reasons=dict(collections.Counter(reason.values())), decoded=len(FNS), decode_errors=len(derr),
                 lifted=sum(1 for t in order if texts[t]), stubs=sum(1 for t in order if not texts[t]), compile_stubs=len(cfail),
                 ci_funcs=len(ci_meta), ci_lifted=sum(v[1] for v in ci_ok.values()), ci_by_why=ci_ok,
                 files=len(groups), initializers=n_init, image=st_img, thunks=len(thunk_imp),
                 fail_reasons=collections.Counter(re.sub(r'@[0-9a-f]+|0x[0-9a-f]+', 'N', (e or '?').split(' @@ ')[0])[:70] for e in fails.values()).most_common(50))
    json.dump(dict(stats=stats, funcs={'%08x' % t: dict(name=names[t], reason=reason[t], ok=bool(texts[t]), err=fails.get(t),
                                                         sig=lifted.get(t)) for t in order}),
              open(os.path.join(OUT, 'lifted.json'), 'w'), indent=0)
    print(json.dumps(stats, indent=1)[:4000])

FTOL2_HEAD = bytes.fromhex('558bec83ec2083e4f0d9c0d9542418df7c2410df6c2410')   # push ebp; mov ebp,esp; sub esp,20h; and esp,-16; fld st0; fst [esp+18h]; fistp/fild qword [esp+10h]

CI_HELPERS = """static uint ci_f(double x) { union { float f; uint u; } c; c.f = (float)x; return c.u; }
static uint ci_dlo(double x) { union { double d; uint u[2]; } c; c.d = x; return c.u[0]; }
static uint ci_dhi(double x) { union { double d; uint u[2]; } c; c.d = x; return c.u[1]; }
"""

def ci_forwarder(rec, sg, lifted_ok, nwords=0, lsig=None):
    """C-функция Ghidra (то же имя и параметры) -> поднятый FUNCI_<va> (регистры/стек как в retail) или тело Ghidra"""
    head = rec['head']; nm = rec['names']; ret = head[:head.index(rec['cname'] + '(')].strip()
    if not lifted_ok:
        call = '%s_ghidra(%s)' % (rec['cname'], ', '.join(nm))
        return '%s %s_ghidra();\n%s\n{\n  %s%s;\n}\n' % (ret, rec['cname'], head, '' if ret == 'void' else 'return ', call)
    av = []; i = 0
    if sg.ecx: av.append('(uint)%s' % nm[i]); i += 1
    elif lsig and lsig['ecx']: av.append('0u')              # retail читает ecx, которого нет в сигнатуре Ghidra (у C-вызывающих его нет)
    if sg.edx: av.append('(uint)%s' % nm[i]); i += 1
    elif lsig and lsig['edx']: av.append('0u')
    nreg = bool(sg.ecx or (lsig and lsig['ecx'])) + bool(sg.edx or (lsig and lsig['edx']))
    for k in sg.slots:
        x = nm[i]; i += 1
        if k == 'u': av.append('(uint)%s' % x)
        elif k == 'f': av.append('ci_f(%s)' % x)
        elif k == 'd': av += ['ci_dlo(%s)' % x, 'ci_dhi(%s)' % x]
        else: av += ['(uint)(ulonglong)%s' % x, '(uint)((ulonglong)%s >> 32)' % x]
    av += ['0u'] * (nwords - (len(av) - nreg))                       # стековые аргументы, которых нет в сигнатуре Ghidra
    call = 'FUNCI_%s(%s)' % (rec['va'], ', '.join(av))
    if ret == 'void' or sg.ret == 'void':
        body = '  %s;%s' % (call, '' if ret == 'void' else '\n  return (%s)0;' % ret)
    elif sg.ret == 'fp': body = '  %s;\n  return (%s)ghidra_st0;' % (call, ret)
    elif sg.ret == 'q': body = '  uint lo = %s;\n  return (%s)(((ulonglong)ghidra_edx << 32) | lo);' % (call, ret)
    else: body = '  return (%s)%s;' % (ret, call)
    return '%s\n{\n%s\n}\n' % (head, body)

def write_ci(ci_meta, v2sig, texts, results, header, ci_skip=None):
    """ghidra_ci.c: переходники для функций, где Ghidra потеряла аргументы _CIpow/_CIsqrt/... (стек x87)"""
    path = os.path.join(OUT, 'ghidra_ci.c')
    ci_skip = {t: r for t, r in (ci_skip or {}).items() if t not in ci_meta}
    allm = dict(ci_skip); allm.update(ci_meta)
    order = sorted(allm); items = []; ok = {}
    for t in order:
        if t in ci_skip:                                   # не поднимается (сигнатура V2) -> тело Ghidra
            ok[t] = False; items.append(ci_forwarder(ci_skip[t], None, False)); continue
        r = results.get(t); sg = v2sig[t]
        ok[t] = bool(texts.get(t)) and r is not None and r[1] is not None and (sg.ret != 'fp' or r[1]['st0'])
        items.append(ci_forwarder(ci_meta[t], sg, ok[t], r[1]['n'] if ok[t] else 0, r[1] if ok[t] else None))
    ci_meta = allm
    hdr = header + CI_HELPERS
    if items:
        _, res, outside = G.check_file((path, hdr, items))
        for k, (t, e) in enumerate(zip(order, res)):
            if e and ok[t]: ok[t] = False; items[k] = ci_forwarder(ci_meta[t], v2sig[t], False)
            elif e: print('ghidra_ci.c compile error', '%08x' % t, e[:200])
    L = ['/* ghidra_ci.c (gen_lift.py): functions whose Ghidra C is known wrong - lost x87 arguments of _CIpow/_CIsqrt/...,',
         '   Ghidra-void functions whose eax the callers use, extraout_EAX. The C name calls the lifted retail code FUNCI_<va>,',
         '   or the Ghidra body <name>_ghidra if lifting failed. */', hdr]
    fail_why = collections.Counter()
    for t, txt in zip(order, items):
        why = {'ci': 'x87 args of _CI* lost', 'ret': 'Ghidra void, callers use eax', 'extraout': 'extraout_EAX',
               'vcall': 'virtual call with lost this', 'stack': 'stack address / struct by value', 'argcall': 'calls a function with lost stack args',
               'unaff': 'reads caller esi/edi/ebx/ebp (unaff_)', 'regcall': 'calls a function reading esi/edi/ebx',
               'store': 'Ghidra lost stores to stack locals (ci_force.json)', 'ijmp': 'indirect tail jump forwarding stack args (ci_force_shortsig.json)',
               'retaddr': 'Ghidra lost esp: unaff_retaddr used as a value',
               'retptr': 'Ghidra void, returns the hidden struct pointer in eax (ci_force_retptr.json)',
               'lostarg': 'retail uses stack args beyond the Ghidra signature (ci_force_lostarg.json)',
               'stub': 'Ghidra C failed to compile (GHIDRA-STUB)',
               'icall': 'Ghidra passes fewer stack words to an indirect call than retail (ci_force_icall.json)'}.get(ci_meta[t].get('why', 'ci'), '?')
        r = results.get(t); err = (r[2] if r else None) or ('no st0 result' if r and r[1] else 'compile error' if r else 'not decoded')
        if not ok[t]: fail_why[err.split(' (')[0][:60]] += 1
        L.append('// 0x%08x %s [%s]: %s' % (t, ci_meta[t]['cname'], why, 'lifted FUNCI_%08x' % t if ok[t] else 'NOT lifted (%s) - Ghidra body' % err))
        L.append(txt)
    open(path, 'w', encoding='latin-1').write('\n'.join(L) + '\n')
    res = {}
    for t in order:
        w = ci_meta[t].get('why', 'ci'); r = res.setdefault(w, [0, 0]); r[0] += 1; r[1] += ok[t]
    print('ci functions', len(order), 'lifted', sum(ok.values()), res)
    print('ci not lifted:', fail_why.most_common(12))
    return res, ok

WINMAIN_VA = 0x00f48a20                           # тело WinMain retail (вызывается из __tmainCRTStartup)

def write_main(v2c):
    wm = v2c.get(WINMAIN_VA, 'FUN_%08x' % WINMAIN_VA)
    L = ['/* ctier_main.c - entry point of the C tier build (generated by gen_lift.py) */',
         'void ghidra_startup(void);', 'void ghidra_log(const char *fmt, ...);', 'extern const char *ghidra_stage;',
         'extern int %s();   /* retail WinMain body 0x%08x: (hInstance, 0, lpCmdLine) */' % (wm, WINMAIN_VA),
         'extern void (*ghidra_init_runner)(int (*)(), unsigned int);',
         '#if defined(_MSC_VER)',
         '/* a crashing static initializer is logged (registers, ebp chain) and skipped: one run lists all of them */',
         'long ghidra_os_crash_log(void *ep);',
         'unsigned long __cdecl _exception_code(void); void * __cdecl _exception_info(void);',
         'static int g_init_crashes;',
         'static void ctier_safe_init(int (*f)(), unsigned int va)',
         '{',
         '  __try { f(); }',
         '  __except (ghidra_os_crash_log(_exception_info())) { g_init_crashes++; ghidra_log("[auto_c] initializer 0x%08x skipped after exception 0x%08x", va, _exception_code()); }',
         '}',
         'int __stdcall WinMain(void *hInstance, void *hPrevInstance, char *lpCmdLine, int nShowCmd)',
         '#else',
         'int ctier_WinMain(void *hInstance, void *hPrevInstance, char *lpCmdLine, int nShowCmd)',
         '#endif',
         '{',
         '  int r;',
         '  (void)hPrevInstance; (void)nShowCmd;',
         '#if defined(_MSC_VER)',
         '  ghidra_init_runner = ctier_safe_init;',
         '#endif',
         '  ghidra_startup();          /* data image, IAT, C++ static constructors (__initterm) */',
         '#if defined(_MSC_VER)',
         '  ghidra_log("[auto_c] static initializers: %d crashed and were skipped", g_init_crashes);',
         '#endif',
         '  ghidra_stage = "WinMain"; ghidra_log("[auto_c] WinMain body 0x%08x");' % WINMAIN_VA,
         '  r = %s(hInstance, 0, lpCmdLine);' % wm,
         '  ghidra_stage = "exit"; ghidra_log("[auto_c] WinMain returned %d", r);',
         '  return r;',
         '}']
    open(os.path.join(OUT, 'ctier_main.c'), 'w').write('\n'.join(L) + '\n')

def iat_names_all(iat):
    return {n for (dll, n) in iat.values() if not n.startswith('#')}

def pe_tls(G):
    """(VA начала шаблона TLS, размер) из каталога TLS retail exe или None"""
    d = open(G.EXE if hasattr(G, 'EXE') else '/data/SporeBin/SporeApp.exe', 'rb').read()
    pe = struct.unpack_from('<I', d, 0x3c)[0]; opt = pe + 24
    rva, sz = struct.unpack_from('<II', d, opt + 96 + 9 * 8)
    if not rva: return None
    ns = struct.unpack_from('<H', d, pe + 6)[0]; so = opt + struct.unpack_from('<H', d, pe + 20)[0]
    base = struct.unpack_from('<I', d, opt + 28)[0]
    for i in range(ns):
        _, vs, va, rs, ro = struct.unpack_from('<8sIIII', d, so + 40 * i)
        if va <= rva < va + max(vs, rs):
            s0, e0 = struct.unpack_from('<II', d, rva - va + ro)
            if G.IMG_LO <= s0 <= e0 <= G.IMG_HI: return (s0, e0 - s0)
    return None

def write_start(iat, init_vas, v2c, names, texts):
    """ghidra_start.c: ghidra_startup() - образ, таблица импорта (IAT), статические инициализаторы (__initterm)"""
    L = ['/* ghidra_start.c - src/auto/c startup (generated by gen_lift.py): image, IAT slots, static initializers */',
         'typedef unsigned int u32;', 'extern unsigned char g_image[];', 'void ghidra_image_init(void);', 'void ghidra_trap(void);']
    slots = []; decl = set()
    for slot, (dll, n) in sorted(iat.items()):
        if n.startswith('#') or n.startswith('?'): fn = None
        elif dll == 'MSVCR90.DLL': fn = n if n in CRT_SAFE else None
        else: fn = n
        if fn: decl.add(fn)
        slots.append((slot, fn))
    for n in sorted(decl):
        if n in G.CRT_DOUBLE: L.append('extern double %s();' % n)
        else: L.append('extern int %s();' % n)
    # адреса CRT-функций, которые MSVC считает интринсиками: после объявлений (иначе C4164)
    if decl & set(MSVC_INTRIN): L += ['#if defined(_MSC_VER)', '#pragma function(%s)' % ', '.join(n for n in MSVC_INTRIN if n in decl), '#endif']
    L.append('static const struct { u32 slot; int (*fn)(); } g_iat[%d] = {' % len(slots))
    for slot, fn in slots: L.append('  { 0x%xu, %s },' % (slot, ('(int (*)())' + fn) if fn else '(int (*)())ghidra_trap'))
    L.append('};')
    inits = []
    for v in init_vas:
        if G.CRT_LO <= v < CRT_HI: continue
        n = v2c.get(v) or (names.get(v) if v in names else None)
        if n: inits.append((v, n))
    for n in sorted({n for v, n in inits} - decl): L.append('extern int %s();' % n)
    L.append('/* __initterm (C++ static constructors) of the game code, original order; CRT entries (0x%x..0x%x) skipped */' % (G.CRT_LO, CRT_HI))
    L.append('static int (* const g_init[%d])() = {' % max(1, len(inits)))
    for v, n in inits: L.append('  %s, /* 0x%08x */' % (n, v))
    if not inits: L.append('  0')
    L.append('};')
    # слоты IAT с данными CRT (_acmdln...): адрес настоящей переменной (ghidra_os.c)
    dslots = sorted((slot, n) for slot, (dll, n) in iat.items() if dll == 'MSVCR90.DLL' and n in G.CRT_DATA)
    L.append('static const u32 g_init_va[%d] = {' % max(1, len(inits)))
    for k in range(0, len(inits), 8): L.append('  ' + ' '.join('0x%08xu,' % v for v, n in inits[k:k + 8]))
    if not inits: L.append('  0')
    L.append('};')
    L += ['void ghidra_os_init(void);'] + ['extern void *ghidra_crtdata_%s;' % n for n in sorted({n for _, n in dslots})]
    L += ['void ghidra_log(const char *fmt, ...);', 'extern const char *ghidra_stage;', 'extern unsigned int ghidra_stage_va;']
    # TLS игры (__declspec(thread)): Ghidra читает ThreadLocalStoragePointer[_tls_index] - один блок на все потоки (упрощение)
    tls = pe_tls(G)
    L += ['extern void *ThreadLocalStoragePointer;', 'static u32 g_tls_block[%d]; static void *g_tls_array[64];' % max(256, (tls[1] + 3) // 4 if tls else 0)]
    L += ['void (*ghidra_init_runner)(int (*)(), unsigned int);   /* NULL: direct call; test host / keep-going mode: protected call */']
    L += ['void ghidra_startup(void)', '{', '  unsigned int i;', '  ghidra_os_init();',
          '  ghidra_stage = "image"; ghidra_image_init();', '  ghidra_stage = "IAT";',
          '  for (i = 0; i < sizeof(g_iat) / sizeof(g_iat[0]); i++) *(u32 *)(g_image + (g_iat[i].slot - 0x%xu)) = (u32)g_iat[i].fn;' % G.IMG_LO]
    L += ['  *(u32 *)(g_image + (0x%xu - 0x%xu)) = (u32)ghidra_crtdata_%s;' % (slot, G.IMG_LO, n) for slot, n in dslots]
    L += ['  for (i = 0; i < 64; i++) g_tls_array[i] = g_tls_block;', '  ThreadLocalStoragePointer = g_tls_array;']
    if tls: L += ['  for (i = 0; i < %du; i++) g_tls_block[i] = *(u32 *)(g_image + (0x%xu - 0x%xu) + 4u * i);   /* TLS template */'
                  % ((tls[1] + 3) // 4, tls[0], G.IMG_LO)]
    L += ['  ghidra_log("[auto_c] image and IAT ready; %d static initializers");' % len(inits),
          '  ghidra_stage = "static initializer";',
          '  for (i = 0; i < %d; i++) {' % len(inits),
          '    ghidra_stage_va = g_init_va[i];',
          '    if ((i & 4095u) == 0u) ghidra_log("[auto_c] initializer %u/%d (0x%08x)", i, ' + str(len(inits)) + ', g_init_va[i]);',
          '    if (g_init[i]) { if (ghidra_init_runner) ghidra_init_runner(g_init[i], g_init_va[i]); else g_init[i](); }', '  }',
          '  ghidra_stage_va = 0; ghidra_log("[auto_c] static initializers done");', '}']
    open(os.path.join(OUT, 'ghidra_start.c'), 'w').write('\n'.join(L) + '\n')
    return len(inits)

if __name__ == '__main__':
    main()
