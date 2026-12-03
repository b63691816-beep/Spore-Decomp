#!/usr/bin/env python3
"""
Заменяет тела функций в src/auto/stubbed/*.cpp, которые всё ещё содержат
сырые нестрипнутые Ghidra-примитивы (raw addresses/labels, необработанные
имена функций/данных без реального символа), на честный TODO-стаб с типо-
корректным `return` (или без него для void).

В отличие от strip_ghidra_bodies.py (который требует calling-convention
маркер типа __thiscall в САМОЙ СИГНАТУРЕ), этот скрипт нацелен на функции
с уже ЧИСТОЙ сигнатурой, но телом, всё ещё содержащим:
    FUN_XXXXXXXX      - вызов нераспознанной функции по адресу
    DAT_XXXXXXXX       - обращение к данным по адресу
    PTR_FUN_XXXXXXXX   - указатель на функцию по адресу
    PTR_LAB_XXXXXXXX   - указатель на метку по адресу
    LAB_XXXXXXXX       - метка (goto-цель) по адресу
    switchD_XXXXXXXX   - switch-таблица по адресу
    CONCAT/SUB/ZEXT/SEXT44 и другие Ghidra-intrinsics
    unaff_XXX          - "уцелевшая в регистре" переменная от предыдущего
                         вызова (register carryover) - НЕ реальный параметр,
                         значит вся логика тела построена на неинициализиро-
                         ванном мусоре
    in_XXX             - значение регистра на входе в функцию, которое
                         Ghidra не смогла связать ни с одним объявленным
                         параметром (тот же class проблемы, что unaff_)
    extraout_XXX       - "лишнее" значение возврата (Ghidra decompiler
                         артефакт для функций с несколькими return-путями)
Такие тела нельзя честно "починить" текстовым патчем без реальной
реконструкции логики - подстановка правдоподобного, но выдуманного кода
была бы хуже, чем прозрачный TODO-стаб (см. openspore-reconstruction.md
- то же правило "no_guessing", что и для типов в headers/).

Определяет возвращаемый тип функции (для void/не-void return) по первому
токену сигнатуры (грубая эвристика: 'void' -> `return;`, иначе `return {};`).

Запуск:
    python3 tools/stub_raw_ghidra_bodies.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from pathlib import Path

RAW_MARKERS_RE = re.compile(
    r'\b(?:FUN_[0-9A-Fa-f]{6,}|DAT_[0-9A-Fa-f]{6,}|PTR_FUN_[0-9A-Fa-f]{6,}|'
    r'PTR_LAB_[0-9A-Fa-f]{6,}|LAB_[0-9A-Fa-f]{6,}|switchD_[0-9A-Fa-f]{6,}|'
    r'CONCAT\d\d|SUB\d\d|ZEXT\d\d|SEXT\d\d|CARRY\d|SBORROW\d|'
    r'unaff_[A-Za-z0-9]+|in_[A-Z]{2,3}|extraout_[A-Za-z0-9]+)\b'
)

# Находит "RetType Qual::Method(...)\n{" блоки (одностроч. сигнатура ИЛИ
# сигнатура на неск. строк, затем '{' в начале следующей строки/в конце той же)
FUNC_RE = re.compile(
    r'^(?P<sig>[^\n{}]+\([^)]*\)[ \t]*)\n?\{\n(?P<body>(?:(?!^\}).*\n)*?)^\}',
    re.MULTILINE,
)


def is_void_sig(sig: str) -> bool:
    sig = sig.strip()
    return sig.startswith('void ') or '::~' in sig.split('(')[0]


def stub_bodies(text: str) -> tuple[str, int, list]:
    count = 0
    hit_lines = []

    def repl(m):
        nonlocal count
        sig = m.group('sig')
        body = m.group('body')
        if not RAW_MARKERS_RE.search(body):
            return m.group(0)
        count += 1
        hit_lines.append(sig.strip().splitlines()[-1][:90])
        ret_stmt = 'return;' if is_void_sig(sig) else 'return {};'
        return (f"{sig}\n{{\n"
                f"    // TODO: implement (Ghidra body had raw/unresolved "
                f"addresses - see openspore-reconstruction.md no_guessing policy)\n"
                f"    {ret_stmt}\n}}")

    new_text = FUNC_RE.sub(repl, text)
    return new_text, count, hit_lines


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    cpp_dir = Path(args.dir)
    total = 0
    files_changed = 0
    for f in sorted(cpp_dir.glob('*.cpp')):
        text = f.read_text()
        new_text, count, hits = stub_bodies(text)
        if count:
            total += count
            files_changed += 1
            print(f"{f.name}: {count} raw body/bodies stubbed")
            for h in hits:
                print(f"    - {h}")
            if args.apply:
                f.write_text(new_text)

    print(f"\n{'Applied' if args.apply else 'Would apply'}: "
          f"{total} fix(es) across {files_changed} file(s)")
    if not args.apply and total:
        print("Re-run with --apply to write changes.")


if __name__ == '__main__':
    main()
