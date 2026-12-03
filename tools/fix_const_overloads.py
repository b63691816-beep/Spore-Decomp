#!/usr/bin/env python3
"""
Исправляет второй по величине системный паттерн ошибок:
gcc "cannot be overloaded" из-за пары методов вида

    const T * Method(Args);
    T * Method(Args);

- PDB decompiler потерял тот факт, что в реальном C++ такая пара
методов различается НЕ типом возврата, а МЕТОДОМ-const-квалификатором
самого метода:

    const T * Method(Args) const;
    T * Method(Args);

(классический const/non-const overload паттерн для begin/end/data/
operator[]/at/front/back и т.п.). Перегрузка ТОЛЬКО по возвращаемому
типу невалидна в C++ - метод-const квалификатор обязателен, чтобы
компилятор мог их различить.

Стратегия (внутри одного файла, скоуп - соседние строки одного
class-тела):
1. Ищем ПОСЛЕДОВАТЕЛЬНЫЕ пары строк, где:
   - строка 1: "    const <Ret> * <Name>(<Args>);"
   - строка 2: "    <Ret> * <Name>(<Args>);"  (тот же <Name> и <Args>,
     тот же <Ret> без const)
2. Добавляем " const" перед ";" у СТРОКИ 1 (const-возвращающая версия
   становится const-методом - это единственная физически совместимая
   интерпретация: неконстантный вызывающий объект получает
   неконстантный указатель, константный - константный).
3. Не трогаем сам возвращаемый тип - не убираем "const" из типа
   возврата, потому что для итераторов/eastl-типов это часть
   настоящей PDB-сигнатуры.

Запуск:
    python3 fix_const_overloads.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

# строка вида: (опциональные пробелы)(const )?RetType(* или &)+ Name(Args);
LINE_RE = re.compile(
    r'^(?P<indent>[ \t]*)'
    r'(?P<virtual>virtual\s+)?'
    r'(?P<const>const\s+)?'
    r'(?P<ret>[A-Za-z_][\w:]*(?:\s+[A-Za-z_][\w:]*)*?(?:<[^;{}]*>)?)\s*'
    r'(?P<ptr>(?:[*&]\s*)*)'
    r'(?P<name>~?[A-Za-z_]\w*|operator\[\]|operator\*|operator->)\s*'
    r'\((?P<args>[^;{}]*)\)\s*;\s*$'
)


def process_file(path: Path, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []
    lines = text.split('\n')
    changes = []
    i = 0
    while i < len(lines) - 1:
        m1 = LINE_RE.match(lines[i])
        if not m1:
            i += 1
            continue
        m2 = LINE_RE.match(lines[i + 1])
        if not m2:
            i += 1
            continue
        # пара кандидатов: одинаковое имя, одинаковые args, одинаковый
        # ret+ptr, но разная const-квалификация типа возврата, и line1
        # ИМЕЕТ const, а line2 НЕ имеет (порядок в PDB-выгрузке именно
        # такой: const-версия первая)
        norm_ptr = lambda p: re.sub(r'\s+', '', p)
        same_name_args_ret = (m1.group('name') == m2.group('name')
                               and m1.group('args').strip() == m2.group('args').strip()
                               and m1.group('ret') == m2.group('ret'))
        same_ptr = norm_ptr(m1.group('ptr')) == norm_ptr(m2.group('ptr'))
        # 'меньше указателей' = ноль или на один '*' меньше -> это будет
        # const-версия (возврат по значению/менее косвенный, тогда как
        # версия с (дополнительным) указателем - non-const, даёт
        # мутабельный доступ)
        ptr1_len = len(norm_ptr(m1.group('ptr')))
        ptr2_len = len(norm_ptr(m2.group('ptr')))

        if same_name_args_ret and same_ptr and m1.group('const') and not m2.group('const'):
            target = i
        elif same_name_args_ret and same_ptr and m2.group('const') and not m1.group('const'):
            target = i + 1
        elif same_name_args_ret and same_ptr and not m1.group('const') and not m2.group('const'):
            target = i + 1
        elif (same_name_args_ret and not same_ptr
                and not m1.group('const') and not m2.group('const')
                and ptr1_len < ptr2_len):
            # разное число '*' , оба без const: версия с МЕНЬШИМ числом
            # указателей (менее косвенная) считается const-методом
            target = i
        elif (same_name_args_ret and not same_ptr
                and not m1.group('const') and not m2.group('const')
                and ptr2_len < ptr1_len):
            target = i + 1
        elif (m1.group('name') == m2.group('name')
                and m1.group('args').strip() == m2.group('args').strip()
                and norm_ptr(m1.group('ptr')) == norm_ptr(m2.group('ptr'))
                and m1.group('ret') != m2.group('ret')
                and (m1.group('ret').replace('_const_', '_') == m2.group('ret')
                     or m2.group('ret').replace('_const_', '_') == m1.group('ret'))
                and not m1.group('const') and not m2.group('const')):
            # разные типы возврата, отличающиеся суффиксом '_const_'
            # (наш собственный safe-rename шаблонных eastl-итераторов,
            # напр. reverse_iterator_X___ vs reverse_iterator_X_const___) -
            # версия с '_const_' в имени типа возврата семантически и есть
            # const-метод
            target = i if '_const_' in m1.group('ret') else i + 1
        elif (m1.group('name') == m2.group('name')
                and m1.group('args').strip() == m2.group('args').strip()
                and norm_ptr(m1.group('ptr')) == norm_ptr(m2.group('ptr'))
                and m1.group('ret') != m2.group('ret')
                and not m1.group('const') and not m2.group('const')
                and m1.group('name') in ('operator[]', 'operator*', 'operator->')):
            # разные типы возврата ЦЕЛИКОМ (не просто const-вариант того
            # же типа) для operator[]/operator*/operator-> - типичный
            # eastl-паттерн const-возвращающей версии (простое значение,
            # напр. bool8) и non-const версии (mutable proxy-объект,
            # напр. bitset::reference). Эвристика: версия с более
            # ДЛИННЫМ именем типа возврата обычно и есть proxy-объект
            # (non-const), короткая версия (напр. bool8, char, int) -
            # const-метод.
            target = i if len(m1.group('ret')) < len(m2.group('ret')) else i + 1
        elif (m1.group('name') == m2.group('name')
                and m1.group('args').strip() == m2.group('args').strip()
                and norm_ptr(m1.group('ptr')) == norm_ptr(m2.group('ptr'))
                and m1.group('ret') != m2.group('ret')
                and not m1.group('const') and not m2.group('const')
                and re.sub(r'\bconst\b|\s+', '', m1.group('ret')) == re.sub(r'\bconst\b|\s+', '', m2.group('ret'))):
            # шаблонный тип возврата (напр. reverse_iterator<X const *> vs
            # reverse_iterator<X *>), отличающийся ТОЛЬКО наличием const
            # ВНУТРИ угловых скобок template-параметра - версия С const
            # внутри - const-метод.
            target = i if 'const' in m1.group('ret') else i + 1
        else:
            i += 1
            continue

        old_line = lines[target]
        new_line = old_line.rstrip()
        assert new_line.endswith(';')
        new_line = new_line[:-1] + ' const;'
        changes.append((target, old_line, new_line))
        lines[target] = new_line
        i += 2

    if not changes:
        return []

    if apply:
        path.write_text('\n'.join(lines), encoding='utf-8')

    return [f"{path}:{ln+1}: {old.strip()!r} -> {new.strip()!r}" for ln, old, new in changes]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=30)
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
    print(f"Всего исправленных пар: {total_changes}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры:")
    for s in sample:
        print("  " + s)


if __name__ == '__main__':
    main()
