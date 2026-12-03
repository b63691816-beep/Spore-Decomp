#!/usr/bin/env python3
"""
Гарантирует, что #include "compat.h" - ПЕРВЫЙ #include в каждом
src/auto/stubbed/*.cpp. compat.h переопределяет static_assert как no-op
(см. его комментарий), необходимый для incomplete-type/зависимых от
платформы полей в headers/ - если какой-то другой заголовок с реальным
static_assert(sizeof(...)==N) подключается РАНЬШЕ compat.h, эта проверка
идёт с системным (64-битным) размером указателя вместо 32-битного игрового,
что даёт ложный "size mismatch" (например 8 вместо 4 для указателя).

Не трогает файлы, где compat.h уже первый или отсутствует вовсе (не наша
забота - другой инструмент решает какой .cpp нужен compat.h).

Запуск:
    python3 tools/fix_compat_include_order.py --dir src/auto/stubbed [--apply]
"""
import argparse
from pathlib import Path


def fix_order(text: str) -> tuple[str, bool]:
    lines = text.splitlines(keepends=True)
    include_indices = [i for i, l in enumerate(lines)
                        if l.strip().startswith('#include')]
    if not include_indices:
        return text, False

    compat_idx = None
    for i in include_indices:
        if 'compat.h' in lines[i]:
            compat_idx = i
            break
    if compat_idx is None:
        return text, False  # no compat.h include in this file at all

    first_include_idx = include_indices[0]
    if compat_idx == first_include_idx:
        return text, False  # already first, nothing to do

    compat_line = lines.pop(compat_idx)
    # first_include_idx didn't shift since compat_idx > first_include_idx
    lines.insert(first_include_idx, compat_line)
    return ''.join(lines), True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cpp_dir = Path(args.dir)
    total = 0
    for f in sorted(cpp_dir.glob('*.cpp')):
        text = f.read_text()
        new_text, changed = fix_order(text)
        if changed:
            total += 1
            print(f"{f.name}: moved compat.h to first include")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} file(s) reordered")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
