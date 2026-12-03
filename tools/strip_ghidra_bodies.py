#!/usr/bin/env python3
"""
Чистит src/auto/stubbed/*.cpp от Ghidra-специфичных блоков кода:
- Функции с __thiscall / __fastcall / __cdecl / __stdcall в сигнатуре
- Функции с undefined4 / FUN_XXXXXX / void *this / param_N в теле
- Оставляет только PDB-чистые заглушки и все комментарии

Алгоритм: парсим файл побайтово, выделяем блоки { }, маркируем
блоки как Ghidra если сигнатура содержит маркеры или тело содержит
undefined4/FUN_/DAT_.

Запуск:
    python3 tools/strip_ghidra_bodies.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

GHIDRA_SIG_MARKERS = ('__thiscall', '__fastcall', '__cdecl', '__stdcall')
GHIDRA_BODY_MARKERS = ('undefined4', 'undefined2', 'undefined1', 'FUN_',
                       'DAT_', 'void *this', 'void * this',
                       'param_1', 'param_2', 'param_3',
                       'iVar', 'uVar', 'bVar', 'pVar', 'lVar',
                       'extraout_', 'in_stack_')


def is_ghidra_sig(sig: str) -> bool:
    return any(m in sig for m in GHIDRA_SIG_MARKERS)


def is_ghidra_body(body: str) -> bool:
    return any(m in body for m in GHIDRA_BODY_MARKERS)


def strip_ghidra(text: str) -> tuple[str, int]:
    """Возвращает (очищенный текст, количество удалённых блоков)."""
    lines = text.split('\n')
    out = []
    i = 0
    removed = 0

    while i < len(lines):
        line = lines[i]

        # Строки #include, комментарии и пустые строки пропускаем сразу
        if line.strip().startswith(('#include', '//', '/*', '*', 'namespace', 'using', '}')):
            out.append(line)
            i += 1
            continue
        # Может быть многострочная сигнатура
        # Признак: строка не является комментарием и содержит '(' и затем
        # через несколько строк идёт '{'

        # Собираем возможную сигнатуру: несколько строк до '{'
        sig_lines = []
        j = i
        found_brace = False
        brace_line = -1

        # Ограничим lookahead - сигнатура не должна быть длиннее 10 строк
        while j < min(i + 10, len(lines)):
            sig_lines.append(lines[j])
            combined = '\n'.join(sig_lines)
            # Если строка с '{' в конце (начало тела)
            if lines[j].strip() == '{' or (
                '{' in lines[j] and not lines[j].strip().startswith('//') and
                lines[j].strip().endswith('{')):
                found_brace = True
                brace_line = j
                break
            # Если строка открывает блок в середине текста ('...() {')
            if re.search(r'\)\s*\{', lines[j]) and not lines[j].strip().startswith('//'):
                found_brace = True
                brace_line = j
                break
            # Если строка явно продолжает следующую строку (нет ';' и '{')
            if ';' in lines[j] and '{' not in lines[j]:
                # Это statement, не сигнатура функции
                break
            j += 1

        if not found_brace:
            out.append(line)
            i += 1
            continue

        # Проверяем: является ли это определением Ghidra-функции?
        sig_text = '\n'.join(sig_lines)
        if not is_ghidra_sig(sig_text):
            # Не Ghidra по сигнатуре - сохраняем как есть
            out.append(line)
            i += 1
            continue

        # Это Ghidra-функция. Нужно найти конец тела (matching '}'.
        # Начинаем после строки с '{'
        k = brace_line + 1
        depth = 1
        body_lines = []
        while k < len(lines) and depth > 0:
            body_lines.append(lines[k])
            depth += lines[k].count('{') - lines[k].count('}')
            k += 1

        body_text = '\n'.join(body_lines)

        # Заменяем Ghidra-функцию на пустой placeholder (комментарий)
        # чтобы не потерять информацию о том, что здесь было
        # НО: только если тело действительно содержит Ghidra-мусор
        if is_ghidra_body(body_text) or is_ghidra_sig(sig_text):
            # Сохраняем комментарии ДО сигнатуры (они уже в out)
            # Вставляем однострочный маркер
            out.append(f'// [STRIPPED-GHIDRA] {sig_lines[0].strip()[:100]}')
            removed += 1
            i = k  # прыгаем за конец блока
        else:
            # Тело не содержит явного мусора - оставляем как есть
            out.append(line)
            i += 1

    return '\n'.join(out), removed


def process_file(path: Path, apply: bool) -> tuple[int, int]:
    """Возвращает (lines_before, lines_after)."""
    text = path.read_text(encoding='utf-8', errors='replace')
    if not any(m in text for m in GHIDRA_SIG_MARKERS):
        return 0, 0  # нет Ghidra-содержимого

    new_text, removed = strip_ghidra(text)

    if removed == 0:
        return 0, 0

    if apply:
        path.write_text(new_text, encoding='utf-8')

    return removed, len(new_text.splitlines())


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default='src/auto/stubbed')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--limit-report', type=int, default=20)
    args = ap.parse_args()

    files = sorted(Path(args.dir).glob('*.cpp'))
    total_removed = 0
    changed_files = 0
    report = []

    for f in files:
        removed, lines_after = process_file(f, args.apply)
        if removed > 0:
            changed_files += 1
            total_removed += removed
            report.append((f.name, removed, lines_after))

    print(f"Файлов обработано: {len(files)}")
    print(f"Файлов с Ghidra-блоками: {changed_files}")
    print(f"Всего удалено блоков: {total_removed}")
    print(f"Применено: {args.apply}")
    print()
    for name, rem, after in sorted(report, key=lambda x: x[1], reverse=True)[:args.limit_report]:
        print(f"  {name}: -{rem} блоков, {after} строк осталось")


if __name__ == '__main__':
    main()
