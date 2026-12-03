#!/usr/bin/env python3
"""MSVC-совместимость заголовков (по логу VS2005, ошибка C2535):
1) `[virtual] void * __vecDelDtor(unsigned int);` и `void __local_vftable_ctor_closure();`
   - это сгенерированные компилятором члены (имена из PDB), их нельзя объявлять вручную.
   Строка заменяется комментарием (номера строк сохраняются, CRLF/LF сохраняются).
   Для virtual-варианта в классе обязан быть `virtual ~X()` (слот vtable остаётся за деструктором) -
   файлы без него пропускаются и печатаются как SKIP.
2) Классы из `namespace {}` (anonymous): ссылки вида `NS::Name` на них внутри того же заголовка
   заменяются на `Name` (MSVC 2005 не находит их через квалифицированный поиск, C2039).
Dry-run по умолчанию, --apply записывает."""
import argparse, os, re

ap = argparse.ArgumentParser()
ap.add_argument('--dir', required=True)
ap.add_argument('--apply', action='store_true')
a = ap.parse_args()

RX_GEN = re.compile(r'^(\s*)(virtual\s+)?(void\s*\*\s*__vecDelDtor\s*\(\s*unsigned\s+int\s*\)|void\s+__local_vftable_ctor_closure\s*\(\s*(void)?\s*\))\s*;\s*$')
RX_ANON = re.compile(r'^\s*namespace\s*\{')
RX_NS = re.compile(r'^\s*namespace\s+([A-Za-z_]\w*)\s*\{')

st = dict(files=0, gen=0, skip=0, anon_files=0, anon_refs=0)
for root, _, fs in os.walk(a.dir):
    for f in fs:
        if not f.endswith('.h'):
            continue
        p = os.path.join(root, f)
        raw = open(p, 'rb').read()
        txt = raw.decode('utf-8', 'surrogateescape')
        eol = '\r\n' if '\r\n' in txt else '\n'
        lines = txt.split(eol)
        has_vdtor = re.search(r'virtual\s+~', txt) is not None
        out = []
        changed = False
        for ln in lines:
            m = RX_GEN.match(ln)
            if m:
                if m.group(2) and not has_vdtor:
                    st['skip'] += 1
                    print('SKIP (virtual __vecDelDtor без virtual ~):', p)
                    out.append(ln)
                    continue
                name = '__vecDelDtor' if '__vecDelDtor' in m.group(3) else '__local_vftable_ctor_closure'
                out.append('%s// %s: compiler-generated in MSVC, not declared' % (m.group(1), name))
                st['gen'] += 1
                changed = True
            else:
                out.append(ln)
        # --- anonymous namespace fix
        if any(RX_ANON.match(l) for l in out):
            # собираем имена классов/enum/struct внутри anonymous и цепочку внешних namespace
            chain, anon_names, stack = [], set(), []   # stack: [(name|None, depth_at_open)]
            in_anon, depth = False, 0
            for l in out:
                code = re.sub(r'//.*', '', l)
                mn = RX_NS.match(l)
                if mn:
                    stack.append((mn.group(1), depth))
                elif RX_ANON.match(l):
                    in_anon = True
                    chain = [n for n, _ in stack if n]
                    stack.append((None, depth))
                mc = re.match(r'^\s*(class|struct|enum|union)\s+([A-Za-z_]\w*)\b(?!\s*;)', l)
                if in_anon and mc:
                    anon_names.add(mc.group(2))
                depth += code.count('{') - code.count('}')
                while stack and depth <= stack[-1][1]:
                    n, _ = stack.pop()
                    if n is None:
                        in_anon = False
            if anon_names and chain:
                qual = '::'.join(chain)
                new_out, cnt = [], 0
                for l in out:
                    for nm in anon_names:
                        l2 = re.sub(r'\b%s::%s\b' % (re.escape(qual), re.escape(nm)), nm, l)
                        # не трогаем строки-комментарии/сообщения static_assert
                        if l2 != l and '"' not in l:
                            cnt += 1
                            l = l2
                    new_out.append(l)
                if cnt:
                    out = new_out
                    st['anon_files'] += 1
                    st['anon_refs'] += cnt
                    changed = True
        if changed:
            st['files'] += 1
            if a.apply:
                open(p, 'wb').write(eol.join(out).encode('utf-8', 'surrogateescape'))
print(st, 'apply=%s' % a.apply)
