#!/usr/bin/env python3
"""
Свободные (не-методные) функции в namespace не имеют заголовка (gen_headers.py
их не дампит), поэтому определение `Ns::Fn(args)` даёт
    error: 'RET Ns::Fn(ARGS)' should have been declared inside 'Ns'

Инструмент читает ровно эти ошибки g++ и вставляет в файл (после блока #include)
объявления `namespace A { namespace B { RET Fn(ARGS); } }`, взяв RET/Ns/Fn/ARGS
из самого сообщения компилятора (т.е. типы уже нормализованы компилятором).
Ничего не выдумывает: объявление = ровно то определение, что дал Ghidra.

Пропускает случаи, где в ARGS/RET остались `...` , `void` как имя параметра
или другой синтаксический мусор (их нужно разбирать вручную/дропать).

Запуск:
    python3 tools/declare_free_functions.py --dir src/auto/stubbed --tools tools --headers headers [--apply] [FILE ...]
"""
import argparse
import re
import subprocess
from pathlib import Path

ERR_RE = re.compile(r"error: ‘(?P<sig>.+?)’ should have been declared inside ‘(?P<ns>[\w:]+)’")
SIG_RE = re.compile(r'^(?P<ret>.+?)\s+(?P<q>(?:\w+::)+)(?P<fn>\w+)\((?P<args>.*)\)$')


def gcc(cpp: Path, tools: Path, headers: Path):
    return subprocess.run(
        ['g++', '-c', '-std=c++17', '-fsyntax-only', f'-I{tools}', f'-I{headers}', str(cpp)],
        capture_output=True, text=True, cwd=str(headers)).stderr


def nest(ns: str, decl: str) -> str:
    parts = ns.split('::')
    return ''.join(f'namespace {p} {{ ' for p in parts) + decl + ' ' + '}' * len(parts)


def process(cpp: Path, tools, headers, apply):
    out = gcc(cpp, tools, headers)
    decls = []
    for m in ERR_RE.finditer(out):
        sig, ns = m.group('sig'), m.group('ns')
        sm = SIG_RE.match(sig)
        if not sm or 'this' in sm.group('args').split() or ' void' in sm.group('args'):
            continue
        if sm.group('q').rstrip(':') != ns:
            continue
        ret = sm.group('ret')
        d = nest(ns, f"{ret} {sm.group('fn')}({sm.group('args')});")
        if d not in decls:
            decls.append(d)
    if not decls:
        return 0
    if apply:
        lines = cpp.read_text().split('\n')
        last_inc = max((i for i, l in enumerate(lines) if l.startswith('#include')), default=-1)
        lines[last_inc + 1:last_inc + 1] = ['// free-function declarations (no header exists; reconstructed from Ghidra signatures)'] + decls
        cpp.write_text('\n'.join(lines))
    return len(decls)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--tools', required=True)
    ap.add_argument('--headers', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('files', nargs='*')
    a = ap.parse_args()
    d, tools, headers = Path(a.dir).resolve(), Path(a.tools).resolve(), Path(a.headers).resolve()
    tot = 0
    for cpp in ([d / f for f in a.files] if a.files else sorted(d.glob('*.cpp'))):
        n = process(cpp, tools, headers, a.apply)
        if n:
            tot += n
            print(f"{cpp.name}: {n} decl(s)")
    print(f"\n{'Applied' if a.apply else 'Would add'}: {tot} declaration(s)")


if __name__ == '__main__':
    main()
