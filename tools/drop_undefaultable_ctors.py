#!/usr/bin/env python3
"""
Удаляет из src/auto/stubbed/*.cpp определения КОНСТРУКТОРОВ, которые не компилируются
из-за "member has no default ctor" (см. openspore-reconstruction.md, ловушка
`SP::cCity::cCity()`): любой ctor класса, у которого есть член без zero-arg
конструктора, обязан явно его инициализировать, а данных о значениях нет ->
любой список инициализации был бы выдумкой (no_guessing).

Как определяет жертву: компилирует файл, из вывода g++ берёт строки вида
    FILE:LINE:COL: error: no matching function for call to '...::X()'
        LINE | Ns::Cls::Cls(...)          <- позиция ctor-определения
и удаляет ТОЛЬКО определение ctor (сигнатура + тело), на которое указывает LINE,
если эта строка - действительно `Q::Cls::Cls(` (имя метода == имени класса).
Итеративно (после удаления могут открыться следующие), максимум 4 прохода.

Не трогает ничего, что не является ctor-определением; на месте удалённого
оставляет комментарий-след.

Запуск:
    python3 tools/drop_undefaultable_ctors.py --dir src/auto/stubbed --tools tools --headers headers [--apply] [FILE ...]
"""
import argparse
import re
import subprocess
from pathlib import Path

ERR_RE = re.compile(r'^(?P<file>[^\s:]+\.cpp):(?P<line>\d+):\d+: error: no matching function for call to')
CTOR_LINE_RE = re.compile(r'^(?:[\w:<>*& ]+?\s+)?(?P<q>(?:\w+::)*)(?P<cls>\w+)::(?P<name>\w+)\(')


def compile_errors(cpp: Path, tools: Path, headers: Path):
    r = subprocess.run(
        ['g++', '-c', '-std=c++17', '-fsyntax-only', f'-I{tools}', f'-I{headers}', str(cpp)],
        capture_output=True, text=True, cwd=str(headers))
    return r.stderr.splitlines()


def drop_ctor_at(lines, lineno):
    i = lineno - 1
    m = CTOR_LINE_RE.match(lines[i])
    if not m or m.group('cls') != m.group('name'):
        return None
    j = i
    while j < len(lines) and lines[j].strip() != '{':
        j += 1
    depth = 0
    k = j
    while k < len(lines):
        depth += lines[k].count('{') - lines[k].count('}')
        if depth == 0:
            break
        k += 1
    name = f"{m.group('q')}{m.group('cls')}::{m.group('name')}"
    note = (f"// NOTE: dropped {name}() - a data member has no default ctor, so any definition "
            f"needs a fabricated initializer list (no_guessing; see \"no default ctor\" trap).")
    return lines[:i] + [note] + lines[k + 1:], name


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--tools', required=True)
    ap.add_argument('--headers', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('files', nargs='*')
    a = ap.parse_args()
    d, tools, headers = Path(a.dir).resolve(), Path(a.tools).resolve(), Path(a.headers).resolve()
    targets = [d / f for f in a.files] if a.files else sorted(d.glob('*.cpp'))
    total = 0
    for cpp in targets:
        dropped = []
        for _ in range(4):
            errs = [ERR_RE.match(l) for l in compile_errors(cpp, tools, headers)]
            lines_hit = sorted({int(m.group('line')) for m in errs
                                if m and Path(m.group('file')).name == cpp.name}, reverse=True)
            if not lines_hit:
                break
            text = cpp.read_text().split('\n')
            progressed = False
            for ln in lines_hit:
                res = drop_ctor_at(text, ln)
                if res:
                    text, name = res
                    dropped.append(name)
                    progressed = True
            if not progressed:
                break
            if a.apply:
                cpp.write_text('\n'.join(text))
            else:
                break
        if dropped:
            total += len(dropped)
            print(f"{cpp.name}: {', '.join(dropped)}")
    print(f"\n{'Applied' if a.apply else 'Would drop'}: {total} ctor(s)")


if __name__ == '__main__':
    main()
