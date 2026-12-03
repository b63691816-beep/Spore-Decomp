#!/usr/bin/env python3
"""fix_vtable_thisless.py - пост-проход для src/auto/c/ghidra_image.c: адаптеры для слотов vtable, указывающих на функции
без this в C-сигнатуре (Ghidra: не __thiscall/__fastcall, ecx не читается, есть стековые параметры).

Проблема: в src/auto/c виртуальные вызовы передают this первым аргументом (C-tier vcall_this: (**(code **)(*p + off))(p, ...);
поднятый код: ((uint (*)())tmp)(ecx, ...)). Метод, который не пользуется this (например 0x008d8390
DatabasePackedFile: vtable+0x88 -> «удалить поток»: if (p) p->vtbl[0](1)), Ghidra выводит как FUN(param_1) со стековым
param_1, и C-функция получает this вместо param_1 -> удаление самого объекта -> бесконечная рекурсия деструктора.
Решение: в g_code_rel слоты vtable заменяются на VTA_<имя>(this, ...), которая отбрасывает this и вызывает <имя>(...).

Часть 2 (зеркальный случай): gen_lift делает все поднятые функции, адрес которых лежит в данных (reason 'vtbl'),
методами с this первым аргументом (FUN_x(p_ecx, a0...)). Если такая функция ecx не читает и лежит не в vtable, а в
структуре указателей на функции (EVP_MD OpenSSL: {type, pkey_type, md_size, flags, init, update, final, ...}),
вызывающий C-код вызывает её без this ((*md->init)(ctx)): ctx попадал в p_ecx, a0 = мусор (SHA1_Init(мусор) - падение
FUN_0118a790 <- FUN_011bdc40 <- EVP_DigestInit_ex 0x0119a2e0). Такие слоты заменяются на VTB_<имя>(a0...) -> <имя>(0, a0...).
Признак структуры (нужен SporeApp.exe, перемещения .reloc): ближайший снизу адрес, на который есть ссылка, лежит до начала
серии подряд идущих указателей на код (база структуры с полями-данными), а не на её начале/внутри (vtable/массив);
на известных vtable признак не срабатывает ни разу (проверка печатается: 'struct rule on vtable slots' должно быть 0).
COM-интерфейсы (слоты 0-2 - IUnknown: без ecx, ret 0xc/4/4) в части 1 не трогаются: This - аргумент стека.
Только cdecl-функции с аргументами стека (ret без N; методы thiscall MSVC с аргументами снимают их ret N - их не трогаем,
как и функции без аргументов: им this не мешает).

vtable ищутся без SporeApp.exe: адреса, записываемые в память как vptr (&PTR_*_ADDR в c_*.c/ghidra_ci.c,
GIMG(0xADDR) при записи в память в lift_*.c), + подряд идущие слоты-указатели на код (g_code_rel/g_trap_rel).
  python3 tools/fix_vtable_thisless.py [--dry] [--verbose]
Идемпотентен: повторный запуск сначала убирает прежние адаптеры (блок между маркерами)."""
import os, re, sys, glob, json, struct, bisect
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
AUTO = os.path.join(ROOT, 'src/auto/c'); V2 = os.path.join(ROOT, 'SporeApp(V2).c')
IMG = os.path.join(AUTO, 'ghidra_image.c')
EXE = '/data/SporeBin/SporeApp.exe'
BEGIN, END = '/* fix_vtable_thisless: begin */', '/* fix_vtable_thisless: end */'
STRUCT_MAX = 0x1000          # поле-указатель не дальше 4 КБ от базы структуры (массивы структур)

def reloc_targets(exe=EXE):
    """(отсортированные адреса - цели перемещений SporeApp.exe, функция VA -> имя секции) или None без exe"""
    if not os.path.exists(exe): return None
    d = open(exe, 'rb').read()
    e = struct.unpack_from('<I', d, 0x3c)[0]
    ns = struct.unpack_from('<H', d, e + 6)[0]; osz = struct.unpack_from('<H', d, e + 20)[0]
    base = struct.unpack_from('<I', d, e + 24 + 28)[0]
    secs = []; so = e + 24 + osz
    for i in range(ns):
        nm = d[so:so + 8].rstrip(b'\0').decode('latin-1'); vs, va, rs, ro = struct.unpack_from('<IIII', d, so + 8)
        secs.append((nm, base + va, vs, ro, rs)); so += 40
    def off(v):
        for nm, va, vs, ro, rs in secs:
            if va <= v < va + min(vs, rs) - 3: return ro + v - va
        return None
    def secof(v):
        for nm, va, vs, ro, rs in secs:
            if va <= v < va + vs: return nm
        return None
    rl = [s for s in secs if s[0] == '.reloc'][0]
    o, end = rl[3], rl[3] + rl[2]; T = set()
    while o + 8 <= end:
        page, size = struct.unpack_from('<II', d, o)
        if size < 8: break
        for i in range((size - 8) // 2):
            ent = struct.unpack_from('<H', d, o + 8 + 2 * i)[0]
            if ent >> 12 == 3:
                fo = off(base + page + (ent & 0xfff))
                if fo is not None: T.add(struct.unpack_from('<I', d, fo)[0])
        o += size
    return sorted(t for t in T if secof(t) in ('.rdata', '.data')), secof

def lifted_forced_this(L):
    """поднятые функции с this, добавленным только из-за адреса в данных (reason 'vtbl'), которые ecx не читают:
    первое упоминание ecx в теле - запись ecx = <выражение без ecx>; метка/вызов/чтение раньше - считается чтением"""
    cand = {v['name']: v['sig'] for v in L.values() if isinstance(v, dict) and v.get('ok') and v.get('reason') == 'vtbl'
            and v.get('sig') and v['sig'].get('ecx') and not v['sig'].get('edx') and not v['sig'].get('regs')}
    rx = re.compile(r'^uint (FUN_[0-9a-f]{8})\(uint p_ecx[,)]', re.M)
    out = {}
    for p in glob.glob(os.path.join(AUTO, 'lift_*.c')):
        t = open(p, encoding='latin-1').read()
        for mm in rx.finditer(t):
            n = mm.group(1)
            if n not in cand: continue
            body = t[mm.end():t.find('\n}\n', mm.end())]
            reads = True
            for l in body.split('\n'):
                s = l.strip()
                if not s or s == '{' or s.startswith(('uint eax', 'uint stk', 'esp = ', 'stk[')): continue
                if re.match(r'^\w+:', s): break
                if re.search(r'\becx\b', s):
                    w = re.match(r'^ecx = (.*);$', s)
                    reads = not (w and ';' not in w.group(1) and not re.search(r'\becx\b', w.group(1)))
                    break
            if not reads: out[n] = cand[n]
    return out

def v2_sigs():
    """имя -> [тип возврата, cc, число dword стековых параметров (-1 = ...), читает in_ECX] (заголовки V2, многострочные)"""
    import v2_headers as H
    return {k: [h['ret'], h['cc'], H.stack_dwords(h), h['ecx']] for k, h in H.parse().items()}

def vptr_addrs():
    """адреса таблиц, записываемых как vptr. Таблица, которая только присваивается глобальной переменной
    (DAT_016f1c2c = &PTR_FUN_014e46e4 - err_fns = &err_defaults в OpenSSL), - структура указателей на функции, а не vtable:
    её вызывают без this ((*(code *)DAT_016f1c2c[7])(&tmp)), адаптер VTA_ отбрасывал настоящий 1-й аргумент
    (ERR_get_state -> int_thread_get_item(NULL) -> падение в err_state_hash 0x011808c0). Такие таблицы пропускаются."""
    A, G = set(), set()
    rx_c = re.compile(r'&PTR_\w*?_([0-9a-f]{8})\b')
    rx_cg = re.compile(r'^\s*(?:DAT|PTR)_\w+ = &PTR_\w*?_([0-9a-f]{8});\s*$')
    rx_l = re.compile(r'^\s*\*\(uint \*\)\(([^;]*)\) = \(uint\)\(\(\(uint\)GIMG\(0x([0-9a-f]+)u\)\)\);')
    rx_lg = re.compile(r'\(uint\)GIMG\(0x[0-9a-f]+u\)')
    for p in glob.glob(os.path.join(AUTO, '*.c')):
        b = os.path.basename(p)
        if b.startswith('ghidra_image'): continue
        for l in open(p, encoding='latin-1'):
            if '=' not in l: continue
            if 'PTR_' in l:
                g = rx_cg.match(l)
                for a in rx_c.findall(l):
                    (G if g and g.group(1) == a else A).add(int(a, 16))
            if 'GIMG' in l:
                m = rx_l.match(l)
                if m: (G if rx_lg.fullmatch(m.group(1)) else A).add(int(m.group(2), 16))
    return A, G - A

def main():
    dry = '--dry' in sys.argv; verbose = '--verbose' in sys.argv
    src = open(IMG, encoding='latin-1').read()
    if BEGIN in src:                                   # откат прежнего прохода
        a, b = src.index(BEGIN), src.index(END) + len(END)
        src = src[:a].rstrip('\n') + '\n' + src[b:].lstrip('\n')
        src = re.sub(r'\{ (0x[0-9a-f]+), \(int \(\*\)\(\)\)VT[AB]_(\w+) \}', r'{ \1, \2 }', src)
    img_lo = int(re.search(r'#define IMG_LO (0x[0-9a-f]+)u', src).group(1), 16)
    code = {int(o, 16): f for o, f in re.findall(r'^  \{ (0x[0-9a-f]+), (\w+) \},$', src, re.M)}
    m = re.search(r'g_trap_rel\[\d+\] = \{\n(.*?)\};', src, re.S)
    trap = {int(x, 16) for x in re.findall(r'0x[0-9a-f]+', m.group(1))} if m else set()
    sigs = v2_sigs()
    L = json.load(open(os.path.join(AUTO, 'lifted.json')))['funcs']
    lsig = {v['sig']['name']: v['sig'] for v in L.values() if isinstance(v, dict) and v.get('sig')}
    slots = {}
    vp, glob_only = vptr_addrs()
    for a in vp:
        o = a - img_lo
        if o not in code and o not in trap: continue
        while o in code or o in trap:
            if o in code: slots[o] = code[o]
            o += 4
    need = {}
    for o, f in slots.items():
        s = sigs.get(f)
        if s:
            ret, cc, nd, ecx = s
            if cc in ('__thiscall', '__fastcall') or ecx or nd == 0: continue
            need[f] = (ret, nd)
        elif f in lsig and not f.startswith('FUNCI_'):
            g = lsig[f]
            if g['ecx'] or g['n'] == 0: continue
            need[f] = ('uint', g['n'])
    # COM-интерфейсы: методы __stdcall, This - 1-й аргумент стека (C-вызывающие: (*This->lpVtbl->AddRef)(This), поднятые -
    # push This; call [eax+4] без ecx). Адаптер VTA_ отбрасывал This (0x006bbb60 IDropTarget: AddRef 0x006bb890 получал
    # мусор -> InterlockedIncrement(4)). Признак: первые 3 слота - IUnknown (QueryInterface/AddRef/Release: без ecx,
    # retail ret 0xc / ret 4 / ret 4); все слоты такой таблицы не трогаются.
    com = set(); n_com = 0
    try:
        import v2_retn as V2R
        retn = V2R.load()
    except Exception as e:
        retn = None; print('WARNING: v2_retn cache unavailable (%s) - COM interface tables not detected' % e)
    if retn is not None:
        st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
        n2v = {}
        for k, v in st['funcs'].items(): n2v.setdefault(v['cname'], int(k, 16)); n2v.setdefault(v['name'], int(k, 16))
        def fva(f):
            m = re.fullmatch(r'(?:FUN|FUNCI)_([0-9a-f]{8})', f)
            return int(m.group(1), 16) if m else n2v.get(f)
        def nothis(f, n):
            s = sigs.get(f); g = lsig.get(f)
            if s and (s[1] in ('__thiscall', '__fastcall') or s[3]): return False
            if not s and g and g['ecx']: return False
            r = retn.get(fva(f))
            if r is None and s: r = 4 * s[2]            # хвостовой jmp [IAT] (AddRef -> InterlockedIncrement): ret N неизвестен
            return r == n
        for a in vp:
            o = a - img_lo
            if not all(o + 4 * i in code for i in range(3)): continue
            if nothis(code[o], 12) and nothis(code[o + 4], 4) and nothis(code[o + 8], 4):
                n_com += 1
                while o in code or o in trap: com.add(o); o += 4
    adapt = []
    for f in sorted(need):
        ret, nd = need[f]
        nd = 8 if nd < 0 else min(nd, 32)
        rt = 'double' if re.search(r'\b(float|double|float10)\b', ret) and '*' not in ret else 'unsigned long long'
        ps = ', '.join('unsigned int a%d' % i for i in range(nd))
        ar = ', '.join('a%d' % i for i in range(nd))
        adapt.append('static %s VTA_%s(unsigned int this_, %s) { return ((%s (*)())%s)(%s); }' % (rt, f, ps, rt, f, ar))
    # часть 2: структуры указателей на функции -> поднятые функции с лишним this
    need_b = {}; n_fp = 0
    R = reloc_targets()
    if R is None:
        print('WARNING: %s not found - part 2 (function structs) skipped' % EXE)
    else:
        tg, secof = R
        ptrs = set(code) | trap
        def struct_field(o):
            st = o
            while st - 4 in ptrs: st -= 4
            s = o + img_lo; i = bisect.bisect_right(tg, s) - 1
            if i < 0: return False
            r = tg[i]
            return r < st + img_lo and (r - img_lo) not in ptrs and s - r <= STRUCT_MAX and secof(r) == secof(s)
        n_fp = sum(1 for o in slots if struct_field(o))
        forced = lifted_forced_this(L)
        for o, f in code.items():
            g = forced.get(f)          # cdecl с аргументами (ret без N): не метод thiscall (у них ret N), this не нужен
            if g and g['n'] >= 1 and g['retn'] == 0 and o not in slots and struct_field(o): need_b[o] = f
        for f in sorted(set(need_b.values())):
            nd = min(forced[f]['n'], 32)
            ps = ', '.join('unsigned int a%d' % i for i in range(nd)) or 'void'
            ar = ''.join(', a%d' % i for i in range(nd))
            adapt.append('static unsigned int VTB_%s(%s) { return ((unsigned int (*)())%s)(0u%s); }' % (f, ps, f, ar))
    n_sl = 0
    def sub(mm):
        nonlocal n_sl
        o, f = int(mm.group(1), 16), mm.group(2)
        if slots.get(o) == f and f in need and o not in com: n_sl += 1; return '{ %s, (int (*)())VTA_%s }' % (mm.group(1), f)
        if need_b.get(o) == f: n_sl += 1; return '{ %s, (int (*)())VTB_%s }' % (mm.group(1), f)
        return mm.group(0)
    a = src.index('static const struct { unsigned int off; int (*fn)(); } g_code_rel')
    head, tail = src[:a], src[a:]
    tail = re.sub(r'\{ (0x[0-9a-f]+), (\w+) \}', sub, tail)
    block = [BEGIN, '/* vtable slots -> functions without this in the C signature: drop this (see tools/fix_vtable_thisless.py) */',
             '/* VTB_: function-pointer structs (not vtables) -> lifted functions with an added this: pass this = 0 */'] + adapt + [END]
    out = head + '\n'.join(block) + '\n' + tail
    print('vtable slots', len(slots), 'functions without this', len(need), 'slots patched', n_sl,
          'skipped function tables (only assigned to globals)', len(glob_only))
    print('COM interface tables (IUnknown slots 0-2) left without VTA_', n_com, 'slots', len(com),
          'of them functions without this', sum(1 for o in com if slots.get(o) in need))
    print('function structs: slots', len(need_b), 'lifted functions with added this', len(set(need_b.values())),
          'struct rule on vtable slots (must be 0)', n_fp)
    if verbose: print(' '.join(sorted(need)))
    if not dry:
        open(IMG + '.tmp', 'w', encoding='latin-1').write(out); os.replace(IMG + '.tmp', IMG)

if __name__ == '__main__':
    main()
