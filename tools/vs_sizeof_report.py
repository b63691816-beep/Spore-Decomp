#!/usr/bin/env python3
"""Печатает ФАКТИЧЕСКИЕ sizeof (VS2005) для падающих заголовков рядом с ожидаемыми из PDB.
Запуск из корня проекта (там, где headers/ и tools/), в окружении VS2005:
    tools\\vs2005_env.bat python tools\\vs_sizeof_report.py [--list build\\cl_check\\layout.failed.txt]
Если --list не задан, берутся заголовки из build\\cl_check\\layout.summary.txt (строки вида '  headers\\...h').
Метод: для каждого static_assert(sizeof(X)==N, "Q size ...") генерируется проба `char (*p)[sizeof(Q)] = 1;`;
cl сообщает C2440 '... to char (*)[ФАКТ]' - число берётся оттуда. Результат: build\\cl_check\\sizeof_report.csv
(header, class, expected, actual, delta). Это ТОЛЬКО диагностика, заголовки не меняются."""
import argparse, os, re, subprocess, sys, csv
ap = argparse.ArgumentParser()
ap.add_argument('--list'); ap.add_argument('--cflags', default='', help='доп. флаги cl, например "/Zp4"'); ap.add_argument('--chunk', type=int, default=50); ap.add_argument('--cl', default='cl')
a = ap.parse_args()
out_dir = os.path.join('build', 'cl_check'); src_dir = os.path.join(out_dir, 'sizeof_src'); os.makedirs(src_dir, exist_ok=True)
lst = a.list or os.path.join(out_dir, 'layout.summary.txt')
hs = []
for l in open(lst, encoding='utf-8', errors='ignore'):
    l = l.strip().replace('\\', '/')
    if l.startswith('headers/') and l.endswith('.h'): hs.append(l[len('headers/'):])
hs = sorted(set(hs))
if not hs:
    print('ОШИБКА: список заголовков пуст (запускайте из корня проекта; для --list нужен layout.failed.txt или layout.summary.txt)'); sys.exit(2)
SA = re.compile(r'static_assert\(sizeof\(([^)]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+),\s*"([^" ]+) size')
defs = ['WIN32', '_DEBUG', '_LIB', '_CRT_SECURE_NO_DEPRECATE', 'COMPAT_NO_DX_SDK']  # БЕЗ COMPAT_REAL_STATIC_ASSERT
base = [a.cl, '/nologo', '/c', '/Zs', '/EHsc', '/W3', '/wd4099', '/wd4201', '/wd4244', '/wd4267', '/wd4996', '/wd4146', '/wd4200',
        '/I_tools', '/Iheaders', '/FIprelude.h'] + a.cflags.split() + ['/D' + d for d in defs]
rows = []; probes = {}   # probe file basename -> list of (header, qual, expected, line)
files = []
for k, h in enumerate(hs):
    txt = open(os.path.join('headers', h), encoding='utf-8', errors='ignore').read()
    ms = SA.findall(txt)
    p = os.path.join(src_dir, 's%05d.cpp' % k)
    body = '// %s\n#include "%s"\n' % (h, h)
    items = []
    for i, (T, e, Q) in enumerate(ms):
        body += 'char (*szprobe%d)[sizeof(%s)] = 1;\n' % (i, Q)
        items.append((h, Q, int(e, 0), 3 + i))
    open(p, 'w', newline='\r\n').write(body)
    probes[os.path.basename(p).lower()] = items; files.append(p)
errre = re.compile(r'([\w\.]+\.cpp)\((\d+)\)\s*:\s*error C2440.*?char \(\*\)\[(\d+)\]')
found = {}
for ci in range(0, len(files), a.chunk):
    part = files[ci:ci + a.chunk]
    rsp = os.path.join(out_dir, 'sizeof_chunk.rsp'); open(rsp, 'w').write('\n'.join('"%s"' % x for x in part))
    r = subprocess.run(base + ['@' + rsp], stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    txt = r.stdout.decode('cp866', 'replace') if os.name == 'nt' else r.stdout.decode('utf-8', 'replace')
    for m in errre.finditer(txt): found[(m.group(1).lower(), int(m.group(2)))] = int(m.group(3))
    print('[%d/%d]' % (min(ci + a.chunk, len(files)), len(files)))
n_bad = 0
with open(os.path.join(out_dir, 'sizeof_report.csv'), 'w', newline='', encoding='utf-8') as f:
    w = csv.writer(f); w.writerow(['header', 'class', 'expected', 'actual', 'delta'])
    for fn, items in probes.items():
        for h, Q, e, ln in items:
            act = found.get((fn, ln))
            if act is None: w.writerow([h, Q, e, '?', '']); continue
            if act != e: n_bad += 1; w.writerow([h, Q, e, act, act - e])
print('классов с несовпадением: %d; отчёт: %s' % (n_bad, os.path.join(out_dir, 'sizeof_report.csv')))
