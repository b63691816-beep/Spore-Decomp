#!/usr/bin/env python3
"""
Убирает невалидный return-type перед определением деструктора, оставшийся
после fix_cpp_dtor_underscore.py (тот скрипт правит имя ~Class, но не
трогает return type перед ним - Ghidra всегда даёт dtor'ам 'void', что
невалидно в C++):
    void NS::ClassName::~ClassName(...)
->
    NS::ClassName::~ClassName(...)

Запуск:
    python3 tools/fix_cpp_dtor_return_type.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

RE = re.compile(
    r'^(?P<indent>[ \t]*)(?:\w+\s+)+(?=(?:[\w<>]+::)+[\w<>]+::~[\w<>]+\s*\()',
    re.MULTILINE,
)


def fix(text: str) -> tuple[str, int]:
    count = 0

    def repl(m):
        nonlocal count
        count += 1
        return m.group('indent')

    new_text = RE.sub(repl, text)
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
        new_text, count = fix(text)
        if count:
            total += count
            files_changed += 1
            print(f"{f.name}: {count} dtor return-type(s)")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} fix(es) across {files_changed} file(s)")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
