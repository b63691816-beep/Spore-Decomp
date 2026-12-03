#!/usr/bin/env python3
"""
Дополнение к fix_const_overloads.py - добивает остаточные подкатегории
overload_differs_by_return, не покрытые оригинальным скриптом (сначала
28 файлов после 14 раундов фиксов, затем ещё 154 вновь открывшихся файла
после Fix #16/#17/#18 в след. сессии - те же паттерны, просто на файлах,
которые раньше были недостижимы из-за более ранних ошибок в их же
include-цепочках). Начиная с этой версии - ОБЩИЙ regex-проход по всему
дереву headers/, не ограничен списком конкретных имён файлов (в отличие
от v2's исходного TARGET_FILES) - логика Case A/B/C сама по себе узкая
и safe (проверено на двух отдельных раундах реальных файлов), риск
ложных срабатываний на посторонних begin()/end() парах снят строгой
нормализацией (см. Case A) и требованием совпадения base-имени (Case B),
а не общей "есть ли const где угодно" эвристикой (см. v1 регрессию -
широкая эвристика ломала ~121 несвязанный файл, задокументировано ниже).

A) generic eastl::reverse_iterator<...>/rbtree_iterator_...<...> ПРОТИВ
   flat safe-name reverse_iterator_..._const_..._ формы ОДНОГО И ТОГО ЖЕ
   типа, где const-маркер может быть спрятан ГЛУБОКО внутри вложенных
   шаблонных параметров (не только на верхнем уровне). Тест: нормализовать
   оба имени в псевдо-flat вид (все не-alnum -> '_'), убрать все
   компоненты 'const'/'Const', сравнить остаток - должен совпасть
   дословно. Сторона, чья flat-форма ДО удаления const длиннее (содержит
   доп. 'const'-компоненты) - const-метод.

B) rw::BitArray::Begin()-style: разные, но родственные имена типов
   (Iterator vs ConstIterator) - const-flavor определяется префиксом
   'Const' в последнем компоненте (после '::') имени типа.

C) Дублирующиеся erase(T**)/insert(...) с разными типами возврата и
   ОДИНАКОВЫМИ параметрами, не подходящие ни под A ни под B - это не
   const/non-const пара (eastl::vector_set смешивает set-подобный
   erase-by-key с vector-подобным erase-by-iterator). Убираем ВТОРОЕ
   объявление целиком (обе - bare declarations без тела, безопасно).

Запуск:
    python3 fix_const_overloads_v2.py --dir ../headers [--apply]
"""
import argparse
import re
from pathlib import Path

LINE_RE = re.compile(
    r'^(?P<indent>[ \t]*)'
    r'(?P<virtual>virtual\s+)?'
    r'(?P<ret>[A-Za-z_][\w:]*(?:\s+[A-Za-z_][\w:]*)*?(?:<[^;{}]*>)?)\s*'
    r'(?P<ptr>(?:[*&]\s*)*)'
    r'(?P<name>~?[A-Za-z_]\w*)\s*'
    r'\((?P<args>[^;{}]*)\)\s*(?P<constm>const\s*)?;\s*$'
)

# Имена template-классов, которые ДЕЙСТВИТЕЛЬНО определены как настоящий
# generic C++ template в compat.h (проверено вручную) - только для них
# генерик-форма `Name<...>` валидна как реальный тип. Любое другое
# `Name<...>` usage (DequeIterator<>, rbtree_iterator<> и т.п.) - это
# генератор-баг (см. Fix #18), НЕ настоящий шаблон, и потому не может
# участвовать в const/non-const паре Case A/B - это либо дубликат-паттерн
# Fix #18, либо что-то ещё, но не наша забота здесь.
REAL_GENERIC_TEMPLATES = {'reverse_iterator', 'pair', 'ListIterator', 'intrusive_list_iterator',
                           'node_iterator', 'hashtable_iterator',  # Fix #33 (Aug 28 2026)
                           'intrusive_node_iterator', 'intrusive_hashtable_iterator',  # Fix #34
                           'AutoRefCount', 'rbtree_iterator'}  # Fix #39/#40 (Aug 30 2026)


def norm_ptr(p):
    return re.sub(r'\s+', '', p)


def to_flat(generic: str) -> str:
    return re.sub(r'[^A-Za-z0-9]+', '_', generic.strip()).strip('_')


def strip_const_components(flat: str) -> str:
    parts = [p for p in flat.split('_') if p not in ('const', 'Const')]
    return '_'.join(parts)


def case_a_const_side(ret1: str, ret2: str):
    f1 = to_flat(ret1)
    f2 = to_flat(ret2)
    s1 = strip_const_components(f1)
    s2 = strip_const_components(f2)
    if s1 != s2 or f1 == f2:
        return None, False
    return (len(f1) > len(f2)), True


def case_b_const_side(ret1: str, ret2: str):
    last1 = ret1.split('::')[-1]
    last2 = ret2.split('::')[-1]
    c1 = last1.startswith('Const') or last1.startswith('const')
    c2 = last2.startswith('Const') or last2.startswith('const')
    if c1 == c2:
        return None, False
    base1 = last1[5:] if c1 else last1
    base2 = last2[5:] if c2 else last2
    if base1 != base2:
        return None, False
    return c1, True


def process_file(path: Path, rel: str, apply: bool) -> list[str]:
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return []
    lines = text.split('\n')
    changes = []

    # --- Pass 1: соседние пары (Case A / B), как раньше ---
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

        same_name = m1.group('name') == m2.group('name')
        same_args = m1.group('args').strip() == m2.group('args').strip()
        same_ptr = norm_ptr(m1.group('ptr')) == norm_ptr(m2.group('ptr'))
        ret1, ret2 = m1.group('ret'), m2.group('ret')
        already_const = bool(m1.group('constm')) or bool(m2.group('constm'))

        if not (same_name and same_args and same_ptr and ret1 != ret2 and not already_const):
            i += 1
            continue

        # Fix #18 guard: если обе строки - generic-vs-flat-safe-name
        # ДУБЛИКАТ одного и того же non-const метода (не const/non-const
        # пара) - у DequeIterator/rbtree_iterator/аналогичных generic
        # template-CALL форм, которые НЕ являются реальными C++
        # шаблонами в этой codebase (только eastl::reverse_iterator<T>
        # реально определён как шаблон в compat.h - см. REAL_TEMPLATES),
        # 'const' внутри <> относится к template-параметру (например
        # T const* - constness ЭЛЕМЕНТА на который указывает итератор),
        # а НЕ к constness самого метода. Пропускаем такие пары -
        # обрабатываются fix_duplicate_iterator_methods.py, не здесь.
        def _uses_only_real_generic_templates(ret: str) -> bool:
            for m in re.finditer(r'([A-Za-z_]\w*)\s*<', ret):
                if m.group(1) not in REAL_GENERIC_TEMPLATES:
                    return False
            return True

        if ('<' in ret1 and not _uses_only_real_generic_templates(ret1)) or \
           ('<' in ret2 and not _uses_only_real_generic_templates(ret2)):
            i += 1
            continue

        target = None
        kind = None

        i1_const, matched_a = case_a_const_side(ret1, ret2)
        if matched_a:
            target = i if i1_const else i + 1
            kind = 'A'
        else:
            i1_const, matched_b = case_b_const_side(ret1, ret2)
            if matched_b:
                target = i if i1_const else i + 1
                kind = 'B'

        if target is not None:
            old_line = lines[target]
            new_line = old_line.rstrip()
            assert new_line.endswith(';')
            new_line = new_line[:-1] + ' const;'
            changes.append((target, old_line, new_line, kind))
            lines[target] = new_line
            i += 2
            continue

        i += 1

    # --- Pass 2: Case C - erase/insert с ИДЕНТИЧНЫМИ args, но разным
    #     ret, необязательно на соседних строках (между ними может
    #     стоять другая перегрузка erase(...)). Для каждой erase/insert
    #     строки ищем более позднюю строку с тем же name+args+ptr, ret
    #     отличается, ни Case A ни Case B не применимы - удаляем
    #     более позднюю (дубликат-коллизию), первую оставляем как есть. ---
    j = 0
    while j < len(lines):
        m1 = LINE_RE.match(lines[j])
        if not m1 or m1.group('name') not in ('erase', 'insert'):
            j += 1
            continue
        k = j + 1
        while k < len(lines):
            m2 = LINE_RE.match(lines[k])
            if not m2:
                k += 1
                continue
            if m2.group('name') != m1.group('name'):
                break
            same_args = m1.group('args').strip() == m2.group('args').strip()
            full_ret1 = m1.group('ret') + norm_ptr(m1.group('ptr'))
            full_ret2 = m2.group('ret') + norm_ptr(m2.group('ptr'))
            if same_args and full_ret1 != full_ret2:
                _, ma = case_a_const_side(full_ret1, full_ret2)
                _, mb = case_b_const_side(full_ret1, full_ret2)
                if not ma and not mb:
                    changes.append((k, lines[k], '<removed: duplicate incompatible overload>', 'C'))
                    del lines[k]
                    continue  # k теперь указывает на следующую строку
            k += 1
        j += 1

    if not changes:
        return []

    if apply:
        path.write_text('\n'.join(lines), encoding='utf-8')

    return [f"{rel}:{ln+1}: [{kind}] {old.strip()!r} -> {new.strip()!r}"
            for ln, old, new, kind in changes]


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
    report = []

    for h in all_h:
        rel = str(h.relative_to(root))
        changes = process_file(h, rel, args.apply)
        if changes:
            total_files += 1
            total_changes += len(changes)
            report.extend(changes)

    print(f"Всего просканировано файлов: {len(all_h)}")
    print(f"Файлов с изменениями: {total_files}")
    print(f"Всего изменений: {total_changes}")
    print(f"Применено: {args.apply}")
    print()
    for line in report[:args.limit_report]:
        print(line)
    if len(report) > args.limit_report:
        print(f"... ещё {len(report) - args.limit_report}")


if __name__ == '__main__':
    main()
