#!/usr/bin/env python3
"""
ОТКАТ fix_self_include_ordering.py: тот фикс оказался неверным (поле
класса ВНУТРИ тела использует контейнер по значению, значит include
обязан быть ДО открытия тела класса, а не после - переместить его
после было ошибкой). Этот скрипт находит блок `#include "..."` строк,
который эвристика fix_self_include_ordering.py вставила СРАЗУ ПОСЛЕ
`};` (закрытие top-level class), и перемещает его обратно ПЕРЕД
объявление class (в исходную позицию, непосредственно перед строкой
`class X {`).

Обнаруживается по паттерну: сразу после `};` идёт блок из одной или
нескольких `#include "..."` строк, каждая из которых содержит имя
класса как подстроку с `_`/`.` разделителем (та же эвристика
self_ref_re, что и в оригинальном скрипте).

Запуск:
    python3 revert_self_include_ordering.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
from pathlib import Path


def find_matching_brace(text: str, open_pos: int) -> int:
    depth = 0
    i = open_pos
    n = len(text)
    while i < n:
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


CLASS_RE = re.compile(r'\bclass\s+([A-Za-z_]\w*)\s*(?::[^{;]*)?\{')
INCLUDE_LINE_RE = re.compile(r'#include\s+"([^"]+)"\n')


def process_file(path: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None

    m = CLASS_RE.search(text)
    if not m:
        return None
    own_class = m.group(1)
    class_start = m.start()
    open_brace = text.index('{', m.end() - 1)
    close_brace = find_matching_brace(text, open_brace)
    if close_brace == -1:
        return None
    stmt_end = close_brace + 1
    if stmt_end < len(text) and text[stmt_end] == ';':
        stmt_end += 1

    # Expect: stmt_end is followed by '\n' then a block of #include
    # lines referencing own_class, then '\n' then the rest.
    after = text[stmt_end:]
    if not after.startswith('\n'):
        return None
    rest = after[1:]

    self_ref_re = re.compile(re.escape(own_class) + r'[_.]')
    moved_lines = []
    pos = 0
    while True:
        m2 = INCLUDE_LINE_RE.match(rest, pos)
        if not m2:
            break
        if not self_ref_re.search(Path(m2.group(1)).name):
            break
        moved_lines.append(m2.group(0))
        pos = m2.end()

    if not moved_lines:
        return None

    remainder = rest[pos:]
    block = ''.join(moved_lines)

    new_text = (
        text[:class_start]
        + block
        + text[class_start:stmt_end]
        + '\n' + remainder
    )

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return f"{own_class}: reverted {len(moved_lines)} include(s) back before class"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    fails = Path(args.fails).read_text().splitlines()

    total = 0
    sample = []
    for relpath in fails:
        h = root / relpath
        if not h.exists():
            continue
        log = process_file(h, args.apply)
        if log:
            total += 1
            sample.append(f"{relpath}: {log}")

    print(f"Файлов откачено: {total}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    for s in sample[:40]:
        print("  " + s)


if __name__ == '__main__':
    main()
