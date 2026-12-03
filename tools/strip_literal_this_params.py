#!/usr/bin/env python3
"""
Убирает остаточный Ghidra-артефакт из src/auto/stubbed/*.cpp: функции вида
    RetType NS::Class::Method(SomeType *this, rest...)
где первый параметр буквально называется 'this' (C++ keyword) - должен
быть удалён целиком (implicit this), сохраняя остальные параметры:
    RetType NS::Class::Method(rest...)

Похоже на strip_pthis_params.py, но там ловится имя параметра 'pThis'
(идентификатор), а здесь буквальное ключевое слово 'this', которое
делает объявление синтаксически невалидным (нельзя объявить параметр
с именем 'this').

Запуск:
    python3 tools/strip_literal_this_params.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Ищем строку с сигнатурой функции, содержащую буквальный параметр "* this"
# или "& this" как ПЕРВЫЙ параметр. Вместо одного жёсткого regex на всю
# сигнатуру (хрупко для C++ типов со звёздами/шаблонами без пробелов),
# матчим только сам список параметров и извлекаем ret+qual+method как всё,
# что стоит перед открывающей скобкой на той же строке.
FUNC_LINE_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<head>[^\n(]+?)\('
    r'(?P<first>(?:const\s+)?[\w:<>]+\s*[*&]\s*this)'
    r'(?P<rest>[^)]*)\)\s*$',
    re.MULTILINE,
)


def strip_this(text: str) -> tuple[str, int]:
    count = 0

    def repl(m):
        nonlocal count
        rest = m.group('rest')
        if rest.startswith(','):
            rest = rest[1:].lstrip()
        count += 1
        return f"{m.group('indent')}{m.group('head')}({rest})"

    new_text = FUNC_LINE_RE.sub(repl, text)
    return new_text, count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cpp_dir = Path(args.dir)
    total = 0
    files_changed = 0
    for f in sorted(cpp_dir.glob('*.cpp')):
        text = f.read_text()
        new_text, count = strip_this(text)
        if count:
            total += count
            files_changed += 1
            print(f"{f.name}: {count} signature(s)")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} fix(es) across {files_changed} file(s)")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
