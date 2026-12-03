#!/usr/bin/env python3
"""
Массовый паттерн (182 файла): файл X.h объявляет `class X { ... };`,
но ПЕРЕД этим объявлением #include'ит сгенерированный eastl-контейнер
(vector/fixed_vector/map/hash_map/list/...) для одного из СОБСТВЕННЫХ
вложенных типов X (например X::tBinding), созданного PDB-дампером как
container-параметризованный по X::NestedType. Пока эти include'ы идут
раньше объявления самого X, транзитивная VectorBase/rbtree_node/etc
обёртка не может увидеть X::NestedType (X ещё не объявлен) - "circular
self-include" ordering bug.

Фикс: находим `#include "..."` строки, которые (а) стоят ДО первого
top-level `class X { ... };` в файле, и (б) чьё имя файла содержит имя
класса X как подстроку с последующим `_`/`.` разделителем
(генераторная конвенция именования - `eastl/fixed_vector_X__Nested_..
.h`) - и перемещаем ИХ ЖЕ ТЕКСТ на позицию сразу ПОСЛЕ закрывающего
`};` тела класса X, оставляя относительный порядок между собой.

Запуск:
    python3 fix_self_include_ordering.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
import subprocess
import concurrent.futures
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
INCLUDE_LINE_RE = re.compile(r'^#include\s+"([^"]+)"\s*$', re.M)


def process_file(path: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    m = CLASS_RE.search(text)
    if not m:
        return None, []
    own_class = m.group(1)
    class_start = m.start()
    open_brace = text.index('{', m.end() - 1)
    close_brace = find_matching_brace(text, open_brace)
    if close_brace == -1:
        return None, []
    # end of the `class X { ... };` statement (skip past trailing `;`)
    stmt_end = close_brace + 1
    if stmt_end < len(text) and text[stmt_end] == ';':
        stmt_end += 1

    before = text[:class_start]
    self_ref_re = re.compile(re.escape(own_class) + r'[_.]')

    to_move = []
    kept_before_lines = []
    for line in before.split('\n'):
        m2 = INCLUDE_LINE_RE.match(line)
        if m2 and self_ref_re.search(Path(m2.group(1)).name):
            to_move.append(line)
        else:
            kept_before_lines.append(line)

    if not to_move:
        return None, []

    new_before = '\n'.join(kept_before_lines)
    # rebuild: new_before + rest of original 'before' wasn't split perfectly by
    # newline reconstruction if original had no trailing newline; safe enough
    # here since these are generated headers with consistent line endings.
    moved_block = '\n'.join(to_move) + '\n'

    new_text = (
        new_before
        + text[len(before):stmt_end]
        + '\n' + moved_block
        + text[stmt_end:]
    )

    log = [f"{own_class}: moved {len(to_move)} self-referencing include(s) after class body"]

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return len(to_move), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    fails = Path(args.fails).read_text().splitlines()

    total_files = 0
    total_moves = 0
    sample = []

    for relpath in fails:
        h = root / relpath
        if not h.exists():
            continue
        n, log = process_file(h, args.apply)
        if n:
            total_files += 1
            total_moves += n
            sample.append(f"{relpath}: {log}")

    print(f"Файлов затронуто: {total_files}")
    print(f"Include-ов перемещено: {total_moves}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 40):")
    for s in sample[:40]:
        print("  " + s)


if __name__ == '__main__':
    main()
