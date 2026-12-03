#!/usr/bin/env python3
"""
Fix #18: убирает дублирующиеся объявления begin()/end()/rbegin()/rend()
в rbtree_*.h файлах, где метод сериализован ДВАЖДЫ подряд:
раз с generic `eastl::rbtree_iterator<T,Ptr,Ref>` (НЕ настоящий C++
template в этой codebase - rbtree_iterator существует только как
множество отдельных flat-safe-name классов, не единый шаблон), и раз
с корректной flat safe-name формой того же типа
(`eastl::rbtree_iterator_..._`). Обе строки - буквальные дубликаты
одного и того же метода (не const/non-const пара - "cannot be
overloaded" не возникает, потому что generic-форма вообще не
компилируется как отдельный тип: "does not name a template type").

Обнаружено 1124 такие пары в 282 файлах (headers/eastl); 1120 имеют
парную flat-safe-name строку РЯДОМ (соседняя строка) - удаляем
generic-строку, оставляем flat-safe-name. Оставшиеся 4 (без пары
рядом, в rbtree_EA__Swarm__cDistributeEffect___...) - редкий случай,
где flat-класс вообще не был сгенерирован; НЕ трогаем, деприоритизировано.

Запуск:
    python3 fix_duplicate_iterator_methods.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

METHOD_NAMES = ('begin', 'end', 'rbegin', 'rend', 'find', 'lower_bound', 'upper_bound',
                 'find_by_hash', 'find_as', 'erase', 'DoInsertValue', 'equal_range',
                 'equal_range_small')  # Fix #40 (Aug 30 2026)

# Имена generic-шаблонов, которые могут порождать дубликат-пару с
# flat-safe-name версией того же метода (см. Fix #18 docstring выше).
# Изначально только rbtree_iterator, расширено по мере обнаружения новых
# случаев (DequeIterator, node_iterator, ListIterator, hashtable_iterator,
# intrusive_list_iterator - после того как соответствующие generic-
# шаблоны были добавлены в compat.h как настоящие C++ templates).
GENERIC_TEMPLATE_NAMES = ('rbtree_iterator', 'DequeIterator', 'node_iterator',
                          'ListIterator', 'hashtable_iterator',
                          'intrusive_list_iterator',
                          'intrusive_node_iterator', 'intrusive_hashtable_iterator')  # Fix #34

# Строка объявления метода, где сигнатура (return ИЛИ параметры) содержит
# generic '<TemplateName><' (буквальный '<', не flat safe-name), и строка
# содержит имя одного из известных iterator-возвращающих методов.
GENERIC_LINE_RE = re.compile(
    r'^[ \t]*.*\b(?:' + '|'.join(GENERIC_TEMPLATE_NAMES) + r')<.*\b(?P<name>' +
    '|'.join(METHOD_NAMES) + r')\(',
)


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []
    if not any(f'{tmpl}<' in text for tmpl in GENERIC_TEMPLATE_NAMES):
        return []

    lines = text.split('\n')
    changes = []
    to_delete = set()

    for i, line in enumerate(lines):
        m = GENERIC_LINE_RE.match(line)
        if not m:
            continue
        name = m.group('name')
        # Ищем соседнюю (пред/след) строку с тем же method name и
        # flat-safe-name формой (rbtree_iterator_ с underscore, не '<').
        candidates = []
        if i + 1 < len(lines):
            candidates.append(i + 1)
        if i - 1 >= 0:
            candidates.append(i - 1)
        has_flat_pair = False
        for j in candidates:
            other = lines[j]
            if j in to_delete:
                continue
            # Соседняя строка - flat-safe-name версия того же метода, если
            # она содержит один из известных template-имён с underscore-
            # суффиксом (flat form), но НЕ содержит generic '<' форму того
            # же имени.
            other_is_flat_pair = f'{name}(' in other and any(
                f'{tmpl}_' in other and f'{tmpl}<' not in other
                for tmpl in GENERIC_TEMPLATE_NAMES
            )
            if other_is_flat_pair:
                has_flat_pair = True
                break
        if has_flat_pair:
            to_delete.add(i)
            changes.append(f"{path}:{i+1}: removed duplicate generic '{name}()' (flat-safe-name version kept)")

    if not changes:
        return []

    if apply:
        new_lines = [l for idx, l in enumerate(lines) if idx not in to_delete]
        path.write_text('\n'.join(new_lines), encoding='utf-8')

    return changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=15)
    args = ap.parse_args()

    root = Path(args.dir)
    all_h = sorted(root.rglob('*.h'))
    total_files = 0
    total_changes = 0
    sample = []

    for h in all_h:
        changes = process_file(h, args.apply)
        if changes:
            total_files += 1
            total_changes += len(changes)
            sample.extend(changes)

    print(f"Файлов с изменениями: {total_files}")
    print(f"Всего изменений: {total_changes}")
    print(f"Применено: {args.apply}")
    print()
    for line in sample[:args.limit_report]:
        print(line)
    if len(sample) > args.limit_report:
        print(f"... ещё {len(sample) - args.limit_report}")


if __name__ == '__main__':
    main()
