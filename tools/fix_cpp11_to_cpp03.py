#!/usr/bin/env python3
"""Чистка C++11 -> C++03 по правилу 1 брифа (ведущий разработчик: C++11 в generated_bodies — ошибка).
  return {};  -> return compat_zero_t();   (compat.h: value-init T() через шаблонный operator T)
  nullptr     -> 0
Только эти две формы (скан показал, что другого C++11 в области нет). Dry-run; --apply.
--dir ограничивает область (по умолчанию generated_bodies)."""
import argparse, os, re, glob

ap = argparse.ArgumentParser()
ap.add_argument('--dir', default=os.path.join('src/auto/full', 'generated_bodies'))
ap.add_argument('--apply', action='store_true')
a = ap.parse_args()

RX_RET = re.compile(r'return\s*\{\s*\}\s*;')
RX_NULL = re.compile(r'\bnullptr\b')
tot_ret = tot_null = files = 0
for p in sorted(glob.glob(os.path.join(a.dir, '**', '*.cpp'), recursive=True) +
                glob.glob(os.path.join(a.dir, '**', '*.h'), recursive=True)):
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    nr = len(RX_RET.findall(txt)); nn = len(RX_NULL.findall(txt))
    if nr == 0 and nn == 0:
        continue
    new = RX_NULL.sub('0', RX_RET.sub('return compat_zero_t();', txt))
    tot_ret += nr; tot_null += nn; files += 1
    print('FIX %-45s return{}=%d nullptr=%d' % (os.path.basename(p), nr, nn))
    if a.apply:
        open(p, 'wb').write(new.encode('utf-8', 'surrogateescape'))
print('C++11->C++03: файлов=%d, return{}; =%d, nullptr=%d, apply=%s' % (files, tot_ret, tot_null, a.apply))
