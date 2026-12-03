#!/usr/bin/env python3
"""Задача 3 / C4146: enum-значение `= -2147483648` вызывает C4146 (унарный минус над unsigned-литералом,
т.к. 2147483648 > INT_MAX -> unsigned). Значение-сохраняющая замена на INT_MIN через int-арифметику:
`= (-2147483647 - 1)`. Бит-паттерн/значение не меняется, предупреждение исчезает. Dry-run; --apply."""
import argparse, os, re, glob
ap = argparse.ArgumentParser(); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
RX = re.compile(r'=\s*-2147483648\b')
tot = 0; files = 0
for p in sorted(glob.glob(os.path.join('headers', '**', '*.h'), recursive=True)):
    txt = open(p, 'rb').read().decode('utf-8', 'surrogateescape')
    n = len(RX.findall(txt))
    if not n: continue
    new = RX.sub('= (-2147483647 - 1)', txt)
    tot += n; files += 1
    print('FIX', os.path.relpath(p), '(%d)' % n)
    if a.apply: open(p, 'wb').write(new.encode('utf-8', 'surrogateescape'))
print('C4146 INT_MIN: файлов=%d, мест=%d, apply=%s' % (files, tot, a.apply))
