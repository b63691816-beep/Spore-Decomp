#!/usr/bin/env python3
"""Поиск функций C-уровня, где Ghidra потеряла запись в стековый локал кадра (GHIDRA_FRAME):
локал (#define local_X GHIDRA_FVAR/FARR) читается, но в C нигде не пишется и не передаётся/не берётся адрес.
Пример: FUN_0041fb20 (hash_map::find) - итераторы local_1c/local_24 не заполняются -> мусор/NULL у вызывающего.
Выход: JSON {va: [locals]} + сводка."""
import re, os, sys, glob, json, collections
AUTO = sys.argv[1] if len(sys.argv) > 1 else '/data/OpenSpore/auto_c'
out = sys.argv[2] if len(sys.argv) > 2 else '/tmp/uninit_frame_locals.json'
HDR = re.compile(r'^// (\S+) @ 0x([0-9a-f]{8}) ', re.M)
DEF = re.compile(r'^#define (\w+) GHIDRA_F(VAR|ARR)\(', re.M)
res = {}; stat = collections.Counter()
for p in sorted(glob.glob(os.path.join(AUTO, 'c_*.c'))):
    t = open(p, encoding='latin-1').read()
    hs = list(HDR.finditer(t))
    for k, h in enumerate(hs):
        body = t[h.end():hs[k + 1].start() if k + 1 < len(hs) else len(t)]
        if 'GHIDRA_FRAME(' not in body: continue
        stat['frame_funcs'] += 1
        bad = []; offs = {}; taken = set()
        for d in DEF.finditer(body):
            m2 = re.match(r'[^\n]*?(0x[0-9a-f]+)\)\s*$', body[d.end():body.find('\n', d.end())])
            if m2: offs[d.group(1)] = int(m2.group(1), 16)
        for d in DEF.finditer(body):
            n, kind = d.group(1), d.group(2)
            rest = body[d.end():]
            rest = re.sub(r'^#(?:define|undef) ' + n + r'\b.*$', '', rest, flags=re.M)
            occ = [m.start() for m in re.finditer(r'(?<![\w.>])' + n + r'\b', rest)]
            if not occ: continue
            wrote = False
            for o in occ:
                pre = rest[max(0, o - 40):o]; post = rest[o + len(n):o + len(n) + 60]
                if re.match(r'\s*(?:\[[^\]]*\]\s*)*(?:\.\w+\s*|->\w+\s*)*(?:[-+*/&|^]|<<|>>)?=(?!=)', post) or re.match(r'\s*(?:\+\+|--)', post) or re.search(r'(?:\+\+|--)\s*$', pre):
                    wrote = True; break
                if re.search(r'&\s*$', pre) and not re.search(r'&&\s*$', pre): wrote = True; taken.add(n); break
                if kind == 'ARR' and not post.lstrip().startswith('['): # массив без индекса: передача в вызов/присваивание указателю
                    if re.search(r'[(,]\s*(?:\([^()]*\)\s*)?$', pre): wrote = True; taken.add(n); break
                if re.search(r'GHIDRA_PART\([^,]*,\s*$', pre) and re.match(r'[^)]*\)\s*=(?!=)', post): wrote = True; break
                if re.search(r'[(,]\s*(?:\([^()]*\)\s*)?$', pre) and re.match(r'\s*[,)]', post) and re.search(r'\w\s*\([^()]*$', pre):  # аргумент вызова (по значению: не запись)
                    pass
            if not wrote: bad.append(n)
        # перекрытие: структура, адрес которой передан (&local_20), может покрывать локалы с меньшим смещением
        bad = [n for n in bad if not any(offs.get(t, -1) > offs.get(n, 1 << 30) and offs[t] - offs[n] < 0x200 for t in taken)]
        if bad:
            res[h.group(2)] = dict(name=h.group(1), file=os.path.basename(p), locals=bad); stat['suspect_funcs'] += 1; stat['suspect_locals'] += len(bad)
json.dump(res, open(out, 'w'), indent=0)
print(dict(stat), '->', out)
