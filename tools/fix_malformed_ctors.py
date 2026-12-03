#!/usr/bin/env python3
"""
Fix #17: чинит malformed constructor declarations по всему дереву headers/.

Симптом (обнаружен изначально в rbtree_iterator, но на самом деле
затрагивает МНОГО разных классов - pair, rbtree, rb_base, hashtable,
hash_code_base, vector_map, hash_map, reverse_iterator, vector,
VectorBase, map, hashtable_iterator, generic_iterator, InputManagerBase
и другие, 1566 строк в 91+ файлах): generator сериализовал имя
конструктора КАК ЕСЛИ БЫ он был explicit template-параметризован
("void ClassName<...>(args);"), а не как обычный unqualified
constructor ("ClassName(args);"). Хуже того - список template-
параметров ОБРЕЗАН посреди сериализации (похоже, исходный генератор
PDB->header усекал слишком длинное имя типа при построении сигнатуры
конструктора, но НЕ при построении имени самого класса) - поэтому
восстановить оригинальный список параметров невозможно и не нужно:
конструктор класса никогда не принимает EXPLICIT template args в
объявлении (класс - не сам по себе шаблон, а конкретная инстанциация
с template-подобным ИМЕНЕМ), так что просто отбрасываем всё между
'void ' и открывающей '(' и подставляем настоящее имя класса.

Имя класса берётся не глобально из файла (в файле может быть несколько
class-объявлений - node/iterator/container и т.п.), а как БЛИЖАЙШЕЕ
ПРЕДШЕСТВУЮЩЕЕ (nearest enclosing) полное class-определение (с телом,
не forward-declare) перед каждой malformed-строкой - проверено на всём
дереве headers/, 1566/1566 malformed строк однозначно матчатся этим
способом (0 неоднозначных случаев).

'void operator...' строки ИСКЛЮЧЕНЫ явно - это валидные operator
overloads (operator&=, operator<<= и т.п.), не относятся к багу.

Запуск:
    python3 fix_malformed_ctors.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

BAD_CTOR_RE = re.compile(
    r'^(?P<indent>[ \t]*)void (?P<tilde>~?)(?P<name>[a-zA-Z_]\w*)<[^\n]*?\((?P<args>[^;{}]*)\)\s*;\s*$',
    re.MULTILINE,
)

# Полное class-определение (не forward-declare): "class Name ... {"
# допускает inheritance clause на той же строке или следующей, но
# требует именно '{' (не ';') - иначе это forward declare.
CLASS_DEF_RE = re.compile(r'class\s+(?P<name>\w+)(?:[^\n;{]*)\n?\s*\{')


def nearest_enclosing_class(text: str, pos: int):
    best = None
    for m in CLASS_DEF_RE.finditer(text, 0, pos):
        best = m
    return best.group('name') if best else None


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []

    matches = list(BAD_CTOR_RE.finditer(text))
    matches = [m for m in matches if m.group('name') != 'operator']
    if not matches:
        return []

    changes = []
    # Заменяем с конца, чтобы позиции более ранних совпадений не съехали.
    new_text = text
    for m in reversed(matches):
        cls = nearest_enclosing_class(text, m.start())
        if cls is None:
            continue  # не должно происходить (0 случаев на полном дереве), но не падаем
        replacement = f"{m.group('indent')}{m.group('tilde')}{cls}({m.group('args')});"
        new_text = new_text[:m.start()] + replacement + new_text[m.end():]
        changes.append(f"{path}: void {m.group('tilde')}{m.group('name')}<...(...); -> {m.group('tilde')}{cls}(...);")

    if not changes:
        return []

    if apply:
        path.write_text(new_text, encoding='utf-8')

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
