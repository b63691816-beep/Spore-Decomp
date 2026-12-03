#!/usr/bin/env python3
"""
Массовый паттерн (310 файлов): PDB-generator сохраняет порядок членов
"как в PDB", который не гарантирует C++ compile-order для ВЛОЖЕННЫХ
типов - class GlyphInfoHash (использует GlyphCache::GlyphInfo) может
идти РАНЬШЕ class GlyphInfo в том же теле класса GlyphCache. Тот же
класс бага, что уже отмечен в заметках как "IWinGrid/VertexDescriptor
out-of-order-declaration case", здесь автоматизирован tree-wide.

Стратегия: для каждого top-level `class Outer { ... };` в файле,
парсим его тело через balanced-brace scanning, находим прямые (не
глубже одного уровня) nested `class X { ... };` / `struct X { ... };`
member-блоки, строим граф зависимостей (блок A ссылается на
Outer::B → A должен идти после B), топологически сортируем (Kahn's
algorithm, stable - сохраняет исходный относительный порядок там, где
нет ограничений), и переставляем текст блоков на их новые места,
оставляя все остальные члены (методы, поля, enum) на исходных местах
относительно друг друга.

Запуск:
    python3 fix_nested_type_declaration_order.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
import subprocess
import concurrent.futures
from pathlib import Path


def find_matching_brace(text: str, open_pos: int) -> int:
    """open_pos - индекс символа '{'. Возвращает индекс парного '}'."""
    depth = 0
    i = open_pos
    n = len(text)
    while i < n:
        c = text[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


CLASS_HEAD_RE = re.compile(r'\bclass\s+([A-Za-z_]\w*)\s*(?::[^{;]*)?\{')
NESTED_HEAD_RE = re.compile(r'\b(?:class|struct|enum(?:\s+class)?)\s+([A-Za-z_]\w*)\s*(?::[^{;]*)?\{')


def find_top_level_nested_blocks(body: str, outer_name: str):
    """body - текст МЕЖДУ внешними { и } класса Outer (эксклюзивно).
    Возвращает список (start, end, name, block_text) для прямых
    (глубина 1 внутри body) nested class/struct блоков."""
    blocks = []
    pos = 0
    n = len(body)
    while pos < n:
        m = NESTED_HEAD_RE.search(body, pos)
        if not m:
            break
        open_brace = body.index('{', m.end() - 1)
        close_brace = find_matching_brace(body, open_brace)
        if close_brace == -1:
            break
        # semicolon right after close brace (member decl)
        after = close_brace + 1
        while after < n and body[after] in ' \t':
            after += 1
        if after < n and body[after] == ';':
            end = after + 1
        else:
            end = close_brace + 1
        blocks.append((m.start(), end, m.group(1), body[m.start():end]))
        pos = end
    return blocks


def reorder_blocks(body: str, outer_name: str):
    """Возвращает (new_body, changed_bool, log_lines)."""
    blocks = find_top_level_nested_blocks(body, outer_name)
    if len(blocks) < 2:
        return body, False, []

    names = [b[2] for b in blocks]
    name_to_idx = {n: i for i, n in enumerate(names)}

    # зависимости: block i ссылается на Outer::name_j где j != i
    ref_re = re.compile(rf'\b{re.escape(outer_name)}::([A-Za-z_]\w*)\b')
    deps = {i: set() for i in range(len(blocks))}
    for i, (s, e, name, text) in enumerate(blocks):
        for m in ref_re.finditer(text):
            ref_name = m.group(1)
            j = name_to_idx.get(ref_name)
            if j is not None and j != i:
                deps[i].add(j)  # i depends on j (j must come first)

    if not any(deps.values()):
        return body, False, []

    # Kahn's algorithm, stable (process in original order among ready nodes)
    in_degree = [0] * len(blocks)
    dependents = {i: [] for i in range(len(blocks))}
    for i, ds in deps.items():
        in_degree[i] = len(ds)
        for j in ds:
            dependents[j].append(i)

    order = []
    available = [i for i in range(len(blocks)) if in_degree[i] == 0]
    remaining_in_degree = in_degree[:]
    while available:
        # stable: pick smallest original index among available
        available.sort()
        i = available.pop(0)
        order.append(i)
        for dep in dependents[i]:
            remaining_in_degree[dep] -= 1
            if remaining_in_degree[dep] == 0:
                available.append(dep)

    if len(order) != len(blocks):
        # cycle - can't safely reorder, skip
        return body, False, []

    if order == list(range(len(blocks))):
        return body, False, []

    # Rebuild body: replace the span [blocks[0].start, blocks[-1].end]
    # with the blocks joined in new order (preserving whitespace between
    # original blocks is tricky - just join with the original separator
    # taken from between block 0 and block 1 as a heuristic, falling
    # back to a newline).
    span_start = blocks[0][0]
    span_end = blocks[-1][1]
    sep = body[blocks[0][1]:blocks[1][0]] if len(blocks) > 1 else '\n'
    new_span = sep.join(blocks[i][3] for i in order)
    new_body = body[:span_start] + new_span + body[span_end:]

    log = [f"{outer_name}: reordered nested types {names} -> {[names[i] for i in order]}"]
    return new_body, True, log


def process_file(path: Path, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    all_log = []
    changed_any = False
    # Iteratively find `class Outer {`, extract body, try reorder,
    # splice back, and re-scan from scratch since positions shift.
    for _ in range(20):  # safety cap on passes
        pass_changed = False
        pos = 0
        while True:
            m = CLASS_HEAD_RE.search(text, pos)
            if not m:
                break
            outer_name = m.group(1)
            open_brace = text.index('{', m.end() - 1)
            close_brace = find_matching_brace(text, open_brace)
            if close_brace == -1:
                pos = m.end()
                continue
            body = text[open_brace + 1:close_brace]
            new_body, changed, log = reorder_blocks(body, outer_name)
            if changed:
                text = text[:open_brace + 1] + new_body + text[close_brace:]
                all_log.extend(log)
                changed_any = True
                pass_changed = True
                break  # restart scan (positions shifted)
            pos = close_brace + 1
        if not pass_changed:
            break

    if not changed_any:
        return None, []

    if apply:
        path.write_text(text, encoding='utf-8')

    return len(all_log), all_log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True, help='only process files in this list (faster + safer)')
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    fails = Path(args.fails).read_text().splitlines()

    total_files = 0
    total_reorders = 0
    sample = []

    for relpath in fails:
        h = root / relpath
        if not h.exists():
            continue
        n, log = process_file(h, args.apply)
        if n:
            total_files += 1
            total_reorders += n
            sample.append(f"{relpath}: {log}")

    print(f"Файлов затронуто: {total_files}")
    print(f"Переупорядочиваний применено: {total_reorders}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 40):")
    for s in sample[:40]:
        print("  " + s)


if __name__ == '__main__':
    main()
