#!/usr/bin/env python3
"""
Исправляет Ghidra-артефакт деструкторов в src/auto/stubbed/*.cpp:
    void NS::ClassName::_ClassName(...)
должно быть:
    void NS::ClassName::~ClassName(...)
(демангл вставил '_' там где должен быть '~').

Критерий: последний сегмент qualified-name перед '(' начинается с '_',
а остаток совпадает ИМЕННО с basename класса (последний сегмент
qualifier'а перед этим методом), т.е. `Foo::_Foo(`.

Запуск:
    python3 tools/fix_cpp_dtor_underscore.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

# NS1::NS2::ClassName::_ClassName(
DTOR_RE = re.compile(
    r'(?P<ret>\b[\w:<>*&]+\s+)?(?P<qual>(?:[\w<>]+::)+)(?P<cls>[\w<>]+)::_(?P<cls2>[\w<>]+)\s*\(',
)


def fix_dtor(text: str) -> tuple[str, int]:
    count = 0

    def repl(m):
        nonlocal count
        cls = m.group('cls')
        cls2 = m.group('cls2')
        # Owner classes flattened from a namespace sometimes carry a
        # trailing '_' in the class name itself (e.g. Foo_) while the
        # demangled ctor/dtor basename omits it (e.g. _Foo). Allow that
        # one-character slack in either direction.
        if cls != cls2 and cls.rstrip('_') != cls2.rstrip('_'):
            return m.group(0)  # not a self-match, leave alone
        count += 1
        return f"{m.group('qual')}{cls}::~{cls}("

    new_text = DTOR_RE.sub(repl, text)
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
        new_text, count = fix_dtor(text)
        if count:
            total += count
            files_changed += 1
            print(f"{f.name}: {count} dtor(s)")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} fix(es) across {files_changed} file(s)")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
