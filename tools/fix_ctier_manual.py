#!/usr/bin/env python3
"""fix_ctier_manual.py - ручные правки ошибок декомпиляции Ghidra в src/auto/c/c_*.c (пост-проход после gen_c_tier.py).
Каждая правка: (функция, было, стало, причина). Применяется только внутри тела функции; идемпотентна
(если «стало» уже на месте - пропуск; если не найдено ни то, ни другое - предупреждение).
Автоправило WLIT: длина строки через адрес образа - Ghidra: L"abc" + ((int)(p + -0xNNN) >> 1), gen_c_tier переводит
константу в GIMG(X) (адрес строки в образе), но сам литерал L"abc" остаётся родным литералом C -> p (идущий по литералу)
минус адрес образа = мусорная длина (FUN_00687610: append(L"Preload.package") -> выделение 0xff701000 байт).
Если строка в образе по адресу X совпадает с литералом, литерал в этой функции заменяется на ((wchar_t *)GIMG(X)).
  python3 tools/fix_ctier_manual.py [--dry]"""
import os, re, sys, glob
HERE = os.path.dirname(os.path.abspath(__file__)); AUTO = os.path.join(os.path.dirname(HERE), 'src/auto/c')

PATCHES = [
    ('FUN_005f8840',
     '*(uint *)((int)this + 0x18) = (local_8 & 3) * 0x30 + *(int *)((int)this + 0x1c);',
     '*(uint *)((int)this + 0x18) = (param_1 & 3) * 0x30 + *(int *)((int)this + 0x1c);',
     'eastl::deque<T(0x30),4>::DoInit(n): mItEnd.mpCurrent = mpBegin + n % 4; Ghidra подставила local_8 (= n/4+3) - '
     'пустая очередь получала 3 мусорных элемента (FUN_006872f0: открытие C:/Spore/ без имени файла и NULL). '
     'Другие экземпляры DoInit (0x0060d4f0 и др.) у Ghidra верные: (param_1 & K).'),
    ('FUN_006960f0',
     '''    local_c = (void *)0xffffffff;
    pppppppuVar8 = (undefined *******)local_24;
    if ((undefined *******)local_24 != &local_24) {
      do {
        pppppppuVar3 = (undefined *******)*pppppppuVar8;
        (*(code *)(*local_1c)[3])((void *)(local_1c), pppppppuVar8,0xc);
        pppppppuVar8 = pppppppuVar3;
      } while (pppppppuVar3 != &local_24);
    }
    ExceptionList = local_14;''',
     '''    local_4 = 0xffffffff;
    pppppppuVar8 = (undefined *******)local_1c;
    if ((undefined *******)local_1c != (undefined *******)&local_1c) {
      do {
        pppppppuVar3 = (undefined *******)*pppppppuVar8;
        (**(code **)(*local_14 + 0xc))((void *)(local_14), pppppppuVar8,0xc);
        pppppppuVar8 = pppppppuVar3;
      } while (pppppppuVar3 != (undefined *******)&local_1c);
    }
    ExceptionList = local_c;''',
     'После виртуального вызова rm->vtbl[0x34](param_1, &local_24) Ghidra сбила кадр на 8 байт: local_24 вместо local_1c '
     '(голова eastl::list), local_1c вместо local_14 (ICoreAllocator), local_c вместо local_4, ExceptionList = local_14 '
     'вместо local_c -> вызов по мусорному указателю (eip=0) из FUN_00697710. Восстановлено: освобождение узлов списка '
     'через allocator->vtbl[3](node, 0xc). Признак (ExceptionList восстанавливается не из сохранённой переменной) есть '
     'ещё у ~45 функций C-tier - см. CHECKPOINT.md; правильное решение - поднимать их из retail (gen_c_tier _fix_why).'),
]

RX_WARITH = re.compile(r'GIMG\((0x[0-9a-f]+)\) - 0x2u\) / 2u\)')
RX_WLIT = re.compile(r'L"((?:[^"\\\n]|\\.)*)"')

def load_image():
    src = open(os.path.join(AUTO, 'ghidra_image.c'), encoding='latin-1').read()
    lo = int(re.search(r'#define IMG_LO (0x[0-9a-f]+)u', src).group(1), 16)
    import struct
    words = []
    for p in sorted(glob.glob(os.path.join(AUTO, 'ghidra_image_[0-9][0-9].c'))):
        t = open(p, encoding='latin-1').read()
        t = t[t.index('{') + 1:t.rindex('}')]
        words += [int(x, 0) & 0xffffffff for x in re.findall(r'0x[0-9a-fA-F]+|\d+', t)]
    return lo, struct.pack('<%dI' % len(words), *words)

def unescape(s):
    out = []; i = 0
    while i < len(s):
        c = s[i]
        if c != '\\': out.append(c); i += 1; continue
        n = s[i + 1]
        if n in '\\"\'?': out.append(n); i += 2
        elif n in 'ntr0': out.append({'n': '\n', 't': '\t', 'r': '\r', '0': '\0'}[n]); i += 2
        elif n == 'x':
            m = re.match(r'[0-9a-fA-F]+', s[i + 2:]); out.append(chr(int(m.group(0), 16))); i += 2 + len(m.group(0))
        else: return None
    return ''.join(out)

def wlit_fix(body, img):
    lo, data = img; n = 0
    for x in sorted(set(RX_WARITH.findall(body))):
        a = int(x, 16) - lo
        if not (0 <= a < len(data)): continue
        for lit in set(RX_WLIT.findall(body)):
            u = unescape(lit)
            if u is None: continue
            if data[a:a + 2 * len(u) + 2] == u.encode('utf-16-le') + b'\0\0':
                c = body.count('L"%s"' % lit)
                body = body.replace('L"%s"' % lit, '((wchar_t *)GIMG(%s))' % x); n += c
    return body, n

def main():
    dry = '--dry' in sys.argv
    files = sorted(glob.glob(os.path.join(AUTO, 'c_*.c'))) + [os.path.join(AUTO, 'ghidra_ci.c')]
    todo = {p[0]: p for p in PATCHES}; done = set(); img = load_image(); stats = {'wlit': 0}
    for path in files:
        src = open(path, encoding='latin-1').read(); new = src
        for name, old, rep, why in PATCHES:
            m = re.search(r'^[^\n]*\b%s\([^\n]*\)\n\{\n' % re.escape(name), new, re.M)
            if not m: continue
            end = new.find('\n}\n', m.end())
            body = new[m.end():end]
            if rep in body: done.add(name); print('ok (already)', name); continue
            if 'FUNCI_' in body and old not in body:      # функция заменена поднятым кодом retail (ghidra_ci.c) - правка не нужна
                done.add(name); print('skip (lifted FUNCI_)', name); continue
            if old not in body: print('WARNING: pattern not found in', name, os.path.basename(path)); done.add(name); continue
            body = body.replace(old, rep + ' /* fix_ctier_manual */', 1)
            new = new[:m.end()] + body + new[end:]; done.add(name); print('patched', name, os.path.basename(path))
        if 'GIMG(0x' in new and ') - 0x2u) / 2u)' in new:
            parts = re.split(r'(\n\}\n)', new); nw = 0
            for k in range(0, len(parts), 2):
                if ') - 0x2u) / 2u)' in parts[k] and 'L"' in parts[k]:
                    parts[k], c = wlit_fix(parts[k], img); nw += c
            if nw: new = ''.join(parts); stats['wlit'] += nw; print('WLIT', os.path.basename(path), nw)
        if new != src and not dry: open(path, 'w', encoding='latin-1').write(new)
    for n in todo:
        if n not in done: print('WARNING: function not found', n)
    print('WLIT literals replaced:', stats['wlit'])

if __name__ == '__main__':
    main()
