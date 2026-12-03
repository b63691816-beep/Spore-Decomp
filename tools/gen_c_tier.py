#!/usr/bin/env python3
"""gen_c_tier.py - уровень src/auto/c/: ВСЯ программа retail SporeApp.exe как компилируемый C из Ghidra-экспорта.

Идея: каждая функция SporeApp(V2).c компилируется как C (имена FUN_xxxxxxxx / имена V2); данные .rdata/.data
лежат одним образом g_image (байты из exe, смещения сохранены), DAT_/PTR_ - макросы на g_image;
указатели внутри образа (vtable, таблицы) чинятся при старте по .reloc (ghidra_image_init).
Тем самым src/auto/c - полная (машинная, непроверенная) декомпиляция, а C++-уровни (src/auto/simple/auto_typed/...)
- восстановленный исходник, который постепенно заменяет функции auto_c.

Механические правки тела (C89, MSVC/gcc):
  * объявления функций без прототипа `RET f();` - вызовы с любым числом аргументов компилируются;
    параметры char/short/float в определениях расширяются (int/double) и сужаются в копию;
  * void-функции, чьё значение используется вызывающими, возвращают undefined4 (GHIDRA_UNKNOWN_RET);
  * x._1_3_ -> GHIDRA_PART(uint3, x, 1); unaff_/in_/extraout_ регистры и stack0x.. - локальные переменные (флаг);
  * виртуальный вызов (**(code **)(*X + n))(...) получает X первым аргументом (this в ECX у MSVC);
  * функция, не прошедшая компиляцию, заменяется заглушкой; исходное тело сохраняется в #if 0.
Выход: src/auto/c/*.c, src/auto/c/ghidra_*.h, src/auto/c/report.json.
  python3 tools/gen_c_tier.py [--limit N] [--jobs 8]
"""
import os, re, bisect, sys, json, pickle, struct, argparse, collections, subprocess, concurrent.futures as cf
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from pe_min import PE
V2 = os.path.join(ROOT, 'SporeApp(V2).c')
OUT = os.path.join(ROOT, 'src/auto/c')
EXE = '/data/SporeBin/SporeApp.exe'
IMG_LO, IMG_HI = 0x13CC000, 0x1720020          # .rdata .. CONST (смежные секции)
CRT_LO = 0x11E0560                               # статический код CRT (имена из MSVCR) - не компилируем
FUNCS_PER_FILE = 150
GCC_NOWARN = ['-Wno-' + w for w in ('int-conversion', 'incompatible-pointer-types', 'implicit-function-declaration', 'int-to-pointer-cast',
              'pointer-to-int-cast', 'overflow', 'builtin-declaration-mismatch', 'discarded-qualifiers', 'return-type', 'implicit-int',
              'pointer-sign', 'multichar', 'shift-count-overflow', 'shift-count-negative', 'div-by-zero', 'unused-value', 'address',
              'main', 'int-in-bool-context', 'array-bounds', 'stringop-overflow', 'format', 'nonnull', 'unused-result', 'attributes',
              'shift-overflow', 'incompatible-library-redeclaration', 'old-style-declaration', 'endif-labels', 'char-subscripts')]
# без -w: иначе -Werror=pointer-arith не действует (арифметика void*/указателей на функции - ошибки MSVC C2036/C2296)
GCC = ['gcc', '-m32', '-fsyntax-only', '-Werror=pointer-arith', '-ftrack-macro-expansion=0', '-fshort-wchar', '-std=gnu89',
       '-fmax-errors=100000'] + GCC_NOWARN

# вызовы _CIpow()/_CIsqrt()/... без аргументов: Ghidra потеряла аргументы на стеке x87 -> тело заменяется
# поднятым gen_lift.py кодом (FUNCI_<va>), исходное тело Ghidra остаётся как <имя>_ghidra (запасной вариант)
CI_RE = re.compile(r'\b_CI[a-z0-9]+\(\s*\)')
PROMOTE = {'char': 'int', 'byte': 'uint', 'uchar': 'uint', 'bool': 'uint', 'undefined1': 'uint', 'undefined': 'uint',
           'short': 'int', 'ushort': 'uint', 'undefined2': 'uint', 'wchar16': 'uint', 'wchar_t': 'int', 'word': 'uint',
           'float': 'double', 'char1': 'int', 'int1': 'int', 'uint1': 'uint', 'int2': 'int', 'uint2': 'uint',
           'unsigned char': 'uint', 'signed char': 'int', 'unsigned short': 'uint', 'WORD': 'uint', 'BYTE': 'uint',
           'BOOLEAN': 'uint', 'CHAR': 'int', 'WCHAR': 'uint', 'SHORT': 'int', 'USHORT': 'uint', 'UCHAR': 'uint',
           'FLOAT': 'double', 'u_short': 'uint', 'u_char': 'uint'}
PT = {1: 'uchar', 2: 'ushort', 3: 'uint3', 4: 'uint', 5: 'uint5', 6: 'uint6', 7: 'uint7', 8: 'ulonglong'}
CRT_DOUBLE = {'floor', 'ceil', 'sqrt', 'pow', 'fmod', 'atan2', 'atan', 'sin', 'cos', 'tan', 'exp', 'log', 'log10',
              'asin', 'acos', 'atof', 'strtod', 'wcstod', '_wtof', 'fabs', 'ldexp', 'frexp', 'modf', 'sinh', 'cosh',
              'tanh', '_hypot', '_copysign', '_logb', '_chgsign', '_atof_l', '_wcstod_l', '_strtod_l'}
CRT_PTR = {'malloc', 'calloc', 'realloc', 'memcpy', 'memmove', 'memset', 'memchr', 'strcpy', 'strcat', 'strncpy',
           'strncat', 'strchr', 'strrchr', 'strstr', 'strpbrk', 'strtok', 'wcscpy', 'wcscat', 'wcsncpy', 'wcsncat',
           'wcschr', 'wcsrchr', 'wcsstr', 'wcspbrk', 'wcstok', '_strdup', '_wcsdup', 'fopen', '_wfopen', '_fdopen',
           '_wfdopen', 'getenv', '_wgetenv', '_strlwr', '_strupr', '_wcslwr', '_wcsupr', '_itoa', '_ltoa', '_ultoa',
           '_i64toa', '_ui64toa', '_itow', '_ltow', '_ultow', '_i64tow', '_ui64tow', '_fullpath', '_wfullpath',
           '__iob_func', '_errno', 'localtime', 'gmtime', '_localtime32', '_localtime64', '_gmtime32', '_gmtime64',
           'ctime', 'asctime', '_strerror', 'strerror', '_aligned_malloc', '_aligned_realloc', '_aligned_offset_malloc',
           '_aligned_offset_realloc', '_getcwd', '_wgetcwd', 'setlocale', '_wsetlocale', '__p__fmode', '__p__commode',
           '_strset', '_strnset', '_strrev', '_wcsrev', '_mbsdec', '_mbsinc', '_mbschr', '_mbsrchr', '_mbsstr', 'tmpnam',
           '_tempnam', 'bsearch', '_lfind', '_onexit', '__dllonexit', '_encode_pointer', '_decode_pointer',
           '_encoded_null', 'signal', '_tzname', '__p___argv', '__p___wargv', '_get_pgmptr'}

def cname(n):
    n = n.replace('operator!=', 'operator_ne').replace('operator==', 'operator_eq').replace('<>', '_T')
    n = re.sub(r'<[^<>]*>', '_T', n)
    return n.replace('::', '__').replace('~', 'dtor_').replace('`', '').replace("'", '')

def split_args(a):
    out, d, cur = [], 0, ''
    for c in a:
        if c in '([': d += 1
        elif c in ')]': d -= 1
        if c == ',' and d == 0: out.append(cur.strip()); cur = ''; continue
        cur += c
    if cur.strip(): out.append(cur.strip())
    return out

def balanced(s, i):
    """s[i] == '(' -> индекс за парной ')'"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == '(': d += 1
        elif s[j] == ')':
            d -= 1
            if d == 0: return j + 1
    return None

# ------------------------------------------------------------------ загрузка
def load():
    lines = open(V2, encoding='latin-1').read().split('\n')
    R = pickle.load(open('/data/cache/retail.pkl', 'rb'))
    va = pickle.load(open('/data/cache/retail_va.pkl', 'rb'))
    imps = json.load(open('/data/cache/retail_imports.json'))
    return lines, R, va, imps

def types_header(lines):
    t = '\n'.join(lines[:1985])
    t = t.replace('\nfloat10\n', '\ntypedef long double float10;\n')
    t = t.replace('typedef pointer32 ImageBaseOffset32;', 'typedef unsigned char *pointer32;\ntypedef unsigned char *pointer;\ntypedef pointer32 ImageBaseOffset32;')
    t = t.replace('typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;',
                  'typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER;')
    t = re.sub(r'((?:struct|union) \w+ \{)([^{};]*)\};', lambda m: m.group(1) + m.group(2).rstrip() + '\n    char ghidra_placeholder; /* empty in Ghidra (size 1) */\n};', t)
    return ('/* ghidra_types.h - types from the header of the Ghidra export SporeApp(V2).c (generated by gen_c_tier.py) */\n'
            '#ifndef GHIDRA_TYPES_H\n#define GHIDRA_TYPES_H\n' + t + '\n#endif\n')

def macros_header(extra=()):
    T = {1: 'uchar', 2: 'ushort', 4: 'uint', 8: 'ulonglong'}; S = {1: 'char', 2: 'short', 4: 'int', 8: 'longlong'}
    ut = lambda n: T.get(n, 'ulonglong')
    mask = lambda n: '0x%xULL' % ((1 << (8 * n)) - 1) if n < 8 else '0xffffffffffffffffULL'
    L = ['/* ghidra_macros.h - Ghidra pseudo-ops as C macros (generated by gen_c_tier.py) */',
         '#ifndef GHIDRA_MACROS_H', '#define GHIDRA_MACROS_H',
         'typedef undefined4 code();', 'typedef code _func_4879;',
         'typedef int int3; typedef unsigned int undefined3;',
         'typedef long long int5, int6, int7; typedef unsigned long long uint5, uint6, uint7;',
         'typedef unsigned char uint1; typedef char int1; typedef unsigned short uint2; typedef short int2;',
         'typedef unsigned int uint4; typedef int int4; typedef unsigned long long uint8; typedef long long int8;',
         'typedef unsigned char char1; typedef long double unkbyte10; typedef long double float10_t;',
         'typedef struct { unsigned char b[9]; } unkbyte9; typedef struct { unsigned char b[16]; } unkuint16, unkbyte16, undefined16;',
         'typedef signed char sbyte; typedef unsigned char BADSPACEBASE;',
         'typedef union { uint u; float f; } ghidra_fu;',
         'extern ghidra_fu ghidra_nan_bits;   /* Ghidra NAN constant (bit pattern 0x7fffffff; -NAN = 0xffffffff) */',
         '#define ghidra_nanf (ghidra_nan_bits.f)',
         'extern uint MXCSR;',
         'void *ghidra_f2p(double x);   /* float bits -> pointer/int (Ghidra register reuse) */',
         'float ghidra_p2f(void *p);    /* pointer/int bits -> float */',
         '#ifndef INFINITY', '#define INFINITY (1e300 * 1e300)', '#endif',
         '#define true 1', '#define false 0',
         '#define GHIDRA_UNKNOWN_RET 0',
         '#define GHIDRA_PART(T, x, off) (*(T *)((unsigned char *)&(x) + (off)))',
         '/* stack frame like in retail: local_XX/uStack_XX live at entry ESP - 0xXX (Ghidra splits structs into separate locals) */',
         '#define GHIDRA_FRAME(n) union { double ghidra_fa; unsigned char b[(n) + 16]; } ghidra_frame',
         '#define GHIDRA_FTOP (ghidra_frame.b + sizeof(ghidra_frame.b) - 16)',
         '#define GHIDRA_FVAR(T, off) (*(T *)(GHIDRA_FTOP - (off)))',
         '#define GHIDRA_FARR(T, dims, off) (*(T (*)dims)(GHIDRA_FTOP - (off)))',
         'extern unsigned char g_image[];',
         '#define GIMG(va) ((void *)(g_image + ((va) - 0x%xu)))' % IMG_LO,
         'void ghidra_unimplemented(const char *name);   /* stub for a function whose body did not compile */',
         'extern void *ExceptionList;   /* fs:[0] (SEH) - not functional in src/auto/c */',
         'extern void *StackBase, *StackLimit, *ThreadLocalStoragePointer;']
    for x in range(1, 9):
        for y in range(1, 9):
            if x + y <= 8:
                L.append('#define CONCAT%d%d(a,b) ((%s)((((ulonglong)(a)) << %d) | (((ulonglong)(b)) & %s)))' % (x, y, ut(x + y), 8 * y, mask(y)))
    for x in range(1, 17):
        for y in range(1, 9):
            if y < x:
                L.append('#define SUB%d%d(v,c) ((%s)(((ulonglong)(v)) >> (8*(c))))' % (x, y, ut(y)))
    for x in range(1, 9):
        for y in range(x + 1, 17):
            L.append('#define ZEXT%d%d(v) ((%s)(%s)(v))' % (x, y, ut(min(y, 8)), ut(x)))
            L.append('#define SEXT%d%d(v) ((%s)(%s)(v))' % (x, y, S.get(min(y, 8), 'longlong'), S.get(x, 'longlong')))
    for n in (1, 2, 4, 8):
        L.append('#define CARRY%d(a,b) ((%s)((%s)(a) + (%s)(b)) < (%s)(a))' % (n, ut(n), ut(n), ut(n), ut(n)))
        L.append('#define SCARRY%d(a,b) ((((%s)(a) ^ (%s)((%s)(a) + (%s)(b))) & ((%s)(b) ^ (%s)((%s)(a) + (%s)(b)))) < 0)' % ((n,) + (S[n],) * 8))
        L.append('#define SBORROW%d(a,b) ((((%s)(a) ^ (%s)(b)) & ((%s)(a) ^ (%s)((%s)(a) - (%s)(b)))) < 0)' % ((n,) + (S[n],) * 6))
    L += ['int ghidra_popcount(ulonglong x);', '#define POPCOUNT(x) ghidra_popcount((ulonglong)(x))',
          'int ghidra_lzcount(uint x);', '#define LZCOUNT(x) ghidra_lzcount((uint)(x))',
          'void ghidra_halt_baddata(void);', '#define halt_baddata() ghidra_halt_baddata()',
          '#define LOCK() ((void)0)', '#define UNLOCK() ((void)0)',
          'void *ghidra_swi(int n);', '#define software_interrupt(n) ((code *)ghidra_swi(n))', '#define swi(n) ((code *)ghidra_swi(n))',
          'undefined4 ghidra_unnamed_call();   /* call of a function Ghidra printed as <>(...) */',
          '#define ROUND(x) ((longlong)((x) + 0.5))', '#define NAN(x) ((x) != (x))',
          'double ghidra_sqrt(double);', '#define SQRT(x) ghidra_sqrt((double)(x))', '#define ABS(x) ((x) < 0 ? -(x) : (x))',
          'longlong ghidra_trunc(long double);', '#define trunc(x) ghidra_trunc(x)',
          '/* function types Ghidra used without a definition */'] + list(extra) + ['#endif']
    return '\n'.join(L) + '\n'

GD = re.compile(r'^([A-Za-z_][\w ]*?[\s\*]+)([A-Za-z_]\w*)((?:\s*\[[^\]]*\])*);$')

def collect_globals(lines, R, fnames):
    """События объявлений глобалов вне тел функций: [(line, name, type, arr)]"""
    spans = sorted((f['line'] - 1, f['line'] + len(f['body']) + 3) for f in R)
    ev = []; si = 0
    for i in range(1985, len(lines)):
        while si < len(spans) and spans[si][1] <= i: si += 1
        if si < len(spans) and spans[si][0] <= i < spans[si][1]: continue
        l = lines[i]
        if not l or l[0].isspace() or l.startswith(('typedef', '//', '#')): continue
        m = GD.match(l)
        if not m: continue
        t, n, arr = re.sub(r'\s+', ' ', m.group(1)).strip(), m.group(2), m.group(3).replace(' ', '')
        if n in fnames: continue
        ev.append((i, n, t, arr))
    return ev

def gva(n):
    m = re.search(r'_([0-9a-f]{8})$', n)
    return int(m.group(1), 16) if m else None

def decl_macro(n, t, arr):
    if t in ('void *', 'pointer', 'pointer32'): t = 'undefined *'
    v = gva(n)
    if v is not None and IMG_LO <= v < IMG_HI:
        if arr: return '#define %s (*(%s (*)%s)GIMG(0x%x))' % (n, t, arr, v)
        return '#define %s (*(%s *)GIMG(0x%x))' % (n, t, v)
    return None

# ------------------------------------------------------------------ тело
DATA_RE = re.compile(r'\b(_?(?:DAT|PTR|LAB|UNK|BYTE|WORD|DWORD|QWORD|FLOAT|DOUBLE|POINTER)_\w*[0-9a-fA-F]{8}|stack0x[0-9a-f]+|(?:unaff|in|extraout)_\w+|[a-z]{1,4}Ram[0-9a-f]{8}|register0x[0-9a-f]+|[A-Za-z_]\w*_[0-9a-f]{8})\b')
RAM_T = {'u': 'undefined4', 'f': 'float', 'i': 'int', 's': 'short', 'c': 'char', 'b': 'byte', 'd': 'double', 'l': 'longlong',
         'pi': 'int *', 'pc': 'char *', 'pv': 'void *', 'pu': 'undefined4 *', 'ppu': 'undefined4 **', 'pf': 'float *',
         'pp': 'void **', 'ps': 'short *', 'pb': 'byte *', 'ppi': 'int **', 'ppc': 'char **', 'ppv': 'void **'}
def ram_type(ident):
    return RAM_T.get(re.match(r'([a-z]+)Ram', ident).group(1), 'undefined4')
VCALL = re.compile(r'\(\*\*\(code \*\*\)\(')

def vptr_this(vp):
    """выражение vptr (что разыменовано для получения vtable) -> выражение объекта или None."""
    vp = vp.strip()
    m = re.fullmatch(r'\*\s*(\w+)', vp)                                       # *piVar1
    if m: return m.group(1)
    m = re.fullmatch(r'\*\(\w[\w ]*\*+\)\((.+)\)', vp)                        # *(int *)(EXPR)
    if m: return m.group(1)
    m = re.fullmatch(r'\*\(\w[\w ]*\*+\)(\w+)', vp)                           # *(int *)var
    if m: return m.group(1)
    m = re.fullmatch(r'\*\(\w[\w ]*\*+\)(\*\w+)', vp)                         # *(int **)*piVar1
    if m: return m.group(1)
    m = re.fullmatch(r'(\w+)\[(0x[0-9a-f]+|\d+)\]', vp)                       # puVar3[1]
    if m: return '%s + %s' % (m.group(1), m.group(2))
    m = re.fullmatch(r'\*\*\(\w[\w ]*\*+\)\((.+)\)', vp)                      # **(int **)(EXPR)
    if m: return '*(int *)(%s)' % m.group(1)
    m = re.fullmatch(r'\*\*\(\w[\w ]*\*+\)(\w+)', vp)
    if m: return '*(int *)%s' % m.group(1)
    return None

def vptr_var_this(body, v):
    """vtable в переменной (iVar3 = *(int *)this; ... (**(code **)(iVar3 + 0x2c))(x)): объект, если переменной
    присваивается ровно один раз из *this / *param_N, а сам this/param_N в теле не меняется"""
    asg = re.findall(r'(?<![\w.>])' + v + r'\s*=(?!=)\s*([^;]+);', body)
    if len(asg) != 1: return None
    th = vptr_this(asg[0])
    if not th or not re.fullmatch(r'this|param_\d+', th): return None
    if re.search(r'(?<![\w.>])' + th + r'\s*(=(?!=)|\+\+|--|[-+*/|&^]=)', body) or re.search(r'(\+\+|--)' + th + r'\b', body): return None
    return th

VCALL_ANY = re.compile(r'\((?:\*\*\(code \*\*\)|\*\(code \*\)\*\*)')
def _top_args(a):
    """аргументы вызова верхнего уровня"""
    out, d, cur = [], 0, ''
    for ch in a:
        if ch in '([': d += 1
        elif ch in ')]': d -= 1
        if ch == ',' and d == 0: out.append(cur); cur = ''
        else: cur += ch
    if cur.strip(): out.append(cur)
    return [x.strip() for x in out]
def _strip_cast(x):
    x = x.strip()
    while True:
        m = re.fullmatch(r'\((?:\w[\w ]*\**)\)\s*(.+)', x, re.S)
        if not m: break
        x = m.group(1).strip()
    while x.startswith('(') and balanced(x, 0) == len(x): x = x[1:-1].strip()
    return x
def fix_vcalls(body, flags):
    """виртуальный вызов (**(code **)(*X + off))(a) -> (...)((void *)(X), a): у функций src/auto/c this - первый параметр.
    Формы: (**(code **)(VPTR + off)), (**(code **)VPTR) (слот 0), (*(code *)**(T **)E) (слот 0 объекта E).
    Если Ghidra уже передала объект первым аргументом (COM, __stdcall) - this не добавляется."""
    out, i = [], 0
    while True:
        m = VCALL_ANY.search(body, i)
        if not m: out.append(body[i:]); break
        j0 = m.start()
        e = e0 = balanced(body, j0)                          # конец (callee)
        while e is not None and e < len(body) and body[e] in ' \t\r\n': e += 1   # Ghidra переносит (args) на новую строку
        if e is None or e >= len(body) or body[e] != '(':
            out.append(body[i:m.end()]); i = m.end(); continue
        callee = body[j0 + 1:e0 - 1]
        if callee.startswith('**(code **)'):
            rest = callee[len('**(code **)'):].strip()
            if rest.startswith('(') and balanced(rest, 0) == len(rest):
                inner = rest[1:-1]
                mm = re.fullmatch(r'(.+?)\s*\+\s*(0x[0-9a-f]+|\d+)', inner, re.S)
                vp = mm.group(1) if mm else inner
            else: vp = rest
        else:                                                # *(code *)**(T **)E: слот 0, vptr = *(T **)E
            vp = callee[len('*(code *)*'):].strip()
        th = vptr_this(vp)
        if th is None and re.fullmatch(r'\w+', vp.strip()):
            th = vptr_var_this(body, vp.strip())
            if th: flags.add('vcall_this_dataflow')
        call_open = e
        if th is None:
            out.append(body[i:m.end()]); i = m.end(); flags.add('vcall_unknown_this'); continue
        close = balanced(body, call_open)
        args = body[call_open + 1:close - 1]
        ta = _top_args(args)
        if ta and _strip_cast(ta[0]) == _strip_cast(th):
            out.append(body[i:call_open + 1]); i = call_open + 1; flags.add('vcall_this_explicit'); continue
        out.append(body[i:call_open + 1])
        out.append('(void *)(%s)%s' % (th, (', ' if args.strip() else '')))
        i = call_open + 1
        flags.add('vcall_this')
    return ''.join(out)

VCALL_ARR = re.compile(r'\(\*\(code \*\)(?:\(\*|\w+\[)')
_REG_CMD = re.compile(r'(\(\*\*\(code \*\*\)\(\*param_1 \+ 0x14\)\)\(\(void \*\)\(param_1\), "[A-Za-z_]\w*")\);')
def fix_reg_cmd(body):
    """ArgScript register(name, cmd): Ghidra теряет cmd, если он лежит в ebp (push ebp; push name). Берём puVarN последнего
    выделения 'ArgScript/...' перед вызовом."""
    if '+ 0x14))((void *)(param_1), "' not in body: return body
    out, last = [], 0
    for m in _REG_CMD.finditer(body):
        head = body[:m.start()]
        v = re.findall(r'(\w+) = \(undefined4 \*\)DoAllocateBuckets_e68c90\(0x[0-9a-f]+,"ArgScript/', head)
        if not v: continue
        out.append(body[last:m.start()]); out.append(m.group(1) + ',' + v[-1] + ');'); last = m.end()
    out.append(body[last:]); return ''.join(out)

def fix_vcall_arr(body, flags):
    """vtable как массив: (*(code *)(*E)[n])(a) - *E = vtable объекта E -> this = E;
    (*(code *)V[n])(a), где V = *OBJ присвоена один раз (vptr_var_this) -> this = OBJ.
    V без такого присваивания может быть таблицей колбэков (не thiscall) - не трогаем."""
    out, i = [], 0
    while True:
        m = VCALL_ARR.search(body, i)
        if not m: out.append(body[i:]); break
        j0 = m.start(); e0 = balanced(body, j0)
        e = e0
        while e is not None and e < len(body) and body[e] in ' \t\r\n': e += 1
        if e is None or e >= len(body) or body[e] != '(':
            out.append(body[i:m.end()]); i = m.end(); continue
        callee = body[j0 + 1:e0 - 1][len('*(code *)'):].strip()
        th = None
        if callee.startswith('(*'):
            k = balanced(callee, 0)
            if k is not None and re.fullmatch(r'\[[^\[\]]+\]', callee[k:].strip()): th = callee[2:k - 1].strip()
        else:
            mm = re.fullmatch(r'(\w+)\[[^\[\]]+\]', callee)
            if mm and not re.fullmatch(r'unaff_\w+|in_\w+', mm.group(1)):
                th = vptr_var_this(body, mm.group(1))
                if th: flags.add('vcall_this_dataflow')
        if not th:
            out.append(body[i:m.end()]); i = m.end(); continue
        close = balanced(body, e)
        args = body[e + 1:close - 1]
        ta = _top_args(args)
        out.append(body[i:e + 1]); i = e + 1
        if ta and _strip_cast(ta[0]) == _strip_cast(th):
            flags.add('vcall_this_explicit'); continue
        out.append('(void *)(%s)%s' % (th, ', ' if args.strip() else ''))
        flags.add('vcall_this_arr')
    return ''.join(out)

PARAM_ADDR = re.compile(r'(?<![=!<>])=\s*&param_\d+\s*;|[?:]\s*&param_\d+\b')
CODEVAR_DECL = re.compile(r'^\s+code \*(\w+);', re.M)
def _vt_load_this(body, a):
    """*(code **)(VPTR + off) / *(code **)VPTR -> объект (this) или None (не загрузка из vtable)"""
    a = a.strip()
    if not a.startswith('*(code **)'): return None
    rest = a[len('*(code **)'):].strip()
    if rest.startswith('(') and balanced(rest, 0) == len(rest):
        inner = rest[1:-1]
        mm = re.fullmatch(r'(.+?)\s*\+\s*(0x[0-9a-f]+|\d+)', inner, re.S)
        vp = mm.group(1) if mm else inner
    else: vp = rest
    th = vptr_this(vp)
    if th is None and re.fullmatch(r'\w+', vp.strip()): th = vptr_var_this(body, vp.strip())
    return th
def fix_vcall_vars(body, flags):
    """адрес виртуального метода сначала загружен в переменную: pcVar1 = *(code **)(*param_1 + 0xbc); ... (*pcVar1)(0);
    Ghidra теряет this (ecx) так же, как в прямой форме -> (*pcVar1)((void *)(param_1), 0). Объект берётся из
    присваиваний переменной (все должны давать один и тот же объект; его идентификаторы присваиваются не более раза)."""
    calls = set(re.findall(r'\(\*(\w+)\)\s*\(', body))
    if not calls: return body
    vs = set(CODEVAR_DECL.findall(body)) & calls
    for v in sorted(vs):
        asg = re.findall(r'(?<![\w.>])' + v + r'\s*=(?!=)\s*([^;]+);', body)
        ths = [_vt_load_this(body, a) for a in asg]
        if not any(ths): continue                                # не vtable (указатель на функцию/колбэк)
        th = ths[0]
        ok = th is not None and all(t == th for t in ths)
        if ok:
            for idn in set(re.findall(r'\b[A-Za-z_]\w*\b', th)) - {'int', 'uint', 'void', 'undefined4', 'char', 'byte'}:
                na = len(re.findall(r'(?<![\w.>])' + idn + r'\s*(?:=(?!=)|\+\+|--|[-+*/|&^]=)', body)) + len(re.findall(r'(?:\+\+|--)' + idn + r'\b', body))
                if na > (0 if re.fullmatch(r'this|param_\d+', idn) else 1): ok = False
        if not ok:
            flags.add('vcall_unknown_this'); continue
        out, i = [], 0
        for m in re.finditer(r'\(\*' + v + r'\)\s*\(', body):
            close = balanced(body, m.end() - 1)
            args = body[m.end():close - 1]
            ta = _top_args(args)
            if ta and _strip_cast(ta[0]) == _strip_cast(th):
                flags.add('vcall_this_explicit'); continue
            out.append(body[i:m.end()]); out.append('(void *)(%s)%s' % (th, ', ' if args.strip() else '')); i = m.end()
            flags.add('vcall_this_var')
        out.append(body[i:]); body = ''.join(out)
    return body

def _is_ptr(g):
    if g[1]: return True
    t = g[0].replace(' ', '')
    return t.endswith('*') and t not in ('void*', 'VOID*', 'LPVOID', 'PVOID')
def _is_fptr(g): return not g[1] and re.search(r'(code|_func_\w+|FARPROC|PROC)\s*\*$', g[0].rstrip()) is not None
def pick_global_type(n, g, cands, body):
    """тип глобала по использованию в теле (блоки объявлений в V2 не всегда соответствуют телам)"""
    en = re.escape(n)
    call = re.search(r'\(\*%s\)\s*\(' % en, body)
    deref = call or re.search(r'(?:(?:^|[^\w\)\]\s])\s*|\))\*%s\b|\b%s\s*\[|\b%s->' % (en, en, en), body, re.M)
    if not deref: return g
    if call:
        if _is_fptr(g): return g
        for c in cands:
            if _is_fptr(c): return c
        return ('code *', '')
    if _is_ptr(g): return g
    for c in cands:
        if _is_ptr(c): return c
    return ('undefined4 *', '')

_FLIT = r'-?\d+\.\d+(?:e[-+]?\d+)?'
def fix_float_locals(body, flags):
    """локальные undefined4/undefined8, которым Ghidra присваивает float-значения (v = 0.0; v = v + 0.01): как uint
    они обрезают дробь (бесконечный цикл, неверные результаты) -> float/double, если нет битовых операций с ними"""
    for t, v in re.findall(r'^\s*(undefined4|undefined8) (\w+);', body, re.M):
        if not (re.search(r'\b%s = %s;' % (v, _FLIT), body) or re.search(r'\b%s [-+*/] %s\b' % (v, _FLIT), body)
                or re.search(r'\b%s = %s [-+*/<>]' % (v, v), body) and re.search(r'\b%s [<>]=? %s\b' % (v, _FLIT), body)):
            continue
        if re.search(r'\b%s\._|\(u?int\)%s\b|\(undefined\d\)%s\b|\b%s\s*(?:<<|>>|[&|^](?![&|]))|(?:<<|>>|(?<![&|])[&|^])\s*%s\b'
                     % (v, v, v, v, v), body):
            continue
        body = re.sub(r'^(\s*)%s %s;' % (t, v), r'\1%s %s;' % ('float' if t == 'undefined4' else 'double', v), body, count=1, flags=re.M)
        flags.add('float_local')
    return body

# (?!return...) - иначе 'return local_14[0];' / 'return *local_8;' принимались за объявление и return терялся
FRAME_DECL = re.compile(r'^  (?!(?:return|goto|case|else|do|delete|throw|sizeof)\b)((?:const |struct |union |enum |unsigned |signed )*\w+(?: \w+)*?)( ?\*+ ?| )((?:local_|[a-z]{1,5}Stack_)([0-9a-f]+))((?:\s*\[[^\]]*\])*);$', re.M)
FRAME_DEF = re.compile(r'^#define (\w+) GHIDRA_F(VAR|ARR)\((.*?), (?:(\[.*\]), )?0x[0-9a-f]+\)$', re.M)

def frame_locals(text, flags=None):
    """Стековые локалы Ghidra (local_XX, uStack_XX) -> один кадр, как в retail: Ghidra делит структуру на отдельные
    переменные (local_8c/88/84 = vector) и передаёт &local_8c - соседи должны лежать подряд. Только если адрес берётся
    или есть массивы. Обратимо (unframe_locals) - чтобы retry_fix видел обычные объявления."""
    if '\n{\n' not in text: return text
    head, body = _split_body(text)
    decl = list(FRAME_DECL.finditer(body))
    if not decl: return text
    names = [m.group(3) for m in decl]
    if not any(m.group(5) for m in decl) and \
       not re.search(r'&\s*\(?(?:%s)\b' % '|'.join(names), re.sub(r'ExceptionList = &\w+;', '', body)): return text   # SEH-запись не в счёт
    top = max(int(m.group(4), 16) for m in decl)
    top = (top + 7) & ~7
    def rep(m):
        t = (m.group(1) + m.group(2)).rstrip()
        if m.group(5): return '#define %s GHIDRA_FARR(%s, %s, 0x%s)' % (m.group(3), t, re.sub(r'\s+', '', m.group(5)), m.group(4))
        return '#define %s GHIDRA_FVAR(%s, 0x%s)' % (m.group(3), t, m.group(4))
    body = FRAME_DECL.sub(rep, body)
    k = body.rfind('\n}\n')
    if k < 0: return text
    body = '  GHIDRA_FRAME(0x%x);\n' % top + body[:k + 3] + ''.join('#undef %s\n' % n for n in names) + body[k + 3:]
    if flags is not None: flags.add('frame')
    return head + body

def unframe_locals(text):
    if 'GHIDRA_FRAME(' not in text: return text
    def rep(m):
        t = m.group(3).strip()
        sep = '' if t.endswith('*') else ' '
        if m.group(2) == 'ARR': return '  %s%s%s %s;' % (t, sep, m.group(1), m.group(4))
        return '  %s%s%s;' % (t, sep, m.group(1))
    text = re.sub(r'^  GHIDRA_FRAME\(0x[0-9a-f]+\);\n', '', text, flags=re.M)
    text = re.sub(r'^#undef (?:local_|[a-z]{1,5}Stack_)[0-9a-f]+\n', '', text, flags=re.M)
    return FRAME_DEF.sub(rep, text)

def emit(f, ctx):
    flags = set()
    args = [] if f['args'].strip() in ('', 'void') else split_args(f['args'])
    pre, nargs = [], []
    for a in args:
        m = re.fullmatch(r'(.*?)(\w+)', a)
        if a == '...' or not m: nargs.append(a); continue
        t, n = re.sub(r'\s+', ' ', m.group(1)).strip(), m.group(2)
        if t in PROMOTE:
            nargs.append('%s %s_' % (PROMOTE[t], n)); pre.append('  %s %s = (%s)%s_;' % (t, n, t, n))
        else: nargs.append(a)
    ret = ctx['ret_of'](f)
    if ret != f['ret']: flags.add('unknown_ret')
    head = '%s %s(%s)' % (ret, f['cname'], ', '.join(nargs) if nargs else 'void')
    if f['cname'] in ctx.get('ci_set', ()):
        ctx['ci'][f['cname']] = dict(va='%08x' % f['va'], head=head, names=[re.findall(r'\w+', a)[-1] for a in nargs],
                                     why=ctx['ci_why'][f['cname']])
        head = '%s %s_ghidra(%s)' % (ret, f['cname'], ', '.join(nargs) if nargs else 'void'); flags.add('ci_lift')
    body = '\n'.join(f['body'])
    if ctx.get('dup_fix'): body = ctx['dup_fix'](f, body, flags)
    if 'undefined' in body and '.' in body: body = fix_float_locals(body, flags)
    if '::' in body or '~' in body or '<>' in body or 'operator' in body:
        body = ctx['qual_re'].sub(lambda m: cname(m.group(0)), body) if ctx['qual_re'] else body
    if '<>(' in body:
        body2 = re.sub(r'(?<![\w>])<>\(', 'ghidra_unnamed_call(', body)
        if body2 != body: body = body2; flags.add('unnamed_call')
    if 'NAN' in body: body = re.sub(r'\bNAN\b(?!\s*\()', 'ghidra_nanf', body)
    if '_CI' in body: body = re.sub(r'\b(_CI[a-z0-9]+)\(\s*\)', r'ghidra\1()', body)      # x87-аргументы потеряны: не настоящая CRT
    if '_exref' in body:
        body = re.sub(r'\b(\w+)_exref\b', lambda m: ('((code *)ghidra_crtdata_%s)' if m.group(1) in CRT_DATA else '((code *)%s)') % m.group(1)
                      if m.group(1) in ctx['imp_dll'] else m.group(0), body)
    if 's_<' in body or 's_>' in body:
        body = re.sub(r'\b((?:PTR_)?s_)([\w<>]*[<>][\w<>]*_[0-9a-f]{8})\b', lambda m: m.group(1) + re.sub(r'[<>]', '_', m.group(2)), body)
    if 'case (' in body:
        body = re.sub(r'\bcase \(\w[\w ]*\*+\)((?:0x[0-9a-f]+|\d+)):', r'case \1:', body)
    body = re.sub(r'(\b[A-Za-z_]\w*(?:\[[^\]\[]*\])?(?:(?:\.|->)[A-Za-z_]\w*(?:\[[^\]\[]*\])?)*)\._(\d+)_(\d+)_', lambda m: 'GHIDRA_PART(%s, %s, %s)' % (PT.get(int(m.group(3)), 'uint'), m.group(1), m.group(2)), body)
    if re.search(r'(?<![\w])_[a-z]', body):
        known = set(re.findall(r'^\s+[\w ]+?[\s\*]+(\w+)(?:\s*\[[^\]]*\])*;', body, re.M)) | set(re.findall(r'(\w+)\s*(?:,|$)', f['args']))
        def _pv(m):
            if m.group(1) in known and m.group(0) not in known: flags.add('partial_var'); return m.group(1)
            return m.group(0)
        body = re.sub(r'(?<![\w])_((?:param|local|[a-z]{1,4}Stack|[a-z]{1,4}Var)_?[0-9a-f]+)\b', _pv, body)
    if VCALL_ANY.search(body): body = fix_vcalls(body, flags)
    if 'code *' in body: body = fix_vcall_vars(body, flags)
    if VCALL_ARR.search(body): body = fix_vcall_arr(body, flags)
    body = fix_reg_cmd(body)
    body = re.sub(r'\((\w[\w ]*\*+)\)(0x1[3-6][0-9a-f]{5})\b', lambda m: '(%s)GIMG(%s)' % (m.group(1), m.group(2)) if IMG_LO <= int(m.group(2), 16) < IMG_HI else m.group(0), body)
    rc = ctx['reloc_consts'](f) if ctx.get('reloc_consts') else None
    if rc:                                   # числовая константа = адрес (по .reloc кода функции): образ -> GIMG, функция -> её имя
        def _rc(m):
            v = int(m.group(1), 16)
            if v not in rc: return m.group(0)
            if IMG_LO <= v < IMG_HI: flags.add('reloc_const'); return '((int)GIMG(0x%x))' % v
            fn = ctx['va2cname'].get(v)
            if fn: flags.add('reloc_const_func'); return '((int)%s)' % fn
            if ctx['text_lo'] <= v < ctx['text_hi']:      # код без функции Ghidra (колбэк, переданный числом) -> поднимается как LAB_
                flags.add('reloc_const_lab'); return '((int)LAB_%08x)' % v
            return m.group(0)
        rc_img = sorted(v for v in rc if IMG_LO <= v < IMG_HI)
        def _rcs(m):                         # p + -0xa04fb1: Ghidra свернула (p + 1) - &DAT_01409f64 в элементы short
            v = int(m.group(1), 16)
            if v in rc: return m.group(0)
            best = None
            for sz in (2, 4, 8, 1):
                k = bisect.bisect_left(rc_img, v * sz - 32)
                for R in rc_img[k:k + 8]:
                    d = R - v * sz
                    if -32 <= d <= 32 and d % sz == 0 and (best is None or abs(d) < abs(best[2])): best = (sz, R, d)
            if not best: return m.group(0)
            sz, R, d = best; flags.add('reloc_const_scaled')
            e = '(uint)GIMG(0x%x)' % R if not d else '((uint)GIMG(0x%x) %s 0x%xu)' % (R, '-' if d > 0 else '+', abs(d))
            return '+ -(int)(%s / %du)' % (e, sz) if sz > 1 else '+ -(int)%s' % e
        if rc_img: body = re.sub(r'\+ -0x([0-9a-f]{5,8})\b(?![\w(])', _rcs, body)
        body = re.sub(r'(?<![\w.])(?<!GIMG\()(?<!case )0x([0-9a-f]{6,8})\b(?![\w(])', _rc, body)
    declared = set(re.findall(r'^\s+[\w ]+?[\s\*]+(\w+)(?:\s*\[[^\]]*\])*;', body, re.M))
    loc, over = [], []
    for ident in sorted(set(DATA_RE.findall(body))):
        if ident in declared or ident in ctx['known_funcs']: continue
        if ident.startswith(('unaff_', 'in_', 'extraout_')):
            if ident == 'in_FS_OFFSET': loc.append('  int in_FS_OFFSET = 0;')
            else: loc.append('  undefined4 %s = 0;' % ident)
            flags.add('regvars'); continue
        if ident.startswith('stack0x'): loc.append('  undefined4 %s;' % ident); flags.add('stackref'); continue
        if ident.startswith('LAB_') and ctx['text_lo'] <= (gva(ident) or 0) < ctx['text_hi']:
            loc.append('  extern uint %s();' % ident); ctx['lab_funcs'].add(ident); flags.add('code_label'); continue
        if ident.startswith('register0x'): loc.append('  BADSPACEBASE *%s = 0;' % ident); flags.add('regvars'); continue
        if 'Ram' in ident and re.fullmatch(r'[a-z]{1,4}Ram[0-9a-f]{8}', ident):
            v = int(ident[-8:], 16); t = ram_type(ident); flags.add('ramvar')
            if IMG_LO <= v < IMG_HI: over.append('#define %s (*(%s *)GIMG(0x%x))' % (ident, t, v))
            else:
                t0, a0 = ctx['extra_vars'].setdefault(ident, (t, ''))
                loc.append('  extern %s %s%s;' % (t0, ident, a0))
            continue
        g = ctx['active'].get(ident)
        if g is None:
            v = gva(ident)
            if v is not None and IMG_LO <= v < IMG_HI: over.append('#define %s (*(undefined4 *)GIMG(0x%x))' % (ident, v))
            else:
                t0, a0 = ctx['extra_vars'].setdefault(ident, ('undefined4', ''))
                loc.append('  extern %s %s%s;' % (t0, ident, a0))
            continue
        g2 = pick_global_type(ident, g, ctx['alltypes'].get(ident, []), body)
        if g2 != g: flags.add('global_type_by_use'); g = g2
        if g != ctx['default'].get(ident):
            mac = decl_macro(ident, g[0], g[1])
            if mac: over.append(mac)
    if 'unknown_ret' in flags:
        body = re.sub(r'\breturn;', 'return GHIDRA_UNKNOWN_RET;', body)
        body = body.rstrip() + '\n  return GHIDRA_UNKNOWN_RET;'
        # Ghidra: void, но вызывающие используют eax - чаще всего это результат последнего вызова (хвостовой вызов)
        def _tail(m):
            r = ctx['ret_by_cname'].get(m.group(3), 'int')
            if r == 'void' or re.search(r'\b(float|double|float10)\b', r): return m.group(0)
            flags.add('ret_tailcall'); return '%sreturn (undefined4)%s;' % (m.group(1), m.group(2))
        body = re.sub(r'^([ \t]*)(([A-Za-z_]\w*)\([^;\n]*\));[ \t]*\n[ \t]*return GHIDRA_UNKNOWN_RET;', _tail, body, flags=re.M)
    if re.search(r'\b(unaff|in|extraout)_|\bstack0x|ExceptionList|in_FS_OFFSET', body): flags.add('regvars')
    body = re.sub(r'^(\s*)([A-Za-z_]\w*|case [^\n]*?):[ \t]*$', r'\1\2: ;', body, flags=re.M)      # C89/MSVC: метка перед '}' требует оператор
    if '(LARGE_INTEGER)' in body: body = re.sub(r'\(LARGE_INTEGER\)(\w+)\.QuadPart\b', r'\1', body)  # cast к union - расширение gcc
    text = head + '\n{\n' + '\n'.join(pre + loc) + ('\n' if pre or loc else '') + body + '\n}\n'
    text = frame_locals(text, flags)
    if over:
        names = [re.match(r'#define (\w+)', o).group(1) for o in over]
        text = ''.join('#undef %s\n' % n for n in names) + '\n'.join(over) + '\n' + text + \
               ''.join('#undef %s\n' % n for n in names) + ''.join(ctx['default_macro'](n) for n in names)
    return text, flags

def stub_text(f, ctx, err):
    ret = ctx['ret_of'](f)
    args = [] if f['args'].strip() in ('', 'void') else split_args(f['args'])
    nargs = []
    for a in args:
        m = re.fullmatch(r'(.*?)(\w+)', a)
        if a == '...' or not m: nargs.append(a); continue
        t, n = re.sub(r'\s+', ' ', m.group(1)).strip(), m.group(2)
        nargs.append('%s %s_' % (PROMOTE[t], n) if t in PROMOTE else a)
    head = '%s %s(%s)' % (ret, f['cname'], ', '.join(nargs) if nargs else 'void')
    if ret == 'void': r = ''
    elif re.search(r'\*$', ret.strip()): r = '  return (%s)0;\n' % ret
    elif ret in ('float', 'double', 'float10', 'longlong', 'ulonglong', 'undefined8') or ret.startswith(('uint', 'int', 'undefined', 'bool', 'byte', 'char', 'short', 'ushort', 'word', 'dword', 'long', 'ulong', 'uchar', 'size_t', 'BOOL', 'DWORD', 'HRESULT', 'LONG', 'UINT', 'HANDLE', 'wchar')):
        r = '  return (%s)0;\n' % ret
    else:
        r = '  { static %s z; return z; }\n' % ret
    raw = '\n'.join(f['body']).replace('#endif', '# endif')
    e = err.replace('*/', '* /')[:300]
    return ('/* GHIDRA-STUB: body failed to compile as C: %s */\n%s\n{\n  ghidra_unimplemented("%s");\n%s}\n#if 0\n%s\n#endif\n'
            % (e, head, f['cname'], r, raw))


# ------------------------------------------------------------------ точечные правки по ошибке компилятора
def _split_body(text):
    k = text.index('\n{\n') + 3
    return text[:k], text[k:]


FLOATY = {'float', 'double', 'float10', 'longdouble', 'long double', 'FLOAT', 'unkbyte10'}
LDECL = re.compile(r'^\s+((?:const |struct |union |enum |unsigned |signed )*[\w]+(?: \w+)*?)\s*(\*+)?\s*(\w+)((?:\s*\[[^\]]*\])*);', re.M)

def sym_table(head, body, ctx):
    T = {}
    hm = re.search(r'\((.*)\)\s*$', head.split('\n{')[0].strip().split('\n')[-1])
    if hm:
        for a in split_args(hm.group(1)):
            m = re.fullmatch(r'(.*?)(\**)\s*(\w+)', a.strip())
            if m: T[m.group(3).rstrip('_')] = (m.group(1).strip(), len(m.group(2)), '')
    for m in LDECL.finditer(body):
        T[m.group(3)] = (m.group(1).strip(), len(m.group(2) or ''), m.group(4))
    return T

def _kind_of_type(t, nptr, arr):
    if nptr > 0 or arr: return 'ptr'
    if t in FLOATY: return 'float'
    return 'int'

BUILTIN_RET = {'SQRT': 'double', 'ghidra_sqrt': 'double', 'ROUND': 'longlong', 'ghidra_p2f': 'float', 'ghidra_f2p': 'void *',
               'trunc': 'longlong', 'ghidra_trunc': 'longlong', 'CONCAT44': 'ulonglong', 'POPCOUNT': 'int', 'LZCOUNT': 'int'}
for _n in CRT_DOUBLE: BUILTIN_RET[_n] = 'double'
for _n in CRT_PTR: BUILTIN_RET[_n] = 'void *'
BINOPS = re.compile(r'\s*(<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^<>])\s*')

def _ty(tstr):
    t = tstr.strip(); return (t.rstrip('* ').strip(), t.count('*'), '')

def _deref(t):
    if t is None: return None
    if t[2]: return (t[0], t[1], re.sub(r'^\s*\[[^\]]*\]', '', t[2]))
    if t[1] > 0: return (t[0], t[1] - 1, '')
    return None

def _kind(t):
    return _kind_of_type(*t) if t else '?'

def _postfix(body, e):
    n = len(body)
    while e < n:
        if body[e] == '(':
            e2 = balanced(body, e)
            if not e2: break
            e = e2
        elif body[e] == '[':
            d = 0; j = e
            while j < n:
                if body[j] == '[': d += 1
                elif body[j] == ']':
                    d -= 1
                    if d == 0: break
                j += 1
            e = j + 1
        elif body.startswith('->', e) or (body[e] == '.' and e + 1 < n and (body[e + 1].isalpha() or body[e + 1] == '_')):
            m = re.match(r'(?:->|\.)\s*\w+', body[e:]); e += m.end()
        else: break
    return e

def operand(body, i, T, ctx):
    """-> (end, type|None) операнда, начинающегося с body[i]; type = (base, nptr, arr)"""
    n = len(body)
    while i < n and body[i] in ' \n\t': i += 1
    if i >= n: return i, None
    c = body[i]
    if c == '(':
        e = balanced(body, i)
        if e is None: return i, None
        inner = body[i + 1:e - 1]; st = inner.strip()
        if re.fullmatch(r'\w[\w ]*?\s*\**', st) and st not in T and (st.endswith('*') or st.split()[-1] in ctx['typenames']):
            e2, t2 = operand(body, e, T, ctx)
            return e2, _ty(st)
        t = expr_type(inner, T, ctx)
        e2 = _postfix(body, e)
        return e2, (t if e2 == e else None)
    if c in '-~!':
        e, t = operand(body, i + 1, T, ctx)
        return e, (('int', 0, '') if c == '!' else t)
    if c == '&':
        e, t = operand(body, i + 1, T, ctx)
        return e, ((t[0], t[1] + 1, '') if t and not t[2] else ('undefined', 1, ''))
    if c == '*':
        e, t = operand(body, i + 1, T, ctx)
        return e, _deref(t)
    m = re.match(r'(\d+\.\d*(?:e[+-]?\d+)?|\d+e[+-]?\d+|0x[0-9a-fA-F]+|\d+)', body[i:])
    if m:
        lit = m.group(1)
        return i + m.end(), (('double', 0, '') if ('.' in lit or 'e' in lit) and not lit.startswith('0x') else ('int', 0, ''))
    m = re.match(r'[A-Za-z_]\w*', body[i:])
    if not m: return i, None
    nm = m.group(0); e = i + m.end()
    if e < n and body[e] == '(':
        e2 = balanced(body, e) or e
        r = ctx['ret_by_cname'].get(nm) or BUILTIN_RET.get(nm)
        e3 = _postfix(body, e2)
        return e3, (_ty(r) if r and e3 == e2 else None)
    t = T.get(nm)
    if t is None:
        g = ctx['active'].get(nm) or ctx['default'].get(nm)
        if g: t = (g[0].rstrip('* ').strip(), g[0].count('*'), g[1])
    while e < n and body[e] == '[':
        d = 0; j = e
        while j < n:
            if body[j] == '[': d += 1
            elif body[j] == ']':
                d -= 1
                if d == 0: break
            j += 1
        e = j + 1; t = _deref(t)
    e2 = _postfix(body, e)
    return e2, (t if e2 == e else None)

def expr_type(e, T, ctx):
    """тип выражения из операндов верхнего уровня: float, если есть float-операнд; иначе тип единственного операнда"""
    i = 0; n = len(e); ts = []
    while i < n:
        j, t = operand(e, i, T, ctx)
        if j <= i: return None
        ts.append(t); i = j
        while i < n and e[i] in ' \n\t': i += 1
        if i >= n: break
        if e[i] == '?' or e[i] == ':' or e[i] == ',' or e[i] == '=': return None
        m = BINOPS.match(e, i)
        if not m: return None
        i = m.end()
    ks = [_kind(t) for t in ts]
    if 'float' in ks: return ('double', 0, '')
    if len(ts) == 1: return ts[0]
    return None

CAST_RE = re.compile(r'\((float|double|(?:const )?\w[\w ]*?\s*\*+)\)')

def fix_float_ptr(head, body, ctx):
    T = sym_table(head, body, ctx); total = 0
    for _ in range(4):
        out = []; i = 0; ch = 0
        for m in CAST_RE.finditer(body):
            if m.start() < i: continue
            ct = m.group(1)
            e, t = operand(body, m.end(), T, ctx)
            if e <= m.end(): continue
            k = _kind(t); opnd = body[m.end():e]
            if ct in ('float', 'double') and k == 'ptr':
                out.append(body[i:m.start()]); out.append('%sghidra_p2f((void *)(%s))' % ('(double)' if ct == 'double' else '', opnd)); i = e; ch += 1
            elif ct.endswith('*') and k == 'float':
                out.append(body[i:m.end()]); out.append('ghidra_f2p(%s)' % opnd); i = e; ch += 1
        out.append(body[i:])
        body = ''.join(out); total += ch
        if not ch: break
    return body, total

PTRCMP_SOFT = 'soft: comparison between pointer and integer '
SIGNED_T = {'int', 'short', 'char', 'long', 'longlong', 'int3', 'sbyte', 'int1', 'int2', 'int4', 'int8', '__int64', 'INT', 'LONG',
            'SHORT', 'CHAR', 'LONGLONG', 'int5', 'int6', 'int7', 'BOOL'}
def fix_ptrcmp(text, ps, ctx):
    """param_1 <= DAT_0152b348 (int и глобал Ghidra типа int *): в C int приводится к указателю -> беззнаковое
    сравнение, а retail (jg) - знаковое. Если другая сторона знаковая (int/short/char, (int)-приведение, -1) -
    указатель приводится к (int). ps - [(строка в тексте, столбец gcc)]."""
    head, body = _split_body(text)
    T = sym_table(head, body, ctx)
    for m in re.finditer(r'^#define (\w+) \(\*\((.+?)\)GIMG\(', head, re.M):   # глобалы функции: (*(int * *)GIMG(va))
        t = _ty(m.group(2))
        if t[1] > 0: T[m.group(1)] = (t[0], t[1] - 1, '')
    lines = text.split('\n'); ch = 0
    for ln, col in sorted(ps, key=lambda x: (x[0], -x[1])):
        if ln >= len(lines): continue
        L = lines[ln]; o = col - 1
        m = re.match(r'(<=|>=|<|>)(?![<>=])', L[o:])
        if not m or (o > 0 and L[o - 1] in '<>-'): continue
        # правый операнд
        r0 = o + len(m.group(1))
        r1, rt = operand(L, r0, T, ctx)
        if r1 <= r0 or not re.match(r'\s*(\)|;|&&|\|\||,|\?|$)', L[r1:]): continue
        # левый операнд: самый длинный, заканчивающийся у оператора
        le = o
        while le > 0 and L[le - 1] == ' ': le -= 1
        lt = None; l0 = None
        for j in range(le - 1, max(-1, le - 200), -1):
            if j > 0 and L[j - 1] not in '( ,!=&|?:;{}': continue
            e2, t2 = operand(L, j, T, ctx)
            if e2 == le: l0, lt = j, t2
        if l0 is None: continue
        ltxt = L[l0:le].strip(); rtxt = L[r0:r1].strip()
        def kind(t, txt):
            if re.fullmatch(r'-\s*(0x[0-9a-fA-F]+|\d+)', txt): return 's'
            if re.fullmatch(r'(0x[0-9a-fA-F]+|\d+)', txt): return '?'
            if not t: return '?'
            if t[1] > 0 or t[2]: return 'p'
            return 's' if t[0] in SIGNED_T else 'u'
        kl, kr = kind(lt, ltxt), kind(rt, rtxt)
        if (kl, kr) == ('s', 'p'): L = L[:r0] + ' (int)(' + rtxt + ')' + L[r1:]
        elif (kl, kr) == ('p', 's'): L = L[:l0] + '(int)(' + ltxt + ')' + L[le:]
        else: continue
        lines[ln] = L; ch += 1
    return '\n'.join(lines) if ch else None

def retry_fix(text, err, done, ctx):
    """Попытка исправить тело по сообщению gcc; None - исправить нечем (-> заглушка)."""
    msg = err.split(' @@ ')[0]
    if 'GHIDRA_FRAME(' in text:
        t2 = retry_fix(unframe_locals(text), err, done, ctx)
        return frame_locals(t2) if t2 is not None else None
    head, body = _split_body(text)
    m = re.match(r"too (many|few) arguments to function '(\w+)'", msg)
    if m and ('noproto:' + m.group(2)) not in done:
        n = m.group(2); done.add('noproto:' + n); done.add('noproto')
        r = ctx['ret_by_cname'].get(n, 'undefined4')
        body2 = re.sub(r'(?<![\w.>])%s\s*\(' % re.escape(n), '((%s (*)())%s)(' % (r, n), body)
        return head + body2 if body2 != body else None
    if (msg.startswith('cannot convert to a pointer type') or msg.startswith('pointer value used where a floating')) and 'float_ptr' not in done:
        done.add('float_ptr')
        body2, ch = fix_float_ptr(head, body, ctx)
        return head + body2 if ch else None
    if re.search(r'used in (?:arithmetic|subtraction)', msg) and 'ptr_arith' not in done:
        done.add('ptr_arith')
        names = set(re.findall(r'(?:\(|, )(?:const )?(?:void \*|pointer |pointer32 |code \*|_func_\w+ \*)(\w+)(?=[,)])', head))
        names |= set(re.findall(r'^\s+(?:void \*|pointer |pointer32 |code \*|_func_\w+ \*)(\w+);', body, re.M))
        fn = {n for n in set(re.findall(r'\b((?:FUN|LAB|thunk_FUN)_[0-9a-f]{8}|\w+)\b', body)) if n in ctx['known_funcs'] or n.startswith('LAB_')}
        body2 = body
        for n in sorted(names | fn, key=len, reverse=True):
            pat = r'(?<![\w.>)])(&?)%s\b(?!\s*\()' % re.escape(n)      # не после приведения '(int)x'
            body2 = re.sub(pat + r'(?=\s*[-+]\s)', r'((undefined *)\1%s)' % n, body2)
            body2 = re.sub(r'(?<=[-+]\s)' + pat, r'((undefined *)\1%s)' % n, body2)
        return head + body2 if body2 != body else None
    if msg.startswith('switch quantity not an integer') and 'switch_int' not in done:
        done.add('switch_int')
        body2 = re.sub(r'\bswitch\((.*)\) \{', r'switch((int)(\1)) {', body)
        return head + body2 if body2 != body else None
    if msg.startswith('invalid type argument of unary') and 'deref_int' not in done:
        done.add('deref_int')
        decl = re.findall(r'^  (?:undefined4|uint|int|undefined3|uint3) (\w+);$', body, re.M)
        ch = False
        for n in decl:
            if re.search(r'(?:(?:^|[^\w\)\]\s])\s*|\))\*%s\b|\b%s\[' % (n, n), body, re.M):
                body = re.sub(r'^  (?:undefined4|uint|int|undefined3|uint3) %s;$' % n, '  int *%s;' % n, body, count=1, flags=re.M); ch = True
        return head + body if ch else None
    return None

def min_stub(f, ctx):
    ret = ctx['ret_of'](f)
    if ret == 'void': r = ''
    elif re.search(r'\*$', ret.strip()): r = ' return (%s)0;' % ret
    else: r = ' { static %s z; return z; }' % ret
    return '%s %s() { ghidra_unimplemented("%s");%s }\n' % (ret, f['cname'], f['cname'], r)

# ------------------------------------------------------------------ компиляция
def compile_batch(path, src, soft=None):
    p = path + '.chk.c'
    open(p, 'w', encoding='latin-1').write(src)
    r = subprocess.run(GCC + ['-I', OUT, p], capture_output=True, text=True, encoding='latin-1', env=dict(os.environ, LC_ALL='C', LANG='C'))
    os.remove(p)
    el = collections.defaultdict(list)
    for m in re.finditer(r'^([^:\n]+):(\d+):\d+: (?:fatal )?error: (.*)', r.stderr, re.M):
        if os.path.basename(m.group(1)) == os.path.basename(p): el[int(m.group(2))].append(m.group(3))
        else: el[0].append('%s:%s: %s' % (os.path.basename(m.group(1)), m.group(2), m.group(3)))
    if soft is not None:                                   # мягкие замечания (не ошибки): сравнение указателя с int
        for m in re.finditer(r'^([^:\n]+):(\d+):(\d+): warning: comparison between pointer and integer', r.stderr, re.M):
            if os.path.basename(m.group(1)) == os.path.basename(p): soft.append((int(m.group(2)), int(m.group(3))))
    return el

_TOK_RE = re.compile(r'/\*.*?\*/|//[^\n]*|\'(?:[^\'\\\n]|\\.)*\'|"(?:[^"\\\n]|\\.)*"', re.S)
_UNIT_RE = re.compile(r'\\x[0-9a-fA-F]+|\\[0-7]{1,3}|\\.|[^\\]', re.S)

def split_long_strings(text, limit=1500):
    """Строковые литералы длиннее limit -> "..." "..." (у старых MSVC предел длины одного литерала)."""
    def rep(m):
        t = m.group(0)
        if t[0] != '"' or len(t) <= limit: return t
        parts, cur = [], ''
        for u in _UNIT_RE.findall(t[1:-1]):
            if len(cur) + len(u) > limit: parts.append(cur); cur = ''
            cur += u
        parts.append(cur)
        return '"' + '" "'.join(parts) + '"'
    return _TOK_RE.sub(rep, text)

def check_file(job):
    """job = (path, header, [text...]) -> (path, [err|None per text], outside_errors)"""
    path, header, texts = job[:3]
    soft = [] if len(job) > 3 and job[3] else None
    src = header; spans = []
    for t in texts:
        s = src.count('\n') + 1
        src += t
        spans.append((s, src.count('\n') + 1))
    el = compile_batch(path, src, soft)
    res = []
    sl = src.split('\n')
    for s, e in spans:
        es = ['%s @@ %s' % (x, sl[l - 1].strip()[:160] if l - 1 < len(sl) else '') for l, xs in sorted(el.items()) if s <= l < e for x in xs]
        if not es and soft:
            ps = [(l - s, c) for l, c in soft if s <= l < e]
            if ps: es = [PTRCMP_SOFT + repr(ps)]
        res.append(es[0] if es else None)
    outside = [el[l][0] for l in el if not any(s <= l < e for s, e in spans)]
    return path, res, outside

# ------------------------------------------------------------------ данные образа
def image_and_relocs():
    pe = PE(EXE); d = pe.d
    img = bytearray(IMG_HI - IMG_LO)
    for sec in pe.secs:
        va, rsz, vsz = sec['va'], sec['rsz'], sec['vsz']
        if va >= IMG_HI or va + vsz <= IMG_LO: continue
        n = min(rsz, vsz, IMG_HI - va)
        img[va - IMG_LO: va - IMG_LO + n] = d[sec['roff']: sec['roff'] + n]
    # .reloc (тип 3 HIGHLOW)
    e = struct.unpack_from('<I', d, 0x3c)[0]
    rrva, rsz = struct.unpack_from('<II', d, e + 0x18 + 96 + 8 * 5)
    o = pe.off(rrva + pe.base); end = o + rsz; rel = []
    while o < end:
        page, bs = struct.unpack_from('<II', d, o)
        if bs == 0: break
        for k in range((bs - 8) // 2):
            w = struct.unpack_from('<H', d, o + 8 + 2 * k)[0]
            if w >> 12 == 3: rel.append(pe.base + page + (w & 0xfff))
        o += bs
    return img, rel

def write_image(img, rel, va2func, text_lo, text_hi):
    """ghidra_image*.c: байты образа + таблицы перемещений (указатели внутрь образа и на функции)."""
    files = []
    CH = 0x40000
    words = len(img) // 4
    for k, off in enumerate(range(0, len(img), CH)):
        chunk = img[off: off + CH]
        fn = 'ghidra_image_%02d.c' % k
        L = ['/* Image of .rdata/.data/.tls/CONST of SporeApp.exe, VA 0x%x..0x%x (generated by gen_c_tier.py) */' % (IMG_LO + off, IMG_LO + off + len(chunk)),
             'const unsigned int g_image_part%02d[%d] = {' % (k, (len(chunk) + 3) // 4)]
        ws = struct.unpack('<%dI' % (len(chunk) // 4), bytes(chunk[: len(chunk) // 4 * 4]))
        row = []
        for i, w in enumerate(ws):
            row.append('0x%x' % w if w else '0')
            if len(row) == 16: L.append(','.join(row) + ','); row = []
        if row: L.append(','.join(row) + ',')
        L.append('};')
        open(os.path.join(OUT, fn), 'w').write('\n'.join(L) + '\n')
        files.append((k, (len(chunk) + 3) // 4))
    data_rel, code_rel, trap_rel = [], [], []
    for r in rel:
        if not (IMG_LO <= r < IMG_HI - 3): continue
        tgt = struct.unpack_from('<I', img, r - IMG_LO)[0]
        if IMG_LO <= tgt < IMG_HI: data_rel.append(r - IMG_LO)
        elif text_lo <= tgt < text_hi:
            fn = va2func.get(tgt)
            if fn: code_rel.append((r - IMG_LO, fn))
            else: trap_rel.append((r - IMG_LO, tgt))
        else: trap_rel.append((r - IMG_LO, tgt))
    L = ['/* ghidra_image.c - data image assembly and relocations (generated by gen_c_tier.py) */',
         '#include <string.h>',
         '#define IMG_LO 0x%xu' % IMG_LO, '#define IMG_SIZE 0x%xu' % len(img),
         '#if defined(_MSC_VER)', '__declspec(align(4096)) unsigned char g_image[IMG_SIZE];', '#else',
         'unsigned char g_image[IMG_SIZE] __attribute__((aligned(4096)));', '#endif']
    for k, n in files: L.append('extern const unsigned int g_image_part%02d[%d];' % (k, n))
    L.append('static const struct { const unsigned int *p; unsigned int n; } g_parts[] = {')
    L += ['  { g_image_part%02d, %d },' % (k, n) for k, n in files]
    L.append('};')
    L.append('/* pointers inside the image (rebased onto g_image) */')
    L.append('static const unsigned int g_data_rel[%d] = {' % max(1, len(data_rel)))
    for i in range(0, len(data_rel), 12): L.append(','.join('0x%x' % x for x in data_rel[i:i + 12]) + ',')
    L.append('};')
    fns = sorted({f for o, f in code_rel})
    L.append('/* pointers to code (vtables, function tables) -> src/auto/c functions */')
    for f in fns: L.append('extern int %s();' % f)
    L.append('static const struct { unsigned int off; int (*fn)(); } g_code_rel[%d] = {' % max(1, len(code_rel)))
    for o, f in code_rel: L.append('  { 0x%x, %s },' % (o, f))
    L.append('};')
    L.append('/* pointers to code without an src/auto/c function (labels, EH funclets, CRT) -> trap */')
    L.append('static const unsigned int g_trap_rel[%d] = {' % max(1, len(trap_rel)))
    for i in range(0, len(trap_rel), 12): L.append(','.join('0x%x' % o for o, t in trap_rel[i:i + 12]) + ',')
    L.append('};')
    L += ['void ghidra_trap(void);',
          'void ghidra_image_init(void)', '{', '  unsigned int i, off = 0;',
          '  for (i = 0; i < sizeof(g_parts) / sizeof(g_parts[0]); i++) {',
          '    memcpy(g_image + off, g_parts[i].p, g_parts[i].n * 4); off += g_parts[i].n * 4;', '  }',
          '  for (i = 0; i < %d; i++) { unsigned int *p = (unsigned int *)(g_image + g_data_rel[i]); *p = *p - IMG_LO + (unsigned int)g_image; }' % len(data_rel),
          '  for (i = 0; i < %d; i++) *(unsigned int *)(g_image + g_code_rel[i].off) = (unsigned int)g_code_rel[i].fn;' % len(code_rel),
          '  for (i = 0; i < %d; i++) *(unsigned int *)(g_image + g_trap_rel[i]) = (unsigned int)ghidra_trap;' % len(trap_rel),
          '}']
    open(os.path.join(OUT, 'ghidra_image.c'), 'w').write('\n'.join(L) + '\n')
    return dict(data_rel=len(data_rel), code_rel=len(code_rel), trap_rel=len(trap_rel), image_bytes=len(img), parts=len(files))

def move_stale(pattern, keep):
    """Старые выходы прошлых прогонов (их нет в текущем списке) -> ROOT/_stale_auto_c/ (иначе VS собирает их вместе
    с текущими: C2065 'DoWrite' из 361 устаревшего lift_*.c)."""
    import glob, shutil
    old = [p for p in glob.glob(os.path.join(OUT, pattern)) if os.path.basename(p) not in keep]
    if old:
        dst = os.path.join(ROOT, '_stale_auto_c'); os.makedirs(dst, exist_ok=True)
        for p in old: shutil.move(p, os.path.join(dst, os.path.basename(p)))
        print('stale %s moved to _stale_auto_c: %d' % (pattern, len(old)))

# ------------------------------------------------------------------ main
CALL_RE = re.compile(r'(?<![\w.>])([A-Za-z_]\w*)\s*\(')
FREF_RE = re.compile(r'(?<![\w])((?:thunk_)?FUN_[0-9a-f]{8}|func_0x[0-9a-f]{8})\b')
C_KW = {'if', 'while', 'for', 'return', 'sizeof', 'switch', 'do', 'GHIDRA_PART', 'GIMG', 'CONCAT', 'defined'}

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--limit', type=int, default=0); ap.add_argument('--jobs', type=int, default=8)
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    lines, R, va, imps = load()
    csvnames = set()
    import csv as _csv, glob as _glob
    for p in _glob.glob('/data/.agent-service/files/*/retail_func_names_*.csv'):
        for r in _csv.DictReader(open(p)): csvnames.add(r['name_from_pdb_decompile'])
    # запасной список: имена из PDB выше CRT_LO (нужны вызывающим), если retail_func_names_*.csv недоступен
    csvnames |= {'GetSize_5f82a0', 'SynchronizeInternalArenas', 'rw_core_filesys_Stream_BufferSize', 'rw_core_filesys_Stream_Gettable_5f6960',
                 'rw_core_stdc_StringCat', 'rw_oldanimation_remapDataPtr_UpdateRemap', 'warpToPosition'}
    imp_dll = {}
    for dll, lst in imps.items():
        for n in lst:
            if not n.startswith('#') and not n.startswith('?'): imp_dll[n] = dll.upper()
    # статический CRT/RW без точного VA (retail_va.pkl восстановлен tools/rebuild_retail_va.py только с точными адресами)
    _cn = os.path.join(ROOT, 'tools', 'crt_static_names.json')
    crt_names = set(json.load(open(_cn))) if os.path.exists(_cn) else set()
    rep = collections.Counter(); excluded = collections.defaultdict(list)
    funcs = []; seen = collections.Counter()
    for i, f in enumerate(R):
        n = f['name']; v = va.get(f['line'])
        thunk = any('Treating indirect jump as call' in l for l in f['body'][:4]) and len(f['body']) < 8
        if n.startswith(('Unwind_', 'Catch_')): excluded['eh_funclet'].append(n); continue
        if n in imp_dll or (thunk and not n.startswith(('FUN_', 'thunk_'))): excluded['import_thunk'].append(n); continue
        if ((v is not None and v >= CRT_LO) or (v is None and n in crt_names)) and not n.startswith(('FUN_', 'thunk_')) and n not in csvnames:
            excluded['crt_static'].append(n); continue
        seen[n] += 1
        f = dict(f); f['va'] = v; f['cname'] = cname(n) if seen[n] == 1 else '%s_dup%d' % (cname(n), seen[n])
        funcs.append(f)
    if a.limit: funcs = funcs[:a.limit]
    print('functions', len(funcs), {k: len(v) for k, v in excluded.items()})
    defined = {f['name'] for f in funcs}
    qual = sorted({f['name'] for f in R if re.search(r"::|~|<|>|operator[^\w]|`|'", f['name'])}, key=len, reverse=True)
    qual_re = re.compile(r'(?<![\w:])(?:' + '|'.join(re.escape(q) for q in qual) + ')') if qual else None
    # одноимённые функции (_Unchecked_idl0<> x3 ...): цель вызова - по инструкциям call rel32 в машинном коде
    pe = PE(EXE)
    bsize = dict(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
    dupmap = collections.defaultdict(list)
    for f in funcs:
        if seen[f['name']] > 1 and f['va']: dupmap[f['name']].append((f['va'], f['cname']))
    dup_re = re.compile(r'(?<![\w:])(' + '|'.join(re.escape(n) for n in dupmap) + r')\s*\(') if dupmap else None
    def dup_fix(f, body, flags):
        if not dup_re or not dup_re.search(body): return body
        tg = {}; [tg.setdefault(v, c) for lst in dupmap.values() for v, c in lst]
        seq = []
        if f['va'] and f['va'] in bsize:
            o = pe.off(f['va']); code = pe.d[o:o + bsize[f['va']]]
            for k in range(len(code) - 4):
                if code[k] == 0xE8:
                    t = (f['va'] + k + 5 + struct.unpack_from('<i', code, k + 1)[0]) & 0xffffffff
                    if t in tg: seq.append(tg[t])
        cnt = collections.Counter()
        def rep(m):
            n = m.group(1); k = cnt[n]; cnt[n] += 1
            cands = [c for v, c in dupmap[n]]
            mine = [c for c in seq if c in cands]
            if k < len(mine): flags.add('dup_call_resolved'); return mine[k] + '('
            flags.add('dup_call_guess'); return cands[0] + '('
        return dup_re.sub(rep, body)
    # void-функции, чьё значение используется
    allv = {f['name'] for f in funcs if f['ret'] == 'void'}
    used_void = set()
    pat = re.compile(r'(=|\(\w[\w ]*\**\)|return|[-+*/&|^<>!,(?:])\s*(\w+)\(')
    called = collections.Counter(); maxargs = collections.defaultdict(int); ftypes = set()
    for f in R:
        body = '\n'.join(f['body'])
        for m in pat.finditer(body):
            if m.group(2) in allv: used_void.add(m.group(2))
        for m in FREF_RE.finditer(body): called[m.group(1)] += 0
        if '_exref' in body:
            for m in re.finditer(r'\b(\w+)_exref\b', body): called[m.group(1)] += 0
        for m in re.finditer(r'\b(_func_\w+|_PtFuncCompare|_onexit_t|_PVFV|_PIFV|_CRT_\w+_func\w*)\b', body): ftypes.add(m.group(1))
        for m in CALL_RE.finditer(body):
            n = m.group(1)
            if n in C_KW: continue
            called[n] += 1
            if n in imp_dll:
                e = balanced(body, m.end() - 1)
                if e:
                    inner = body[m.end():e - 1]
                    maxargs[n] = max(maxargs[n], len(split_args(inner)) if inner.strip() else 0)
    # tools/import_argc.json: imports with a void Ghidra prototype (DirectInput8Create...) - real stack argument count
    _ia = os.path.join(ROOT, 'tools', 'import_argc.json')
    for n, k in (json.load(open(_ia)).items() if os.path.exists(_ia) else ()):
        if not n.startswith('_') and n in imp_dll: maxargs[n] = max(maxargs[n], k)
    # tools/ci_force_retptr.json (tools/analysis/retptr_funcs.py): Ghidra void, а retail возвращает в eax скрытый указатель
    # на структуру-результат (1-й аргумент стека); поднимаются ('retptr'), обёртка возвращает eax - его читают поднятые
    # вызывающие через vtable (0x00849b10 -> vt[0x3c] = 0x00848190)
    _rp = os.path.join(ROOT, 'tools', 'ci_force_retptr.json')
    retptr_va = {int(k, 16) for k in json.load(open(_rp)) if not k.startswith('_')} if os.path.exists(_rp) else set()
    def ret_of(f):
        r = f['ret']
        ma = re.fullmatch(r'(\w+) \[(\d+)\]', r.strip())
        if ma: return 'float10' if ma.group(2) == '10' else 'unkbyte16' if ma.group(2) == '16' else 'ulonglong'
        return 'undefined4' if r == 'void' and (f['name'] in used_void or f.get('va') in retptr_va) else r
    # глобалы
    fnames = {f['name'] for f in R}
    ev = collect_globals(lines, R, fnames)
    default = {}
    alltypes = collections.defaultdict(list)
    for ln, n, t, arr in ev:
        default.setdefault(n, (t, arr))
        if (t, arr) not in alltypes[n]: alltypes[n].append((t, arr))
    def default_macro(n):
        g = default.get(n)
        if not g: return ''
        m = decl_macro(n, g[0], g[1])
        return (m + '\n') if m else ''
    extra_vars = {}
    H = []
    _tx = next(x for x in pe.secs if x['name'] == '.text')
    _thead = types_header(lines)
    _tdn = set(re.findall(r'\b\w+\b', ' '.join(re.findall(r'typedef[^;]*;', _thead)))) | set(re.findall(r'\b(?:struct|union|enum)\s+(\w+)', _thead))
    _basic = {'char', 'short', 'int', 'long', 'float', 'double', 'void', 'unsigned', 'signed', 'code', 'undefined', 'undefined1',
              'undefined2', 'undefined4', 'undefined8', 'float10', 'unkbyte10', 'sbyte', 'uint3', 'int3', 'undefined3'}
    def _known_t(t):
        b = re.sub(r'\b(const|volatile|struct|union|enum|unsigned|signed)\b|\*', ' ', t).split()
        return all(w in _basic or w in _tdn for w in b)
    for n, (t, arr) in list(default.items()):
        if n.startswith('LAB_') and _tx['va'] <= (gva(n) or 0) < _tx['va'] + _tx['vsz']:
            del default[n]; continue
        m = decl_macro(n, t, arr)
        if m: H.append(m)
        else:
            if not _known_t(t): t, arr = 'undefined4', ''; default[n] = (t, arr)    # тип не объявлен в ghidra_types.h (ресурсы и т.п.)
            H.append('extern %s %s%s;' % (t, n, arr)); extra_vars[n] = (t, arr)
    open(os.path.join(OUT, 'ghidra_types.h'), 'w', encoding='latin-1').write(types_header(lines))
    thead = '\n'.join(lines[:1985])
    extra_td = []
    for n in sorted(ftypes):
        if re.search(r'\b%s\b' % re.escape(n), thead) or n == '_func_4879': continue
        m = re.match(r'_func_(void|int|uint|char|bool|float|double|longlong|ulonglong|undefined4|undefined|byte|ushort|short)(?:_|$)', n)
        rt = {'undefined': 'undefined4', 'bool': 'uint'}.get(m.group(1), m.group(1)) if m and not n.startswith('_func_void_ptr') else ('void *' if n.startswith('_func_void_ptr') else 'int')
        if m and m.group(1) == 'void' and n.startswith('_func_void_ptr'): rt = 'void *'
        extra_td.append('typedef %s %s();' % (rt, n))
    open(os.path.join(OUT, 'ghidra_macros.h'), 'w').write(macros_header(extra_td))
    open(os.path.join(OUT, 'ghidra_data.h'), 'w', encoding='latin-1').write(
        '/* ghidra_data.h - Ghidra globals: macros into the g_image data image (original VAs preserved) */\n#ifndef GHIDRA_DATA_H\n#define GHIDRA_DATA_H\n' + '\n'.join(H) + '\n#endif\n')
    # прототипы
    P = ['/* ghidra_protos.h - non-prototype declarations (C89): calls with any argument count compile */',
         '#ifndef GHIDRA_PROTOS_H', '#define GHIDRA_PROTOS_H']
    for f in funcs: P.append('%s %s();' % (ret_of(f), f['cname']))
    # функции, где код Ghidra заведомо неверен -> поднятый retail-код (gen_lift.py, ghidra_ci.c): потерянные x87-аргументы
    # _CI*, void-функции, чей eax используют вызывающие (unknown_ret), extraout_EAX (результат вызова, объявленного void)
    # функции, читающие аргументы стека сверх сигнатуры Ghidra (in_stack_000000NN: структуры по значению и т.п.) -
    # их вызывающие в C не передают эти слова -> вызывающие тоже поднимаются из retail ('argcall')
    def _stack_words(f):
        ps = [x for x in split_args(f['args']) if x not in ('void', '')]
        skip = {'__thiscall': 1, '__fastcall': 2}.get(f.get('cc'), 0)
        n = 0
        for i, x in enumerate(ps):
            if i < skip and not re.match(r'(double|longlong|ulonglong|undefined8|float10)\b', x): continue
            n += 2 if re.match(r'(double|longlong|ulonglong|undefined8)\b', x) else 3 if x.startswith('float10') else 1
        return n
    lost_args = set()
    for f in funcs:
        offs = [int(x, 16) for x in re.findall(r'\bin_stack_([0-9a-f]{8})\b', '\n'.join(f['body']))]
        offs += [int(x, 16) for x in re.findall(r'&stack0x([0-9a-f]{8})\b', '\n'.join(f['body']))]   # va_list (&stack0x0000000c) - varargs
        offs = [o for o in offs if o < 0x10000]
        if offs and max(offs) >= 4 + 4 * _stack_words(f): lost_args.add(f['name'])
    CALLNAME = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
    # unaff_ESI/EDI/EBX/EBP как значение: Ghidra считает регистр вызывающего входом (своё соглашение LTCG) или
    # сбилась в кадре стека (слоты [esp+N] после вызова приняты за сохранённые регистры) - в C это 0 -> подъём из
    # retail; вызывающие функций, читающих esi/edi/ebx, тоже поднимаются (передают регистр: ghidra_in_<r>)
    UNAFF_USE = re.compile(r'\bunaff_(EBP|ESI|EDI|EBX|SI|BP|DI|BL|BX)\b')
    UNAFF_DECL = re.compile(r'\s+\w[\w ]*\*? ?unaff_\w+;\s*$')
    unaff_use, reg_in = set(), set()
    # unaff_retaddr как значение: Ghidra сбилась в esp (обычно после косвенного вызова с неизвестной очисткой стека) и
    # приняла слот параметра за адрес возврата - в C это 0 (0x0068d840 ResourceKey parse: *(unaff_retaddr + 4) = x
    # вместо param_1[1] = x -> запись по адресу 4) -> подъём из retail ('retaddr')
    RETADDR_USE = re.compile(r'\bunaff_retaddr\b')
    retaddr_use = set()
    for f in funcs:
        if not f['va'] or f['name'].startswith(('Unwind_', 'Catch_', 'Filter_')): continue
        used = set()
        for l in f['body']:
            if not UNAFF_DECL.match(l):
                used |= set(UNAFF_USE.findall(l))
                if RETADDR_USE.search(l): retaddr_use.add(f['name'])
        if used:
            unaff_use.add(f['name'])
            if used - {'EBP', 'BP'}: reg_in.add(f['name'])
    # принудительная замена на поднятый код: tools/ci_force.json {va: причина} (напр. 'store' - Ghidra потеряла
    # запись в стековый локал, найдено tools/analysis/uninit_frame_locals.py + uninit_vs_retail.py по машинному коду)
    _cf = os.path.join(ROOT, 'tools', 'ci_force.json')
    # + tools/ci_force_shortsig.json (tools/analysis/short_sig_calls.py): вызывающие поднятых функций, чья сигнатура Ghidra
    # короче (обёртка дополняет нулями), а retail кладёт туда не 0 (0x01195420 X509_STORE_new -> CRYPTO_new_ex_data)
    ci_force = {}
    # + tools/ci_force_inreg.json (tools/analysis/in_reg_funcs.py): чтение in_EAX/ECX/EDX ('unaff') и их вызывающие ('regcall')
    # + tools/ci_force_lostarg.json (tools/analysis/lost_stack_args.py): retail обращается к слотам аргументов стека за
    # пределами сигнатуры Ghidra (сбитая глубина стека: 0x006bbb60 пишет *param_1 вместо *arg2) -> 'lostarg'
    # + tools/ci_force_icall.json (tools/analysis/short_icalls.py): Ghidra передаёт косвенному вызову (callee-clean) меньше
    # слов стека, чем retail, и сбивает кадр после вызова (0x006b14f0: res = piVar4 = адрес локала) -> 'icall'
    for _cf in (os.path.join(ROOT, 'tools', 'ci_force_inreg.json'), os.path.join(ROOT, 'tools', 'ci_force_shortsig.json'),
                os.path.join(ROOT, 'tools', 'ci_force_lostarg.json'), os.path.join(ROOT, 'tools', 'ci_force_icall.json'), _rp, _cf):
        if os.path.exists(_cf): ci_force.update({int(k, 16): v for k, v in json.load(open(_cf)).items() if not k.startswith('_')})
    def _fix_why(f):
        if not f['va'] or '...' in f['args'] or '(' in f['args']: return None
        if f['va'] in ci_force: return ci_force[f['va']]
        b = '\n'.join(f['body'])
        if CI_RE.search(b): return 'ci'
        if ret_of(f) != f['ret'] and f['ret'] == 'void': return 'ret'
        if re.search(r'\bextraout_E[A-Z]X\b', b): return 'extraout'
        if VCALL_ANY.search(b):
            fl = set(); fix_vcalls(b, fl)
            if 'vcall_unknown_this' in fl: return 'vcall'
        if 'code *' in b:
            fl = set(); fix_vcall_vars(b, fl)
            if 'vcall_unknown_this' in fl: return 'vcall'          # виртуальный вызов без this (ecx неизвестен в C)
        if re.search(r'\(\*\(code \*\)\w+->[\w\[\]]+(?:\.|->)\w+\)\(', b): return 'vcall'    # vtable через поле структуры
        if '&stack0x' in b or re.search(r'\bin_stack_[0-9a-f]+\b', b): return 'stack'   # адрес стека / аргументы-структуры по значению
        if PARAM_ADDR.search(b): return 'stack'     # p = &param_3 (std::max по ссылкам): Ghidra теряет запись в слот параметра
        if 'ExceptionList' in b:                    # SEH: ExceptionList восстанавливается не из сохранённого слота ->
            sv = set(re.findall(r'\b(\w+) = ExceptionList;', b))                 # Ghidra сбила кадр после вызова
            rs = set(re.findall(r'ExceptionList = (?:\([^)]*\))?((?:local_|[a-z]{1,5}Stack_)\w+);', b))   # (0x006960f0)
            if sv and rs - sv: return 'stack'
        for m in re.finditer(r'\b[a-z]{1,4}Stack_[0-9a-f]+ = (?:\([^)]*\))?0x([0-9a-f]{6,7});', b):   # push адреса возврата:
            if 0x401000 <= int(m.group(1), 16) < IMG_LO: return 'stack'                               # Ghidra потеряла аргументы вызова
        if f['name'] in unaff_use: return 'unaff'
        if f['name'] in retaddr_use: return 'retaddr'
        if any(n in lost_args and n != f['name'] for n in CALLNAME.findall(b)): return 'argcall'
        if any(n in reg_in and n != f['name'] for n in CALLNAME.findall(b)): return 'regcall'
        return None
    ci_why = {}
    for f in funcs:
        w = _fix_why(f)
        if w: ci_why[f['cname']] = w
    ci_set = set(ci_why)
    for f in funcs:
        if f['cname'] in ci_set: P.append('%s %s_ghidra();' % (ret_of(f), f['cname']))
    undefined_callees = set()
    for n in sorted(called):
        if n in defined or n in default or n in extra_vars: continue
        if n in imp_dll:
            if imp_dll[n] in ('MSVCR90.DLL',):
                P.append('%s %s();' % ('double' if n in CRT_DOUBLE else 'void *' if n in CRT_PTR else 'int', n))
            else: P.append('uint %s();' % n)
        elif re.fullmatch(r'(func_0x[0-9a-f]+|thunk_\w+|FUN_[0-9a-f]{8})', n) or n in fnames:
            P.append('undefined4 %s();' % cname(n)); undefined_callees.add(cname(n))
        elif n in excluded_set(excluded):
            P.append('%s %s();' % ('double' if n in CRT_DOUBLE else 'void *' if n in CRT_PTR else 'int', n))
    clash = INTRIN_NAMES & ({f['cname'] for f in funcs} | set(extra_vars))
    if clash: print('INTRIN clash', sorted(clash))
    P.append(INTRIN_PROTO)
    P.append('void ghidra_os_init(void);\n' + ''.join('extern void *ghidra_crtdata_%s;\n' % n for n in crt_data_names()))
    P.append('#endif')
    open(os.path.join(OUT, 'ghidra_protos.h'), 'w', encoding='latin-1').write('\n'.join(P) + '\n')
    # тела по файлам
    funcs.sort(key=lambda f: f['line'])
    evi = 0; active = {}
    ret_by_cname = {f['cname']: ret_of(f) for f in funcs}
    known_funcs = {cname(n) for n in fnames} | {f['cname'] for f in funcs} | set(called)
    typenames = set(re.findall(r'\btypedef\b[^;]*?\b(\w+)\s*(?:\[[^\]]*\])?;', thead)) | set(re.findall(r'\b(?:struct|union|enum)\s+(\w+)', thead))
    typenames |= {'int', 'uint', 'char', 'uchar', 'short', 'ushort', 'long', 'ulong', 'float', 'double', 'byte', 'word', 'dword', 'bool',
                  'undefined', 'undefined1', 'undefined2', 'undefined3', 'undefined4', 'undefined8', 'longlong', 'ulonglong', 'float10',
                  'void', 'code', 'sbyte', 'uint3', 'int3', 'wchar_t', 'wchar16', 'unsigned', 'signed', 'BADSPACEBASE'}
    text_sec = next(x for x in pe.secs if x['name'] == '.text')
    lab_funcs = set()
    _, rel_all = image_and_relocs(); rel_all.sort()
    va2cname = {f['va']: f['cname'] for f in funcs if f['va']}
    def reloc_consts(f):
        """значения перемещаемых dword в машинном коде функции (адреса, которые Ghidra могла напечатать числом)"""
        v = f['va']
        if not v or v not in bsize: return None
        i = bisect.bisect_left(rel_all, v); j = bisect.bisect_left(rel_all, v + bsize[v])
        return {pe.u32(r) for r in rel_all[i:j]}
    ctx = dict(reloc_consts=reloc_consts, va2cname=va2cname, typenames=typenames, text_lo=text_sec['va'], text_hi=text_sec['va'] + text_sec['vsz'], lab_funcs=lab_funcs, imp_dll=imp_dll, known_funcs=known_funcs, alltypes=alltypes, ret_by_cname=ret_by_cname, dup_fix=dup_fix, ret_of=ret_of, qual_re=qual_re, active=active, default=default, default_macro=default_macro, extra_vars=extra_vars, ci_set=ci_set, ci_why=ci_why, ci={})
    header = '#include "ghidra_types.h"\n#include "ghidra_macros.h"\n#include "ghidra_data.h"\n#include "ghidra_protos.h"\n\n'
    files = []; texts = {}; flags_all = {}
    try: MSVC_NOOPT = {k for k in json.load(open(os.path.join(ROOT, 'tools', 'msvc_noopt.json'))) if not k.startswith('_')}
    except Exception: MSVC_NOOPT = set()
    for k in range(0, len(funcs), FUNCS_PER_FILE):
        chunk = funcs[k:k + FUNCS_PER_FILE]
        items = []
        for f in chunk:
            while evi < len(ev) and ev[evi][0] < f['line']:
                _, n, t, arr = ev[evi]; active[n] = (t, arr); evi += 1
            txt, fl = emit(f, ctx)
            if f['va'] and '%08x' % f['va'] in MSVC_NOOPT:     # tools/msvc_noopt.json: VS2005 /O1 падает (C1001) на этой функции
                txt = ('#if defined(_MSC_VER)\n#pragma optimize("", off) /* VS2005 /O1: internal compiler error C1001 here */\n#endif\n'
                       + txt.rstrip('\n') + '\n#if defined(_MSC_VER)\n#pragma optimize("", on)\n#endif\n')
            flags_all[f['cname']] = sorted(fl)
            items.append([f, '// %s @ 0x%s (SporeApp(V2).c:%d)%s\n%s' % (f['name'], '%08x' % f['va'] if f['va'] else '?', f['line'],
                                                                        ' [%s]' % ', '.join(sorted(fl)) if fl else '', txt)])
        fn = 'c_%08x.c' % (chunk[0]['va'] or k)
        files.append((fn, items))
    print('files', len(files))
    # компиляция + замена непрошедших заглушками
    stubs = {}
    todo = list(range(len(files)))
    fixed = collections.defaultdict(set)
    for rnd in range(8):
        jobs = [(os.path.join(OUT, files[i][0]), header, [it[1] for it in files[i][1]], True) for i in todo]
        nxt = []
        with cf.ProcessPoolExecutor(a.jobs) as ex:
            for (path, res, outside), i in zip(ex.map(check_file, jobs), todo):
                changed = False
                for it, err in zip(files[i][1], res):
                    if err is None: continue
                    f = it[0]
                    if err.startswith(PTRCMP_SOFT):              # не ошибка: исправить, если ясно как, иначе оставить
                        if 'ptrcmp' in fixed[f['cname']]: continue
                        fixed[f['cname']].add('ptrcmp')
                        t2 = fix_ptrcmp(it[1], eval(err[len(PTRCMP_SOFT):]), ctx)
                        if t2 is not None: it[1] = t2; changed = True
                        continue
                    if f['cname'] not in stubs:
                        t2 = retry_fix(it[1], err, fixed[f['cname']], ctx)
                        if t2 is not None:
                            it[1] = t2; changed = True; continue
                    if f['cname'] in stubs:
                        it[1] = '/* GHIDRA-STUB */\n' + min_stub(f, ctx)
                    else:
                        it[1] = '// %s @ 0x%s\n' % (f['name'], '%08x' % f['va'] if f['va'] else '?') + stub_text(f, ctx, err)
                    stubs[f['cname']] = err; changed = True
                if outside: print('OUTSIDE', path, outside[:2])
                if changed: nxt.append(i)
        print('round', rnd, 'files with errors', len(nxt), 'stubs', len(stubs))
        todo = nxt
        if not todo: break
    fix_counts = collections.Counter(x for v in fixed.values() for x in v)
    # заглушки (тело Ghidra не компилируется как C) -> тоже подъём из retail (gen_lift.py, ghidra_ci.c): заглушка
    # переименовывается в <имя>_ghidra (запасной вариант, если подъём не удался), <имя> - переходник к FUNCI_<va>
    # (0x011e57b0 в WinMain: 'Unfix_5f30e0' undeclared -> ghidra_unimplemented)
    stub_ci = set()
    for fn, items in files:
        for it in items:
            f = it[0]; n = f['cname']
            if n not in stubs or not f['va'] or '...' in f['args'] or '(' in f['args'] or it[1].startswith('/* GHIDRA-STUB */\n') \
               or f['name'].startswith(('Unwind_', 'Catch_', 'Filter_')):
                continue
            t2 = '// %s @ 0x%08x\n' % (f['name'], f['va']) + stub_text(dict(f, cname=n + '_ghidra'), ctx, stubs[n])
            mh = re.search(r'^(.+?) %s_ghidra\((.*)\)$' % re.escape(n), t2, re.M)
            if not mh: continue
            ps = [] if mh.group(2).strip() in ('', 'void') else split_args(mh.group(2))
            ctx['ci'][n] = dict(va='%08x' % f['va'], head='%s %s(%s)' % (mh.group(1), n, mh.group(2)),
                                names=[re.findall(r'\w+', a)[-1] for a in ps], why=ci_why.get(n, 'stub'))
            it[1] = t2; stub_ci.add(n)
    print('stubs -> lifted (ci)', len(stub_ci))
    for fn, items in files:
        open(os.path.join(OUT, fn), 'w', encoding='latin-1').write(
            '/* src/auto/c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */\n' +
            header + split_long_strings('\n'.join(it[1] for it in items)))
    move_stale('c_*.c', {fn for fn, _ in files})
    # данные
    text = next(s for s in pe.secs if s['name'] == '.text')
    va2func = {f['va']: f['cname'] for f in funcs if f['va']}
    img, rel = image_and_relocs()
    st_img = write_image(img, rel, va2func, text['va'], text['va'] + text['vsz'])
    write_runtime(extra_vars, undefined_callees - {f['cname'] for f in funcs} - INTRIN_NAMES, sorted(lab_funcs))
    write_imports(imp_dll, maxargs, called)
    state = dict(funcs={('%08x' % f['va']): dict(name=f['name'], cname=f['cname'], cc=f['cc'], args=f['args'], ret=ret_of(f))
                        for f in funcs if f['va']},
                 extra_vars={k: list(v) for k, v in extra_vars.items()}, undefined_callees=sorted(undefined_callees - {f['cname'] for f in funcs}),
                 lab_funcs=sorted(lab_funcs), imp_dll=imp_dll, imp_nargs=dict(maxargs), called_imports=sorted(n for n in called if n in imp_dll),
                 excluded={k: v for k, v in excluded.items()}, stubs=sorted(stubs),
                 ci_funcs={r['va']: dict(r, cname=n) for n, r in ctx['ci'].items() if n not in stubs or n in stub_ci})
    json.dump(state, open(os.path.join(OUT, 'tier_state.json'), 'w'))
    rflags = collections.Counter(x for v in flags_all.values() for x in v)
    report = dict(functions=len(funcs), compiled=len(funcs) - len(stubs), stubs=len(stubs), files=len(files), ci_funcs=dict(collections.Counter(r['why'] for r in state['ci_funcs'].values())),
                  excluded={k: len(v) for k, v in excluded.items()}, flags=dict(rflags), retry_fixes=dict(fix_counts), image=st_img,
                  stub_errors=collections.Counter(re.sub(r"'[^']*'", "'X'", e.split(' @@ ')[0])[:90] for e in stubs.values()).most_common(40),
                  stubbed={k: v[:260] for k, v in sorted(stubs.items())})
    json.dump(report, open(os.path.join(OUT, 'report.json'), 'w'), indent=1, ensure_ascii=False)
    print(json.dumps({k: v for k, v in report.items() if k not in ('stubbed',)}, ensure_ascii=False, indent=1)[:3000])

def excluded_set(ex):
    s = set()
    for v in ex.values(): s |= set(v)
    return s

# ------------------------------------------------------------------ p-code интринсики Ghidra
INTRIN_PROTO = """/* Ghidra p-code intrinsics and MSVC compiler helpers (implemented in ghidra_intrin.c) */
double ghidra_CIpow(void); double ghidra_CIfmod(void); double ghidra_CIatan2(void); double ghidra_CIsqrt(void); double ghidra_CIsin(void); double ghidra_CIcos(void); double ghidra_CItan(void); double ghidra_CIatan(void); double ghidra_CIexp(void); double ghidra_CIlog(void); double ghidra_CIlog10(void); double ghidra_CIasin(void); double ghidra_CIacos(void); double ghidra_CIsinh(void); double ghidra_CIcosh(void); double ghidra_CItanh(void);
double fsin(double); double fcos(double); double fptan(double); double fpatan(double, double);
double f2xm1(double); double fscale(double, double);
ulonglong rdtsc(void); void _fxsave(uint);
uint cpuid(uint); uint cpuid_basic_info(uint); uint cpuid_Version_info(uint); uint cpuid_cache_tlb_info(uint);
uint cpuid_serial_info(uint); uint cpuid_Deterministic_Cache_Parameters_info(uint); uint cpuid_MONITOR_MWAIT_Features_info(uint);
uint cpuid_Thermal_Power_Management_info(uint); uint cpuid_Extended_Feature_Enumeration_info(uint);
uint cpuid_Direct_Cache_Access_info(uint); uint cpuid_Architectural_Performance_Monitoring_info(uint);
uint cpuid_Extended_Topology_info(uint); uint cpuid_Processor_Extended_States_info(uint); uint cpuid_Quality_of_Service_info(uint);
uint cpuid_brand_part1_info(uint); uint cpuid_brand_part2_info(uint); uint cpuid_brand_part3_info(uint);
ulonglong psllw(ulonglong, ulonglong); ulonglong pmulhw(ulonglong, ulonglong); ulonglong paddusb(ulonglong, ulonglong);
ulonglong pshufw(ulonglong, ulonglong, uint); ulonglong packssdw(ulonglong, ulonglong); ulonglong packsswb(ulonglong, ulonglong);
ulonglong pmaddwd(ulonglong, ulonglong); uint movmskps(uint, const void *);
void builtin_strncpy(); void builtin_wcsncpy(); uint encode_pointer(); uint decode_pointer(); int stat64i32();
void _vector_constructor_iterator_(); void _vector_destructor_iterator_(); void _eh_vector_constructor_iterator_();
void _eh_vector_destructor_iterator_(); void _eh_vector_copy_constructor_iterator_();
"""
INTRIN_NAMES = set(re.findall(r'\b(\w+)\((?:void|uint|double|ulonglong|\))', INTRIN_PROTO))

INTRIN_C = r"""/* ghidra_intrin.c - Ghidra p-code intrinsics and MSVC compiler helpers for src/auto/c (generated by gen_c_tier.py) */
/* no ghidra_types.h here: own typedefs (ghidra_types.h clashes with CRT names) */
#include <math.h>
#include <string.h>
#if defined(_MSC_VER)
#include <intrin.h>
#endif
typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned long long ulonglong;
extern unsigned char g_image[];
#define GI_LO 0x%(lo)xu
#define GI_SIZE 0x%(size)xu
static unsigned char *gi_ptr(uint va) { return (va - GI_LO < GI_SIZE) ? g_image + (va - GI_LO) : (unsigned char *)va; }

/* x87 */
double fsin(double x) { return sin(x); }
double fcos(double x) { return cos(x); }
double fptan(double x) { return tan(x); }
double fpatan(double y, double x) { return atan2(y, x); }
double f2xm1(double x) { return pow(2.0, x) - 1.0; }
double fscale(double a, double b) { return ldexp(a, (int)b); }

/* rdtsc / cpuid: Ghidra returns a pointer to {EAX, EBX, EDX, ECX} */
ulonglong rdtsc(void)
{
#if defined(_MSC_VER)
  return __rdtsc();
#else
  uint lo, hi; __asm__ volatile("rdtsc" : "=a"(lo), "=d"(hi)); return ((ulonglong)hi << 32) | lo;
#endif
}
static uint gi_cpuid_buf[4];
static uint gi_cpuid(uint leaf)
{
  int r[4];
#if defined(_MSC_VER)
  __cpuid(r, (int)leaf);
#else
  __asm__ volatile("cpuid" : "=a"(r[0]), "=b"(r[1]), "=c"(r[2]), "=d"(r[3]) : "a"(leaf), "c"(0));
#endif
  gi_cpuid_buf[0] = r[0]; gi_cpuid_buf[1] = r[1]; gi_cpuid_buf[2] = r[3]; gi_cpuid_buf[3] = r[2];
  return (uint)gi_cpuid_buf;
}
%(cpuid)s
/* fxsave: only FCW, MXCSR and MXCSR_MASK are meaningful for the game (DAZ check) */
void _fxsave(uint va)
{
  unsigned char *p = gi_ptr(va);
  memset(p, 0, 512);
  *(ushort *)(p + 0) = 0x27f; *(uint *)(p + 24) = 0x1f80; *(uint *)(p + 28) = 0xffff;
}

/* MMX on 64-bit values */
static short gi_w(ulonglong v, int i) { return (short)(ushort)(v >> (16 * i)); }
static int gi_d(ulonglong v, int i) { return (int)(uint)(v >> (32 * i)); }
static ushort gi_sat16(int v) { return (ushort)(short)(v > 32767 ? 32767 : v < -32768 ? -32768 : v); }
static unsigned char gi_sat8(int v) { return (unsigned char)(signed char)(v > 127 ? 127 : v < -128 ? -128 : v); }
ulonglong psllw(ulonglong a, ulonglong n)
{
  ulonglong r = 0; int i;
  if (n > 15) return 0;
  for (i = 0; i < 4; i++) r |= (ulonglong)(ushort)((ushort)(a >> (16 * i)) << (int)n) << (16 * i);
  return r;
}
ulonglong pmulhw(ulonglong a, ulonglong b)
{
  ulonglong r = 0; int i;
  for (i = 0; i < 4; i++) r |= (ulonglong)(ushort)(((int)gi_w(a, i) * (int)gi_w(b, i)) >> 16) << (16 * i);
  return r;
}
ulonglong paddusb(ulonglong a, ulonglong b)
{
  ulonglong r = 0; int i;
  for (i = 0; i < 8; i++) {
    uint s = (uint)((a >> (8 * i)) & 0xff) + (uint)((b >> (8 * i)) & 0xff);
    r |= (ulonglong)(s > 255 ? 255 : s) << (8 * i);
  }
  return r;
}
ulonglong pshufw(ulonglong d, ulonglong s, uint imm)
{
  ulonglong r = 0; int i;
  (void)d;
  for (i = 0; i < 4; i++) r |= (ulonglong)(ushort)(s >> (16 * ((imm >> (2 * i)) & 3))) << (16 * i);
  return r;
}
ulonglong packssdw(ulonglong a, ulonglong b)
{
  return (ulonglong)gi_sat16(gi_d(a, 0)) | ((ulonglong)gi_sat16(gi_d(a, 1)) << 16) |
         ((ulonglong)gi_sat16(gi_d(b, 0)) << 32) | ((ulonglong)gi_sat16(gi_d(b, 1)) << 48);
}
ulonglong packsswb(ulonglong a, ulonglong b)
{
  ulonglong r = 0; int i;
  for (i = 0; i < 4; i++) {
    r |= (ulonglong)gi_sat8(gi_w(a, i)) << (8 * i);
    r |= (ulonglong)gi_sat8(gi_w(b, i)) << (8 * (i + 4));
  }
  return r;
}
ulonglong pmaddwd(ulonglong a, ulonglong b)
{
  uint lo = (uint)((int)gi_w(a, 0) * gi_w(b, 0) + (int)gi_w(a, 1) * gi_w(b, 1));
  uint hi = (uint)((int)gi_w(a, 2) * gi_w(b, 2) + (int)gi_w(a, 3) * gi_w(b, 3));
  return ((ulonglong)hi << 32) | lo;
}
uint movmskps(uint d, const void *x)
{
  const uint *p = (const uint *)x;
  (void)d;
  return (p[0] >> 31) | ((p[1] >> 31) << 1) | ((p[2] >> 31) << 2) | ((p[3] >> 31) << 3);
}

/* inline string copies (Ghidra builtin_*) */
void builtin_strncpy(char *d, const char *s, uint n) { strncpy(d, s, n); }
void builtin_wcsncpy(ushort *d, const ushort *s, uint n)
{
  uint i = 0;
  for (; i < n && s[i]; i++) d[i] = s[i];
  for (; i < n; i++) d[i] = 0;
}

/* _CxxThrowException is __stdcall in the CRT; src/auto/c calls it as cdecl (ghidra_os.c logs the type and raises) */
void ghidra_os_throw(void *obj, void *info);
int _CxxThrowException(void *obj, void *info)
{
  ghidra_os_throw(obj, info);
  return 0;
}

/* _CIpow()/_CIsqrt()/... in Ghidra C: MSVC passes their arguments on the x87 stack and Ghidra lost them.
   The real CRT versions would pop an empty x87 stack, so Ghidra C calls ghidra_CI*: result 0 (wrong, FPU stays sane).
   Most such functions are replaced by lifted retail code (ghidra_ci.c). */
void ghidra_unimplemented(const char *name);
double ghidra_CIpow(void) { ghidra_unimplemented("_CIpow (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIfmod(void) { ghidra_unimplemented("_CIfmod (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIatan2(void) { ghidra_unimplemented("_CIatan2 (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIsqrt(void) { ghidra_unimplemented("_CIsqrt (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIsin(void) { ghidra_unimplemented("_CIsin (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIcos(void) { ghidra_unimplemented("_CIcos (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CItan(void) { ghidra_unimplemented("_CItan (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIatan(void) { ghidra_unimplemented("_CIatan (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIexp(void) { ghidra_unimplemented("_CIexp (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIlog(void) { ghidra_unimplemented("_CIlog (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIlog10(void) { ghidra_unimplemented("_CIlog10 (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIasin(void) { ghidra_unimplemented("_CIasin (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIacos(void) { ghidra_unimplemented("_CIacos (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIsinh(void) { ghidra_unimplemented("_CIsinh (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CIcosh(void) { ghidra_unimplemented("_CIcosh (x87 arguments lost by Ghidra)"); return 0.0; }
double ghidra_CItanh(void) { ghidra_unimplemented("_CItanh (x87 arguments lost by Ghidra)"); return 0.0; }

/* CRT internals called directly by game code */
uint encode_pointer(uint p) { return p; }
uint decode_pointer(uint p) { return p; }
int stat64i32(const char *path, void *buf) { extern int _stat64i32(); return _stat64i32(path, buf); }

/* MSVC `vector constructor iterator` & co. (thiscall methods are compiled as f(this, ...) in src/auto/c) */
void _vector_constructor_iterator_(unsigned char *p, uint size, int count, void (*ctor)())
{
  while (count-- > 0) { ctor(p); p += size; }
}
void _eh_vector_constructor_iterator_(unsigned char *p, uint size, int count, void (*ctor)(), void (*dtor)())
{
  (void)dtor;
  while (count-- > 0) { ctor(p); p += size; }
}
void _vector_destructor_iterator_(unsigned char *p, uint size, int count, void (*dtor)())
{
  p += size * count;
  while (count-- > 0) { p -= size; dtor(p); }
}
void _eh_vector_destructor_iterator_(unsigned char *p, uint size, int count, void (*dtor)())
{
  p += size * count;
  while (count-- > 0) { p -= size; dtor(p); }
}
void _eh_vector_copy_constructor_iterator_(unsigned char *d, unsigned char *s, uint size, int count, void (*cctor)(), void (*dtor)())
{
  (void)dtor;
  while (count-- > 0) { cctor(d, s); d += size; s += size; }
}
"""

def write_intrin():
    cp = sorted(n for n in INTRIN_NAMES if n.startswith('cpuid'))
    txt = INTRIN_C % dict(lo=IMG_LO, size=IMG_HI - IMG_LO, cpuid='\n'.join('uint %s(uint leaf) { return gi_cpuid(leaf); }' % n for n in cp))
    open(os.path.join(OUT, 'ghidra_intrin.c'), 'w', encoding='latin-1').write(txt)

def write_runtime(extra_vars, undefined_callees, labs=()):
    L = ['/* ghidra_runtime.c - src/auto/c support (generated by gen_c_tier.py) */',
         '#include "ghidra_types.h"', '#include "ghidra_macros.h"',
         'void *ExceptionList, *StackBase, *StackLimit, *ThreadLocalStoragePointer;',
         'extern void abort();', 'void ghidra_log(const char *fmt, ...);   /* ghidra_os.c: SporeApp_CTier.log + OutputDebugString */',
         '#if defined(_MSC_VER)', 'void *_ReturnAddress(void);', '#pragma intrinsic(_ReturnAddress)', '#define GHIDRA_RA() ((uint)_ReturnAddress())',
         '#else', '#define GHIDRA_RA() ((uint)__builtin_return_address(0))', '#endif',
         'static int g_unimpl_count;',
         'void ghidra_unimplemented(const char *name) { if (g_unimpl_count++ < 300) ghidra_log("[auto_c] unimplemented: %s (called from 0x%08x)", name, GHIDRA_RA()); }',
         'void ghidra_trap(void) { ghidra_log("[auto_c] trap: call to code without src/auto/c function (from 0x%08x)", GHIDRA_RA()); abort(); }',
         'void ghidra_halt_baddata(void) { ghidra_log("[auto_c] halt_baddata (from 0x%08x)", GHIDRA_RA()); abort(); }',
         'ghidra_fu ghidra_nan_bits = { 0x7fffffffu };',
         'void *ghidra_f2p(double x) { ghidra_fu u; u.f = (float)x; return (void *)u.u; }',
         'float ghidra_p2f(void *p) { ghidra_fu u; u.u = (uint)p; return u.f; }', 'uint MXCSR = 0x1f80;',
         'void *ghidra_swi(int n) { ghidra_log("[auto_c] software interrupt %d", n); return (void *)ghidra_trap; }',
         'undefined4 ghidra_unnamed_call() { ghidra_unimplemented("<>"); return 0; }',
         'int ghidra_popcount(ulonglong x) { int n = 0; while (x) { n += (int)(x & 1); x >>= 1; } return n; }',
         'int ghidra_lzcount(uint x) { int n = 0; while (n < 32 && !(x & 0x80000000u)) { x <<= 1; n++; } return n; }',
         'extern double sqrt(); double ghidra_sqrt(double x) { return sqrt(x); }',
         'longlong ghidra_trunc(long double x) { return (longlong)x; }']
    for n, (t, arr) in sorted(extra_vars.items()): L.append('%s %s%s;' % (t, n, arr))
    for n in sorted(undefined_callees):
        L.append('undefined4 %s() { ghidra_unimplemented("%s"); return 0; }' % (n, n))
    L.append('/* code labels (LAB_) used as values: callbacks without an src/auto/c function */')
    for n in labs: L.append('uint %s() { ghidra_unimplemented("%s"); return 0; }' % (n, n))
    open(os.path.join(OUT, 'ghidra_runtime.c'), 'w', encoding='latin-1').write('\n'.join(L) + '\n')
    write_intrin()

IMPORTS_JSON = '/data/cache/retail_imports.json'
# данные CRT (экспорт DATA msvcr*.dll): доступны только через __declspec(dllimport) -> адрес в ghidra_crtdata_<имя>
CRT_DATA = ('_acmdln', '_wcmdln', '_adjust_fdiv', '_commode', '_fmode', '__initenv', '__winitenv', '__argc', '__argv', '__wargv',
            '_environ', '_wenviron', '__mb_cur_max', '_pctype', '_pwctype', '_iob', '_HUGE', '_timezone', '_daylight', '_tzname')
# функции CRT с соглашением __stdcall (src/auto/c вызывает всё как cdecl): обёртки в ghidra_intrin.c -> ghidra_os.c
CRT_STDCALL = ('_CxxThrowException',)

def crt_data_names():
    try: imps = json.load(open(IMPORTS_JSON))
    except Exception: return list(CRT_DATA)
    crt = {n for dll, lst in imps.items() if dll.upper().startswith('MSVCR') for n in lst}
    return [n for n in CRT_DATA if n in crt]

OS_DIAG = r"""/* diagnostics: SporeApp_CTier.log next to the exe (+ OutputDebugString), crash log with registers and ebp backtrace */
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#if defined(_MSC_VER)
__declspec(dllimport) void * __stdcall SetUnhandledExceptionFilter(void *);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
__declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void *, char *, unsigned long);
__declspec(dllimport) int __stdcall IsBadReadPtr(const void *, unsigned int);
__declspec(dllimport) void * __stdcall GetModuleHandleA(const char *);
__declspec(dllimport) unsigned long __stdcall VirtualQuery(const void *, void *, unsigned long);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
#define GOS_STD __stdcall
#define GOS_VSN _vsnprintf
#else
#define GOS_STD __attribute__((stdcall))
#define GOS_VSN vsnprintf
static void *SetUnhandledExceptionFilter(void *f) { (void)f; return 0; }
static void OutputDebugStringA(const char *s) { fputs(s, stderr); }
static unsigned long GetModuleFileNameA(void *m, char *b, unsigned long n) { (void)m; (void)n; b[0] = 0; return 0; }
static int IsBadReadPtr(const void *p, unsigned int n) { (void)n; return p == 0; }
static void *GetModuleHandleA(const char *n) { (void)n; return 0; }
static unsigned long VirtualQuery(const void *a, void *m, unsigned long n) { (void)a; (void)m; (void)n; return 0; }
static unsigned long GetCurrentThreadId(void) { return 0; }
#endif
const char *ghidra_stage = "start";      /* current startup stage (ghidra_start.c / ctier_main.c) */
unsigned int ghidra_stage_va;            /* retail VA of the running static initializer */
/* in the crash log no OutputDebugStringA: its internal exception reaches vectored handlers (Steam overlay/crash reporter
 * after SteamAPI_Init), which ended the process after the first line (u6 Windows log) */
static int g_in_crash;
static FILE *g_log; static int g_log_tried;
void ghidra_log(const char *fmt, ...)
{
  char buf[1024]; va_list ap;
  va_start(ap, fmt); GOS_VSN(buf, sizeof(buf) - 2, fmt, ap); va_end(ap); buf[sizeof(buf) - 2] = 0;
  if (!g_log && !g_log_tried) {
    char p[600], *dot = 0, *q; unsigned long n = GetModuleFileNameA(0, p, 500);
    g_log_tried = 1;
    if (n > 0 && n < 500) { for (q = p; *q; q++) { if (*q == '.') dot = q; else if (*q == '\\' || *q == '/') dot = 0; } }
    if (n > 0 && n < 500 && dot) strcpy(dot, ".log"); else strcpy(p, "SporeApp_CTier.log");
    g_log = fopen(p, "w");
  }
  if (g_log) { fputs(buf, g_log); fputc('\n', g_log); fflush(g_log); }
  if (!g_in_crash) { strcat(buf, "\n"); OutputDebugStringA(buf); }
}
/* crash log symbols: ghidra_syms.c (gen_ctier_syms.py) = {address, name, retail VA} of all global src/auto/c functions */
typedef struct { void *p; const char *n; unsigned int va; } ghidra_sym_t;
extern ghidra_sym_t ghidra_syms[];
extern int ghidra_nsyms;
static int g_syms_ready;
static int gos_in_exe(void *p);
static void gos_fmt(char *b, unsigned int n, const char *fmt, ...)
{
  va_list ap; va_start(ap, fmt); GOS_VSN(b, n - 1, fmt, ap); va_end(ap); b[n - 1] = 0;
}
static unsigned int gos_body(void *f)      /* incremental-link thunk (jmp rel32) -> function body */
{
  unsigned char *p = (unsigned char *)f; int k;
  for (k = 0; k < 4 && p && !IsBadReadPtr(p, 5) && p[0] == 0xe9; k++) p += 5 + *(int *)(p + 1);
  return (unsigned int)p;
}
static void gos_sift(ghidra_sym_t *a, int i, int n)
{
  ghidra_sym_t t = a[i]; int c;
  for (; (c = 2 * i + 1) < n; i = c) {
    if (c + 1 < n && (unsigned int)a[c + 1].p > (unsigned int)a[c].p) c++;
    if ((unsigned int)a[c].p <= (unsigned int)t.p) break;
    a[i] = a[c];
  }
  a[i] = t;
}
static void gos_syms_init(void)            /* first crash: resolve thunks, heap sort by address */
{
  int i, n = ghidra_nsyms; ghidra_sym_t t;
  g_syms_ready = 1;
  for (i = 0; i < n; i++) ghidra_syms[i].p = (void *)gos_body(ghidra_syms[i].p);
  for (i = n / 2 - 1; i >= 0; i--) gos_sift(ghidra_syms, i, n);
  for (i = n - 1; i > 0; i--) { t = ghidra_syms[0]; ghidra_syms[0] = ghidra_syms[i]; ghidra_syms[i] = t; gos_sift(ghidra_syms, 0, i); }
}
static const char *gos_sym(unsigned int a, char *buf, unsigned int bn)   /* "FUN_xxx+0xOFF" / "module.dll+0xOFF" */
{
  int lo = 0, hi, m; ghidra_sym_t *s = 0; void *mbi[7]; char mod[300], *q, *b; unsigned int off;
  const char *n;
  if (!g_syms_ready) gos_syms_init();
  if (gos_in_exe((void *)a)) {
    for (hi = ghidra_nsyms - 1; lo <= hi; ) { m = (lo + hi) / 2; if ((unsigned int)ghidra_syms[m].p <= a) { s = &ghidra_syms[m]; lo = m + 1; } else hi = m - 1; }
    if (!s || (off = a - (unsigned int)s->p) >= 0x100000u) return "exe, outside src/auto/c functions";
    n = s->n; for (q = (char *)n; *q; q++) ;
    if (s->va && q > n && q[-1] == '_') gos_fmt(buf, bn, "%s%08x+0x%x", n, s->va, off);
    else if (s->va) gos_fmt(buf, bn, "%s+0x%x (retail 0x%08x)", n, off, s->va);
    else gos_fmt(buf, bn, "%s+0x%x", n, off);
    return buf;
  }
  mbi[1] = 0;
  if (a && VirtualQuery((void *)a, mbi, sizeof(mbi)) && mbi[1] && GetModuleFileNameA(mbi[1], mod, 280)) {
    mod[280] = 0; for (q = b = mod; *q; q++) if (*q == '\\' || *q == '/') b = q + 1;
    gos_fmt(buf, bn, "%s+0x%x", b, a - (unsigned int)mbi[1]); return buf;
  }
  return "?";
}
#define GOS_CX(o) (*(unsigned int *)(cx + (o)))
static long GOS_STD gos_crash(void *ep_)
{
  unsigned int **ep = (unsigned int **)ep_, *er = ep[0], *fp, *sp, s[6]; unsigned char *cx = (unsigned char *)ep[1]; int k; char sb[400];
  int av = er[0] == 0xc0000005u && er[4] >= 2;
  if (g_in_crash) { ghidra_log("[auto_c] CRASH inside the crash log: exception 0x%08x at 0x%08x", er[0], er[3]); return 0; }
  g_in_crash = 1;
  sp = (unsigned int *)GOS_CX(0xc4);
  for (k = 0; k < 6; k++) s[k] = sp && !IsBadReadPtr(sp + k, 4) ? sp[k] : 0xbad0bad0u;
  /* raw values first, in one write: they survive if symbolization or the later lines fail */
  ghidra_log("[auto_c] CRASH: exception 0x%08x at 0x%08x (stage: %s 0x%08x, thread %lu), %s of 0x%08x\n"
             "  eax=%08x ebx=%08x ecx=%08x edx=%08x esi=%08x edi=%08x ebp=%08x esp=%08x\n"
             "  [esp] %08x %08x %08x %08x %08x %08x", er[0], er[3], ghidra_stage, ghidra_stage_va, GetCurrentThreadId(),
             av ? (er[5] == 1 ? "write" : er[5] == 8 ? "execute" : "read") : "access", av ? er[6] : 0,
             GOS_CX(0xb0), GOS_CX(0xa4), GOS_CX(0xac), GOS_CX(0xa8), GOS_CX(0xa0), GOS_CX(0x9c), GOS_CX(0xb4), GOS_CX(0xc4),
             s[0], s[1], s[2], s[3], s[4], s[5]);
  ghidra_log("  at %s", gos_sym(er[3], sb, sizeof(sb)));
  if (er[3] < 0x10000u || (av && er[5] == 8))      /* call through a null/bad pointer: the caller is [esp] */
    ghidra_log("  bad call target; [esp] return 0x%08x %s", s[0], gos_sym(s[0], sb, sizeof(sb)));
  fp = (unsigned int *)GOS_CX(0xb4);
  for (k = 0; k < 48 && fp && !IsBadReadPtr(fp, 8); k++) {
    ghidra_log("  frame %2d: return 0x%08x %s", k, fp[1], gos_sym(fp[1], sb, sizeof(sb)));
    if ((unsigned int *)fp[0] <= fp) break;
    fp = (unsigned int *)fp[0];
  }
  ghidra_log("[auto_c] names: ghidra_syms.c (%d functions); exact addresses: SporeApp_CTier.map (exe base 0x%08x)", ghidra_nsyms,
             (unsigned int)GetModuleHandleA(0));
  g_in_crash = 0;
  return 0;
}
static int g_crash_logs;
long ghidra_os_crash_log(void *ep_)      /* __except filter of keep-going static initializers (ctier_main.c): log, then handle */
{
  unsigned int **ep = (unsigned int **)ep_;
  if (++g_crash_logs <= 64) gos_crash(ep_);
  else { char sb[400]; ghidra_log("[auto_c] CRASH: exception 0x%08x at 0x%08x %s (stage: %s 0x%08x)", ep[0][0], ep[0][3],
                                   gos_sym(ep[0][3], sb, sizeof(sb)), ghidra_stage, ghidra_stage_va); }
  return 1;
}
/* stdcall callbacks (thread/APC/window/monitor procs) -> src/auto/c cdecl functions: pools of __stdcall thunks */
#define GOS_NT 32
static void *g_cb1[GOS_NT], *g_cb4[GOS_NT];
static unsigned int GOS_STD gos_t1_0(unsigned int a) { return ((unsigned int (*)())g_cb1[0])(a); }
static unsigned int GOS_STD gos_t1_1(unsigned int a) { return ((unsigned int (*)())g_cb1[1])(a); }
static unsigned int GOS_STD gos_t1_2(unsigned int a) { return ((unsigned int (*)())g_cb1[2])(a); }
static unsigned int GOS_STD gos_t1_3(unsigned int a) { return ((unsigned int (*)())g_cb1[3])(a); }
static unsigned int GOS_STD gos_t1_4(unsigned int a) { return ((unsigned int (*)())g_cb1[4])(a); }
static unsigned int GOS_STD gos_t1_5(unsigned int a) { return ((unsigned int (*)())g_cb1[5])(a); }
static unsigned int GOS_STD gos_t1_6(unsigned int a) { return ((unsigned int (*)())g_cb1[6])(a); }
static unsigned int GOS_STD gos_t1_7(unsigned int a) { return ((unsigned int (*)())g_cb1[7])(a); }
static unsigned int GOS_STD gos_t1_8(unsigned int a) { return ((unsigned int (*)())g_cb1[8])(a); }
static unsigned int GOS_STD gos_t1_9(unsigned int a) { return ((unsigned int (*)())g_cb1[9])(a); }
static unsigned int GOS_STD gos_t1_10(unsigned int a) { return ((unsigned int (*)())g_cb1[10])(a); }
static unsigned int GOS_STD gos_t1_11(unsigned int a) { return ((unsigned int (*)())g_cb1[11])(a); }
static unsigned int GOS_STD gos_t1_12(unsigned int a) { return ((unsigned int (*)())g_cb1[12])(a); }
static unsigned int GOS_STD gos_t1_13(unsigned int a) { return ((unsigned int (*)())g_cb1[13])(a); }
static unsigned int GOS_STD gos_t1_14(unsigned int a) { return ((unsigned int (*)())g_cb1[14])(a); }
static unsigned int GOS_STD gos_t1_15(unsigned int a) { return ((unsigned int (*)())g_cb1[15])(a); }
static unsigned int GOS_STD gos_t1_16(unsigned int a) { return ((unsigned int (*)())g_cb1[16])(a); }
static unsigned int GOS_STD gos_t1_17(unsigned int a) { return ((unsigned int (*)())g_cb1[17])(a); }
static unsigned int GOS_STD gos_t1_18(unsigned int a) { return ((unsigned int (*)())g_cb1[18])(a); }
static unsigned int GOS_STD gos_t1_19(unsigned int a) { return ((unsigned int (*)())g_cb1[19])(a); }
static unsigned int GOS_STD gos_t1_20(unsigned int a) { return ((unsigned int (*)())g_cb1[20])(a); }
static unsigned int GOS_STD gos_t1_21(unsigned int a) { return ((unsigned int (*)())g_cb1[21])(a); }
static unsigned int GOS_STD gos_t1_22(unsigned int a) { return ((unsigned int (*)())g_cb1[22])(a); }
static unsigned int GOS_STD gos_t1_23(unsigned int a) { return ((unsigned int (*)())g_cb1[23])(a); }
static unsigned int GOS_STD gos_t1_24(unsigned int a) { return ((unsigned int (*)())g_cb1[24])(a); }
static unsigned int GOS_STD gos_t1_25(unsigned int a) { return ((unsigned int (*)())g_cb1[25])(a); }
static unsigned int GOS_STD gos_t1_26(unsigned int a) { return ((unsigned int (*)())g_cb1[26])(a); }
static unsigned int GOS_STD gos_t1_27(unsigned int a) { return ((unsigned int (*)())g_cb1[27])(a); }
static unsigned int GOS_STD gos_t1_28(unsigned int a) { return ((unsigned int (*)())g_cb1[28])(a); }
static unsigned int GOS_STD gos_t1_29(unsigned int a) { return ((unsigned int (*)())g_cb1[29])(a); }
static unsigned int GOS_STD gos_t1_30(unsigned int a) { return ((unsigned int (*)())g_cb1[30])(a); }
static unsigned int GOS_STD gos_t1_31(unsigned int a) { return ((unsigned int (*)())g_cb1[31])(a); }
static unsigned int GOS_STD gos_t4_0(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[0])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_1(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[1])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_2(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[2])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_3(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[3])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_4(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[4])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_5(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[5])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_6(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[6])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_7(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[7])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_8(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[8])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_9(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[9])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_10(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[10])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_11(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[11])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_12(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[12])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_13(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[13])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_14(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[14])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_15(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[15])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_16(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[16])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_17(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[17])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_18(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[18])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_19(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[19])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_20(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[20])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_21(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[21])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_22(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[22])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_23(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[23])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_24(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[24])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_25(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[25])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_26(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[26])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_27(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[27])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_28(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[28])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_29(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[29])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_30(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[30])(a, b, c, d); }
static unsigned int GOS_STD gos_t4_31(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((unsigned int (*)())g_cb4[31])(a, b, c, d); }
static void * const g_t1[GOS_NT] = { (void *)gos_t1_0, (void *)gos_t1_1, (void *)gos_t1_2, (void *)gos_t1_3, (void *)gos_t1_4, (void *)gos_t1_5, (void *)gos_t1_6, (void *)gos_t1_7, (void *)gos_t1_8, (void *)gos_t1_9, (void *)gos_t1_10, (void *)gos_t1_11, (void *)gos_t1_12, (void *)gos_t1_13, (void *)gos_t1_14, (void *)gos_t1_15, (void *)gos_t1_16, (void *)gos_t1_17, (void *)gos_t1_18, (void *)gos_t1_19, (void *)gos_t1_20, (void *)gos_t1_21, (void *)gos_t1_22, (void *)gos_t1_23, (void *)gos_t1_24, (void *)gos_t1_25, (void *)gos_t1_26, (void *)gos_t1_27, (void *)gos_t1_28, (void *)gos_t1_29, (void *)gos_t1_30, (void *)gos_t1_31 };
static void * const g_t4[GOS_NT] = { (void *)gos_t4_0, (void *)gos_t4_1, (void *)gos_t4_2, (void *)gos_t4_3, (void *)gos_t4_4, (void *)gos_t4_5, (void *)gos_t4_6, (void *)gos_t4_7, (void *)gos_t4_8, (void *)gos_t4_9, (void *)gos_t4_10, (void *)gos_t4_11, (void *)gos_t4_12, (void *)gos_t4_13, (void *)gos_t4_14, (void *)gos_t4_15, (void *)gos_t4_16, (void *)gos_t4_17, (void *)gos_t4_18, (void *)gos_t4_19, (void *)gos_t4_20, (void *)gos_t4_21, (void *)gos_t4_22, (void *)gos_t4_23, (void *)gos_t4_24, (void *)gos_t4_25, (void *)gos_t4_26, (void *)gos_t4_27, (void *)gos_t4_28, (void *)gos_t4_29, (void *)gos_t4_30, (void *)gos_t4_31 };
static int gos_in_exe(void *p)
{
  unsigned char *b = (unsigned char *)GetModuleHandleA(0); unsigned int sz;
  if (!b || IsBadReadPtr(b, 0x40)) return 0;
  sz = *(unsigned int *)(b + *(unsigned int *)(b + 0x3c) + 0x50);
  return (unsigned char *)p >= b && (unsigned char *)p < b + sz;
}
void *ghidra_os_stdcall_cb(void *fn, int nargs)
{
  void **cb = nargs == 1 ? g_cb1 : g_cb4; void * const *t = nargs == 1 ? g_t1 : g_t4; int i;
  if (!fn || (nargs != 1 && nargs != 4) || !gos_in_exe(fn)) return fn;     /* system procs stay as they are */
  for (i = 0; i < GOS_NT; i++) if (t[i] == fn) return fn;
  for (i = 0; i < GOS_NT && cb[i]; i++) if (cb[i] == fn) return t[i];
  if (i == GOS_NT) { ghidra_log("[auto_c] stdcall thunk pool (%d args) full: %p called as cdecl", nargs, fn); return fn; }
  cb[i] = fn; return t[i];
}
/* lifted indirect calls of callee-clean procs (ghidra_icall_stdN, ghidra_lift_rt.c): inside the exe = src/auto/c function (cdecl),
 * outside = Win32/COM __stdcall. Host build: everything is cdecl. */
static unsigned int g_exe_lo, g_exe_n;
int ghidra_os_in_exe(void *p)
{
#if defined(_MSC_VER)
  if (!g_exe_n) {
    unsigned char *b = (unsigned char *)GetModuleHandleA(0);
    g_exe_lo = (unsigned int)b; g_exe_n = *(unsigned int *)(b + *(unsigned int *)(b + 0x3c) + 0x50);
  }
  return (unsigned int)p - g_exe_lo < g_exe_n;
#else
  (void)p; (void)g_exe_lo; (void)g_exe_n; return 1;
#endif
}
void ghidra_os_throw(void *obj, void *info)
{
  unsigned int *ti = (unsigned int *)info, *cta, *ct, *td; const char *nm = "?";
  if (ti && !IsBadReadPtr(ti, 16) && (cta = (unsigned int *)ti[3]) != 0 && !IsBadReadPtr(cta, 8) && cta[0] &&
      (ct = (unsigned int *)cta[1]) != 0 && !IsBadReadPtr(ct, 8) && (td = (unsigned int *)ct[1]) != 0 && !IsBadReadPtr(td, 12))
    nm = (const char *)(td + 2);
  ghidra_log("[auto_c] C++ throw %s (object %p, ThrowInfo %p): src/auto/c has no C++ handlers", nm, obj, info);
  _CxxThrowException(obj, info);
}
"""

def write_os():
    """ghidra_os.c - единственный файл с настоящими (декорированными) объявлениями kernel32/CRT."""
    data = crt_data_names()
    L = ['/* ghidra_os.c - the only src/auto/c file with real (decorated) Win32/CRT declarations (generated by gen_c_tier.py).',
         ' * src/auto/c calls everything as cdecl without prototypes; these helpers bridge to __stdcall kernel32 and CRT data exports. */',
         '#if defined(_MSC_VER)',
         '__declspec(dllimport) void * __stdcall LoadLibraryA(const char *);',
         '__declspec(dllimport) void * __stdcall GetProcAddress(void *, const char *);',
         '__declspec(dllimport) void __stdcall _CxxThrowException(void *, void *);']
    L += ['__declspec(dllimport) extern int %s;' % n for n in data]
    L += ['#define GOS_DATA(n) ((void *)&n)',
          '#else /* gcc check build: host stand-ins */',
          'void *ghidra_host_LoadLibraryA(const char *); void *ghidra_host_GetProcAddress(void *, const char *); void ghidra_host_throw(void *, void *);',
          '#define LoadLibraryA ghidra_host_LoadLibraryA', '#define GetProcAddress ghidra_host_GetProcAddress', '#define _CxxThrowException ghidra_host_throw',
          '#define GOS_DATA(n) ((void *)0)', '#endif',
          'void *ghidra_os_LoadLibraryA(const char *name) { return LoadLibraryA(name); }',
          'void *ghidra_os_GetProcAddress(void *h, const char *name) { return GetProcAddress(h, name); }']
    L += [OS_DIAG]
    L += ['void *ghidra_crtdata_%s;' % n for n in data]
    L += ['extern void *StackBase, *StackLimit;   /* ghidra_runtime.c: Ghidra reads TEB fields as globals */',
          '#if defined(_MSC_VER)', '#include <intrin.h>', '#define GOS_TEB(o) ((void *)__readfsdword(o))', '#endif']
    L += ['void ghidra_os_init(void)', '{', '  SetUnhandledExceptionFilter((void *)gos_crash);',
          '#if defined(_MSC_VER)', '  StackBase = GOS_TEB(4); StackLimit = GOS_TEB(8);',
          '#else', '  { char c; StackBase = &c + 4096; StackLimit = &c - (8 << 20); }', '#endif',
          '  ghidra_log("[auto_c] SporeApp_CTier start, exe base 0x%08x", (unsigned int)GetModuleHandleA(0));'] + \
         ['  ghidra_crtdata_%s = GOS_DATA(%s);' % (n, n) for n in data] + ['}']
    open(os.path.join(OUT, 'ghidra_os.c'), 'w').write('\n'.join(L) + '\n')

# импорты с колбэками __stdcall (auto_c-функции - cdecl): указатель заменяется переходником ghidra_os_stdcall_cb
IMPORT_OVERRIDE = {
    # 0x406D1388 = MSVC SetThreadName (имя потока для отладчика): в retail ловится __try/__except, которого в src/auto/c нет
    'RaiseException': 'u32 @N@(u32 a0, u32 a1, u32 a2, u32 a3) { static void *p; if (a0 == 0x406D1388u) return 0; '
                      'if (!p) p = gimp_get("@DLL@", "@N@"); return ((u32 (GIMP_STD *)(u32, u32, u32, u32))p)(a0, a1, a2, a3); }',
    'SetUnhandledExceptionFilter': 'u32 @N@(u32 a0) { ghidra_log("[auto_c] game @N@(0x%08x) ignored: src/auto/c crash log stays", a0); return 0; }',
    'CreateThread': 'u32 @N@(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) { static void *p; if (!p) p = gimp_get("@DLL@", "@N@"); '
                    'return ((u32 (GIMP_STD *)(u32, u32, u32, u32, u32, u32))p)(a0, a1, (u32)ghidra_os_stdcall_cb((void *)a2, 1), a3, a4, a5); }',
    'QueueUserAPC': 'u32 @N@(u32 a0, u32 a1, u32 a2) { static void *p; if (!p) p = gimp_get("@DLL@", "@N@"); '
                    'return ((u32 (GIMP_STD *)(u32, u32, u32))p)((u32)ghidra_os_stdcall_cb((void *)a0, 1), a1, a2); }',
    'EnumDisplayMonitors': 'u32 @N@(u32 a0, u32 a1, u32 a2, u32 a3) { static void *p; if (!p) p = gimp_get("@DLL@", "@N@"); '
                           'return ((u32 (GIMP_STD *)(u32, u32, u32, u32))p)(a0, a1, (u32)ghidra_os_stdcall_cb((void *)a2, 4), a3); }',
    'RegisterClassA': 'u32 @N@(u32 a0) { static void *p; u32 wc[10]; int i; if (!p) p = gimp_get("@DLL@", "@N@"); '
                      'for (i = 0; i < 10; i++) wc[i] = ((u32 *)a0)[i]; wc[1] = (u32)ghidra_os_stdcall_cb((void *)wc[1], 4); '
                      'return ((u32 (GIMP_STD *)(u32))p)((u32)wc); }',
    'SetWindowLongA': 'u32 @N@(u32 a0, u32 a1, u32 a2) { static void *p; if (!p) p = gimp_get("@DLL@", "@N@"); '
                      'if ((int)a1 == -4) a2 = (u32)ghidra_os_stdcall_cb((void *)a2, 4); '
                      'return ((u32 (GIMP_STD *)(u32, u32, u32))p)(a0, a1, a2); }',
}

def write_imports(imp_dll, maxargs, called):
    """Обёртки Win32-импортов: адрес из LoadLibrary/GetProcAddress, вызов __stdcall с N аргументами uint.
    CRT (MSVCR90) вызывается напрямую (своя CRT сборки)."""
    L = ['/* ghidra_imports.c - Win32/DirectX/Steam imports for src/auto/c (generated by gen_c_tier.py)',
         ' * src/auto/c calls without a prototype (cdecl); the wrapper resolves the DLL export and calls it as __stdcall.',
         ' * Needs no SDK headers or import libraries (except kernel32). */',
         '#if defined(_MSC_VER)', '#define GIMP_STD __stdcall', '#define GIMP_CDECL __cdecl',
         '#else', '#define GIMP_STD __attribute__((stdcall))', '#define GIMP_CDECL',
         '#endif', '/* the real (decorated __stdcall) kernel32 functions are reached only through ghidra_os.c */',
         'void *ghidra_os_LoadLibraryA(const char *); void *ghidra_os_GetProcAddress(void *, const char *);',
         'typedef unsigned int u32;', 'void ghidra_trap(void);',
         'void ghidra_log(const char *fmt, ...); void *ghidra_os_stdcall_cb(void *fn, int nargs);',
         '#if defined(_MSC_VER)', '#pragma optimize("y", off) /* frame pointers: esp is restored from ebp after stdcall with unknown arg count */', '#endif',
         'static void *gimp_get(const char *dll, const char *name)',
         '{', '  void *h = ghidra_os_LoadLibraryA(dll), *p = h ? ghidra_os_GetProcAddress(h, name) : 0;',
         '  if (!p) { ghidra_log("[auto_c] import %s!%s not found", dll, name); ghidra_trap(); }', '  return p;', '}']
    n_w = 0
    for n in sorted(imp_dll):
        dll = imp_dll[n]
        if dll == 'MSVCR90.DLL' or n not in called: continue
        if n in IMPORT_OVERRIDE:
            L.append(IMPORT_OVERRIDE[n].replace('@DLL@', dll.lower()).replace('@N@', n)); n_w += 1; continue
        k = maxargs.get(n)
        unknown = k is None
        if unknown: k = 16           # число аргументов неизвестно: передаём 16, esp восстанавливает кадр ebp (см. ниже)
        cc = 'GIMP_CDECL' if dll == 'STEAM_API.DLL' or n in ('wsprintfA', 'wsprintfW') else 'GIMP_STD'
        if cc == 'GIMP_CDECL' and n.startswith('wsprintf'): k = max(k, 12)
        ps = ', '.join('u32 a%d' % i for i in range(k)) or 'void'
        av = ', '.join('a%d' % i for i in range(k))
        ts = ', '.join(['u32'] * k) or 'void'
        name = n
        if unknown and cc == 'GIMP_STD':
            L.append('u32 %s(%s) { static void *p; volatile u32 pad[2]; u32 r; pad[0] = 0; if (!p) p = gimp_get("%s", "%s"); r = ((u32 (%s *)(%s))p)(%s); pad[1] = r; return pad[1]; }'
                     % (name, ps, dll.lower(), n, cc, ts, av))
        else:
            L.append('u32 %s(%s) { static void *p; if (!p) p = gimp_get("%s", "%s"); return ((u32 (%s *)(%s))p)(%s); }'
                     % (name, ps, dll.lower(), n, cc, ts, av))
        n_w += 1
    open(os.path.join(OUT, 'ghidra_imports.c'), 'w').write('\n'.join(L) + '\n')
    write_os()

if __name__ == '__main__':
    main()
