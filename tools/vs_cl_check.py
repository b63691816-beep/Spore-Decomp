#!/usr/bin/env python3
"""Проверка заголовков в VS2005 БЕЗ IDE: порциями вызывает cl /Zs (только синтаксис, без .obj).
Запуск из 'Visual Studio 2005 Command Prompt' в корне дерева (где headers/, tools/):
    python tools\\vs_cl_check.py --layout            # настоящие static_assert(sizeof) (аудит раскладки)
    python tools\\vs_cl_check.py                      # обычная компиляция заголовков
    python tools\\vs_cl_check.py --layout --start 0 --count 3000   # по частям (можно продолжать)
Результат: build\\cl_check\\<mode>.log (весь вывод cl) и сводка в консоли/в <mode>.summary.txt.
"""
import argparse, os, re, subprocess, sys, collections

ap = argparse.ArgumentParser()
ap.add_argument('--layout', action='store_true', help='включить COMPAT_REAL_STATIC_ASSERT')
ap.add_argument('--chunk', type=int, default=100, help='файлов на один вызов cl')
ap.add_argument('--start', type=int, default=0)
ap.add_argument('--count', type=int, default=10 ** 9)
ap.add_argument('--cl', default='cl', help='компилятор (по умолчанию cl из PATH)')
ap.add_argument('--dry-run', action='store_true')
ap.add_argument('--cflags', default='', help='дополнительные флаги cl, например "/Zp4"')
a = ap.parse_args()

mode = 'layout' if a.layout else 'compile'
out_dir = os.path.join('build', 'cl_check')
src_dir = os.path.join(out_dir, 'src')
os.makedirs(src_dir, exist_ok=True)

hdrs = []
for root, _, fs in os.walk('headers'):
    for f in fs:
        if f.endswith('.h'):
            hdrs.append(os.path.relpath(os.path.join(root, f), 'headers').replace('\\', '/'))
hdrs.sort()
sel = hdrs[a.start:a.start + a.count]
print('заголовков всего %d, в работе %d (с %d)' % (len(hdrs), len(sel), a.start))

defs = ['WIN32', '_DEBUG', '_LIB', '_CRT_SECURE_NO_DEPRECATE', 'COMPAT_NO_DX_SDK']
if a.layout:
    defs.append('COMPAT_REAL_STATIC_ASSERT')
base = [a.cl, '/nologo', '/c', '/Zs', '/EHsc', '/W3', '/wd4099', '/wd4201', '/wd4244', '/wd4267', '/wd4996',
        '/wd4146', '/wd4200', '/I_tools', '/Iheaders', '/FIprelude.h'] + a.cflags.split() + ['/D' + d for d in defs]

log_path = os.path.join(out_dir, mode + '.log')
if not sel:
    print('ОШИБКА: заголовков для проверки нет (запустите из корня проекта, где лежит папка headers). Сводка не перезаписана.')
    sys.exit(2)
logf = open(log_path, 'a' if a.start else 'w', encoding='utf-8', errors='replace')  # новый полный прогон (--start 0) начинает лог заново
errs = []
for ci in range(0, len(sel), a.chunk):
    part = sel[ci:ci + a.chunk]
    files = []
    for k, h in enumerate(part):
        idx = a.start + ci + k
        p = os.path.join(src_dir, 'h%05d.cpp' % idx)
        with open(p, 'w', newline='\r\n') as f:
            f.write('// %s\n#include "%s"\n' % (h, h))
        files.append(p)
    rsp = os.path.join(out_dir, 'chunk.rsp')
    with open(rsp, 'w') as f:
        f.write('\n'.join('"%s"' % x for x in files))
    cmd = base + ['@' + rsp]
    if a.dry_run:
        print(' '.join(cmd))
        continue
    r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    txt = r.stdout.decode('cp866', 'replace') if os.name == 'nt' else r.stdout.decode('utf-8', 'replace')
    logf.write(txt)
    logf.flush()
    e = [l for l in txt.splitlines() if re.search(r'(fatal )?error [CD]\d+', l)]
    errs += e
    print('[%d/%d] ошибок в порции: %d (всего %d)' % (min(ci + a.chunk, len(sel)), len(sel), len(e), len(errs)))

if a.dry_run:
    sys.exit(0)

codes = collections.Counter(re.search(r'error (C\d+|D\d+)', l).group(1) for l in errs)
files_c2118 = sorted({re.sub(r'\(\d+\).*', '', l).strip() for l in errs if 'C2118' in l})
lines = ['режим: %s' % mode, 'всего ошибок: %d' % len(errs), 'по кодам: %s' % dict(codes.most_common()), '']
if a.layout:
    lines.append('Заголовки с несовпадением sizeof (C2118): %d' % len(files_c2118))
    lines += ['  ' + f for f in files_c2118]
lines.append('')
lines.append('Первые 40 ошибок:')
lines += errs[:40]
open(os.path.join(out_dir, mode + '.summary.txt'), 'w', encoding='utf-8').write('\n'.join(lines))
if a.layout:
    open(os.path.join(out_dir, mode + '.failed.txt'), 'w', encoding='utf-8').write('\n'.join(files_c2118))
    print('Полный список заголовков: %s' % os.path.join(out_dir, mode + '.failed.txt'))
print('\n'.join(lines[:12]))
print('Полная сводка: %s' % os.path.join(out_dir, mode + '.summary.txt'))
