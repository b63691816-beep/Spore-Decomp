#!/usr/bin/env python3
"""
Для src/auto/stubbed/*.cpp, где Ghidra определяет методы класса из anonymous
namespace (`anonymous_namespace_::Cls::Method(...)`), но сам класс никогда не
был объявлен (internal-linkage helper type - gen_headers.py его не дампит),
генерирует объявления класса внутри `namespace anonymous_namespace_ { }` в
самом файле, используя ТОЛЬКО сигнатуры, реально присутствующие в определениях
(без выдуманных членов - .cpp остаётся единственным источником этих типов).

Обрабатывает только классы, которых нет ни в заголовках (headers/), ни уже
объявленных в файле. Метод с именем == имени класса -> ctor, `~Name` -> dtor
(без возвращаемого типа); прочие - как есть. Одинаковые сигнатуры схлопываются.

Запуск:
    python3 tools/gen_anon_class_decls.py --dir src/auto/stubbed [--apply]
"""
import argparse
import re
from collections import OrderedDict
from pathlib import Path

DEF_RE = re.compile(
    r'^(?P<ret>[^\n({};#/]*?)\banonymous_namespace_::(?P<cls>\w+)::(?P<name>~?\w+)'
    r'\((?P<args>[^\n)]*)\)[ \t]*$',
    re.MULTILINE,
)
NS_RE = re.compile(r'namespace anonymous_namespace_ \{(?P<body>.*?)\n\}[^\n]*', re.DOTALL)


def build(text: str):
    classes = OrderedDict()
    for m in DEF_RE.finditer(text):
        cls, name = m.group('cls'), m.group('name')
        ret = m.group('ret').strip()
        args = m.group('args').strip() or ''
        if args == 'void':
            args = ''
        if name in (cls, '~' + cls):
            ret = ''
        # определения могут быть уже внутри namespace-объявлений - пропускаем их
        classes.setdefault(cls, OrderedDict())[(ret, name, args)] = True
    return classes


def render(classes, existing_body: str):
    out = []
    for cls, sigs in classes.items():
        if re.search(r'\b(class|struct)\s+' + re.escape(cls) + r'\b', existing_body):
            continue
        out.append(f"    class {cls} {{\n    public:")
        for ret, name, args in sigs:
            out.append(f"        {(ret + ' ') if ret else ''}{name}({args});")
        out.append("    };")
    return '\n'.join(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()
    n = 0
    for f in sorted(Path(a.dir).glob('*.cpp')):
        text = f.read_text()
        m = NS_RE.search(text)
        if not m:
            continue
        classes = build(text)
        decl = render(classes, m.group('body'))
        if not decl:
            continue
        n += 1
        print(f"{f.name}: declaring {decl.count('    class ')} class(es)")
        if a.apply:
            new_body = m.group('body').rstrip('\n') + '\n' + decl
            text = text[:m.start('body')] + new_body + text[m.end('body'):]
            f.write_text(text)
    print(f"\n{'Applied' if a.apply else 'Would apply'}: {n} file(s)")


if __name__ == '__main__':
    main()
