#!/usr/bin/env python3
"""
Строит индекс: полностью-квалифицированное имя типа (namespace::Class)
-> относительный путь заголовка, где он ОПРЕДЕЛЁН (не forward-declared).

Определение = мы видим `class Foo { ... }` / `struct Foo { ... }` /
`enum Foo { ... }` / `enum class Foo { ... }` / `union Foo { ... }` с
телом (открывающая `{` без последующего только `;`), а не голое
`class Foo;`.

Namespace-контекст отслеживается по вложенности `namespace X { ... }`
блоков (примитивным counting braces, этого достаточно для
сгенерированных однообразных заголовков этого проекта - не
поддерживает многострочные комментарии со скобками, но их тут нет).

Результат сохраняется в JSON: index.json - {qualified_name: rel_path}.
При коллизии (одно и то же имя определено в нескольких файлах -
не должно происходить в валидном дереве, но встречается из-за
одинаковых сокращённых имён шаблонных инстанциаций) сохраняем
ПЕРВОЕ вхождение и пишем предупреждение.
"""
import argparse
import json
import re
import sys
from pathlib import Path

# Открывающая декларация класса/структуры/enum/union с телом.
# Захватываем возможное ": base, base2" перед '{' - но не идём в него,
# просто ищем открывающую '{' после имени (пропуская template<...>
# baseclass list argument commas безопасно, т.к. ищем ПЕРВУЮ '{' после
# конца строки декларации, а строки здесь однострочные по конвенции
# генератора).
DECL_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<kw>class|struct|enum(?:\s+class)?|union)\s+'
    r'(?P<name>[A-Za-z_]\w*)'
    r'(?P<rest>[^;{]*)'
    r'(?P<brace>[{;])',
    re.MULTILINE,
)
NAMESPACE_OPEN_RE = re.compile(r'^\s*namespace\s+([A-Za-z_]\w*)\s*\{', re.MULTILINE)


def build_namespace_stack_at(text: str, pos: int) -> list[str]:
    """Простой брейс-каунтер: идём от начала файла до pos, отслеживая
    какие 'namespace X {' сейчас открыты (по балансу фигурных скобок
    внутри каждого namespace-блока)."""
    stack = []  # list of (name, brace_depth_at_open)
    depth = 0
    i = 0
    n = pos
    # находим все namespace-открытия и обычные скобки заранее не будем -
    # делаем один линейный проход посимвольно, это единственный надёжный
    # способ сопоставить глубину.
    ns_stack = []  # (name, depth_when_opened)
    while i < n:
        c = text[i]
        if c == '{':
            # проверяем, не является ли это ИМЕННО открытием namespace,
            # которое началось непосредственно перед этой '{' на этой же
            # строке (ищем 'namespace NAME {' заканчивающееся текущей
            # позицией)
            depth += 1
        elif c == '}':
            depth -= 1
            if ns_stack and ns_stack[-1][1] == depth + 1:
                # эта '}' закрывает самый внутренний открытый namespace
                # (наш подход: как только depth падает НИЖЕ уровня, на
                # котором был открыт namespace, снимаем его) - точная
                # проверка ниже через сравнение depth+1 после декремента
                pass
        i += 1
    # Приведённый выше посимвольный подход слишком грубый для смешивания
    # namespace{} и class{} на разных уровнях - переписываем проще ниже
    # через re.finditer с отслеживанием позиций namespace-открытий и
    # ручным стеком закрытий по скобочному балансу текста между ними.
    return _namespace_stack_scan(text, pos)


def _namespace_stack_scan(text: str, pos: int) -> list[str]:
    """Возвращает полный стек контейнеров (namespace И class/struct) на
    позиции pos - это позволяет строить квалифицированные имена для
    NESTED-типов (Outer::Inner), не только namespace-уровневых."""
    stack = []  # (name, depth_at_open)
    depth = 0
    i = 0
    while i < pos:
        c = text[i]
        if c == '{':
            # смотрим, не 'namespace NAME {' / 'class NAME {' ли это -
            # ищем НАЗАД, пропуская пустые строки (декларация и '{'
            # часто разнесены по разным строкам в этом дереве)
            search_end = i
            line_start = text.rfind('\n', 0, search_end) + 1
            line = text[line_start:search_end]
            while line.strip() == '' and line_start > 0:
                search_end = line_start - 1
                line_start = text.rfind('\n', 0, search_end) + 1
                line = text[line_start:search_end]
            m_ns = re.match(r'^\s*namespace\s+([A-Za-z_]\w*)\s*$', line)
            m_cls = re.match(
                r'^\s*(?:class|struct)\s+([A-Za-z_]\w*)\b[^{}]*$', line
            )
            depth += 1
            if m_ns:
                stack.append((m_ns.group(1), depth))
            elif m_cls:
                stack.append((m_cls.group(1), depth))
        elif c == '}':
            if stack and stack[-1][1] == depth:
                stack.pop()
            depth -= 1
        i += 1
    return [name for name, _ in stack]


def index_file(path: Path, root: Path) -> dict[str, str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return {}
    rel = path.relative_to(root).as_posix()
    result = {}
    for m in DECL_RE.finditer(text):
        if m.group('brace') != '{':
            continue  # это forward declare (заканчивается ';'), не определение
        name = m.group('name')
        ns_stack = _namespace_stack_scan(text, m.start())
        qualified = '::'.join(ns_stack + [name]) if ns_stack else name
        result[qualified] = rel
        # также индексируем БЕЗ namespace на случай ссылок с opened using
        # namespace / неполной квалификации в некоторых заголовках - не
        # перезаписываем, если уже есть короткое имя для другого файла
        # (короткие имена менее надёжны, пропускаем добавление отдельно)
    return result


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--out', required=True)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    all_h = sorted(root.rglob('*.h'))

    index: dict[str, str] = {}
    collisions = []
    for h in all_h:
        local = index_file(h, root)
        for name, rel in local.items():
            if name in index and index[name] != rel:
                collisions.append((name, index[name], rel))
            else:
                index[name] = rel

    Path(args.out).write_text(json.dumps(index, indent=1, sort_keys=True), encoding='utf-8')
    print(f"Файлов просканировано: {len(all_h)}")
    print(f"Уникальных квалифицированных имён проиндексировано: {len(index)}")
    print(f"Коллизий (одно имя, разные файлы, только первое сохранено): {len(collisions)}")
    for name, first, second in collisions[:20]:
        print(f"  {name}: {first}  vs  {second}")


if __name__ == '__main__':
    main()
