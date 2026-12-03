#!/usr/bin/env python3
"""
Исправляет системную ошибку gen_headers.py: PDB-генератор писал имена
инстанциированных шаблонов буквально, например:

    class basic_string<char,eastl::allocator>
    {
        basic_string<char,eastl::allocator>(...);
        ~basic_string<char,eastl::allocator>();
    };
    static_assert(sizeof(basic_string<char,eastl::allocator>) == 0x10, ...);

Это невалидный C++ - "class Name<Args>" не может встретиться как
ОПРЕДЕЛЕНИЕ (только как явная специализация существующего шаблона).
Поскольку у нас нет и не будет самого шаблонного определения (только
PDB-снимок одной конкретной инстанциации), единственный рабочий выход -
переименовать класс в обычный (нешаблонный) тип, используя тот же
"безопасный" идентификатор, что уже используется в имени файла
(gen_headers.py транслитерирует '<'->'_', '>'->'_', ' '->'_', и т.д.
при выборе имени файла - тот же алгоритм применяем к имени класса).

Стратегия:
1. Для каждого .h файла ищем верхнеуровневые объявления
   `class Foo<...>` / `struct Foo<...>` (с учётом вложенных <>).
2. Строим safe-имя: Foo_<args-sanitized>_ (тот же паттерн, что и в
   существующих именах файлов вида
   basic_string_char_eastl__allocator_.h)
3. Заменяем ВСЕ буквальные вхождения "Foo<...>" (тот же самый
   аргумент-список) на safe-имя по всему файлу (конструкторы,
   деструкторы, static_assert, ссылки на себя).
4. Не трогаем ссылки на ДРУГИЕ шаблонные типы (eastl::vector<X> и
   т.п.) - это не самоссылки, они разрешаются заменой уже
   обработанных ИХ ЖЕ файлов при последующем общем проходе (см.
   fix_cross_refs.py) или остаются как есть, если тот заголовок ещё
   не подключён (в первом проходе оставляем как есть - обрабатываем
   только самоссылки, чтобы не сломать порядок).

Запуск:
    python3 fix_template_headers.py --dir ../headers [--apply]
Без --apply - только отчёт (сколько файлов будет затронуто).
"""
import argparse
import re
import sys
from pathlib import Path

# Верхнеуровневое объявление class/struct Name<...possibly nested...>
# (не внутри другого шаблона - начало строки после отступа, до { или :)
DECL_RE = re.compile(
    r'^(?P<indent>[ \t]*)(?P<kw>class|struct|namespace)\s+(?P<name>[A-Za-z_]\w*)\s*<',
    re.MULTILINE,
)


def find_matching_angle(s: str, start: int) -> int:
    """start указывает на символ сразу ПОСЛЕ открывающей '<'.
    Возвращает индекс соответствующей закрывающей '>' (включительно),
    учитывая вложенность и то, что '>>' может быть либо двумя
    закрывающими скобками, либо оператором сдвига (у нас в этих
    заголовках сдвига не бывает, так что всегда просто скобки)."""
    depth = 1
    i = start
    n = len(s)
    while i < n and depth > 0:
        c = s[i]
        if c == '<':
            depth += 1
        elif c == '>':
            depth -= 1
        i += 1
    return i - 1  # индекс закрывающей '>'


def sanitize(args: str) -> str:
    """Тот же алгоритм, которым, судя по всему, gen_headers.py уже
    построил имена файлов: заменить не-идентификаторные символы на
    '_', схлопывания не делаем (несколько подряд '_' - нормально,
    так и в существующих файлах)."""
    out = []
    for ch in args:
        if ch.isalnum() or ch == '_':
            out.append(ch)
        else:
            out.append('_')
    return ''.join(out)


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception as e:
        return [f"READ_ERROR {path}: {e}"]

    changes = []
    replacements = []  # (old_literal, new_literal)

    for m in DECL_RE.finditer(text):
        name = m.group('name')
        lt_pos = m.end()  # индекс сразу после '<'
        gt_pos = find_matching_angle(text, lt_pos)
        if gt_pos >= len(text):
            continue  # не нашли закрывающую скобку - пропускаем
        args = text[lt_pos:gt_pos]  # без внешних < >
        old_literal = f"{name}<{args}>"
        safe = f"{name}_{sanitize(args)}_"
        replacements.append((old_literal, safe))
        changes.append(f"{name}<{args[:60]}{'...' if len(args) > 60 else ''}> -> {safe}")

    if not replacements:
        return []

    # Заменяем самые длинные литералы первыми (на случай пересечений
    # вложенных инстанциаций с одинаковым префиксом имени)
    replacements.sort(key=lambda p: -len(p[0]))
    new_text = text
    for old, new in replacements:
        new_text = new_text.replace(old, new)

    if apply and new_text != text:
        path.write_text(new_text, encoding='utf-8')

    return [f"{path}: {c}" for c in changes]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=40)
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
            if len(sample) < args.limit_report:
                sample.extend(changes[:2])

    print(f"Файлов затронуто: {total_files}")
    print(f"Всего переименований (кол-во деклараций class/struct<...>): {total_changes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
