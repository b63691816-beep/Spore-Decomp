#!/usr/bin/env python3
"""
Убирает остаточный Ghidra-артефакт из src/auto/stubbed/*.cpp:
функции вида:
    void SP::cFoo::Bar(SP::cFoo * pThis)
    void SP::cFoo::Bar(SP::cFoo * pThis, int param)
должны быть:
    void SP::cFoo::Bar()
    void SP::cFoo::Bar(int param)

Критерий: первый параметр совпадает с именем класса (owner) метода
и называется 'pThis'. Корректно убирает первый параметр, сохраняя
остальные.

Запуск:
    python3 tools/strip_pthis_params.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# Строка сигнатуры: RetType Namespace::Class::Method(Owner * pThis, rest)
# Матчим функцию где первый параметр - OwnerType * pThis
SIG_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<ret>(?:(?:virtual|static|inline|explicit)\s+)*'
    r'(?:const\s+)?[\w:<>*&, ]+?)\s+'
    r'(?P<qual>(?:\w+::)+)(?P<method>\w+)\s*'
    r'\((?P<first>(?:const\s+)?(?:\w+::)*\w+\s*[*&]\s*pThis)'
    r'(?P<rest>[^)]*)\)\s*$',
    re.MULTILINE,
)


def strip_pthis(text: str) -> tuple[str, int]:
    count = 0

    def repl(m):
        nonlocal count
        rest = m.group('rest')
        # rest начинается с ', ...' или пустое
        if rest.startswith(','):
            new_params = rest[1:].lstrip()
        else:
            new_params = ''
        count += 1
        return (f"{m.group('indent')}{m.group('ret').strip()} "
                f"{m.group('qual')}{m.group('method')}({new_params})")

    new_text = SIG_RE.sub(repl, text)
    return new_text, count


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default='src/auto/stubbed')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=15)
    args = ap.parse_args()

    files = sorted(Path(args.dir).glob('*.cpp'))
    total = 0
    changed = 0
    report = []

    for f in files:
        text = f.read_text(encoding='utf-8', errors='replace')
        new_text, count = strip_pthis(text)
        if count:
            changed += 1
            total += count
            report.append((f.name, count))
            if args.apply:
                f.write_text(new_text, encoding='utf-8')

    print(f"Файлов с pThis-параметрами: {changed}")
    print(f"Всего исправлено сигнатур: {total}")
    print(f"Применено: {args.apply}")
    print()
    for name, cnt in sorted(report, key=lambda x: -x[1])[:args.limit_report]:
        print(f"  {cnt:3d}  {name}")


if __name__ == '__main__':
    main()
