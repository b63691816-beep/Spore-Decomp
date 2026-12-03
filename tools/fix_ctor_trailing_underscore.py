#!/usr/bin/env python3
"""
Ghidra-демангл обрезает хвостовой '_' у имени конструктора flattened-класса:
    void EA::AutoRefCount_SP__cRock_::AutoRefCount_SP__cRock(SP::cRock *p)
а реальное имя ctor = имени класса (с '_'):
    EA::AutoRefCount_SP__cRock_::AutoRefCount_SP__cRock_(SP::cRock *p)

Правило: `Q::Cls_::Cls(` где Cls == Cls_ без последнего '_' -> `Q::Cls_::Cls_(`
и убираем ведущий return-type (у ctor его быть не может).
Срабатывает только если Cls_ реально существует как файл в headers/.

Запуск:
    python3 tools/fix_ctor_trailing_underscore.py --dir src/auto/stubbed --headers headers [--apply]
"""
import argparse
import re
from pathlib import Path

RE = re.compile(
    r'^(?P<ret>(?:[\w:<>*&]+[ \t*&]+)*?)(?P<q>(?:\w+::)*)(?P<cls>\w+_)::(?P<name>\w+)\((?P<args>[^\n)]*)\)[ \t]*$',
    re.MULTILINE,
)


def fix(text, headers: Path):
    n = 0

    def repl(m):
        nonlocal n
        cls, name = m.group('cls'), m.group('name')
        if name != cls[:-1]:
            return m.group(0)
        path = headers / (m.group('q').replace('::', '/') + cls + '.h')
        if not path.exists():
            return m.group(0)
        n += 1
        return f"{m.group('q')}{cls}::{cls}({m.group('args')})"

    return RE.sub(repl, text), n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--headers', required=True)
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()
    tot = files = 0
    for f in sorted(Path(a.dir).glob('*.cpp')):
        t = f.read_text()
        new, n = fix(t, Path(a.headers))
        if n:
            tot += n
            files += 1
            print(f"{f.name}: {n}")
            if a.apply:
                f.write_text(new)
    print(f"\n{'Applied' if a.apply else 'Would fix'}: {tot} in {files} file(s)")


if __name__ == '__main__':
    main()
