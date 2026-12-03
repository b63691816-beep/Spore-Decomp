#!/usr/bin/env python3
"""
Парный скрипт к fix_nested_type_declaration_order.py: после
реордеринга некоторые `invalid use of incomplete type` /
`has not been declared` ошибки остаются, потому что виновный nested
type (Outer::SomeEnum) НИГДЕ не определён - ни телом { ... }, ни даже
forward-declare - в отличие от 'never generated at all' случаев,
которые ловит fix_bare_enum_underlying_type.py на глобальном уровне,
здесь тип используется как ЧЛЕН своего собственного класса
(EA::Allocator::GeneralAllocator::HookType) и просто отсутствует в PDB
дампе целиком.

Работает от компилятора: для каждого failing-файла компилирует,
собирает все "'Outer::Name' has not been declared" ошибки, где Outer
- реально существующий класс В ЭТОМ ЖЕ файле, и Name нигде не
определено с телом внутри Outer - вставляет `enum Name : int;` сразу
после открывающей `{` тела Outer.

Запуск:
    python3 fix_missing_nested_enum_declares.py --dir ../headers --fails /tmp/failing_headers.txt [--apply]
"""
import argparse
import re
import subprocess
import concurrent.futures
from pathlib import Path


ERR_RE = re.compile(r"([^:\s]+\.h):\d+:\d+: error: [‘']([\w:]+)::([A-Za-z_]\w*)[’'] has not been declared")
INCOMPLETE_LINE_RE = re.compile(
    r"([^:\s]+\.h):(\d+):\d+: error: invalid use of incomplete type [‘']class ([\w:]+)[’']"
)
QUALNAME_ON_LINE_RE = re.compile(r'\b([\w]+(?:::[\w]+)+)\b')


def get_missing_nested(relpath, headers_dir, tools_dir):
    src = f'#include "compat.h"\n#include "{relpath}"\n'
    proc_src_lines = src.split('\n')
    r = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{tools_dir}", f"-I{headers_dir}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20
    )
    if r.returncode == 0:
        return relpath, []
    found = []
    seen = set()
    own_basename = Path(relpath).name

    for m in ERR_RE.finditer(r.stderr):
        err_file, outer, name = m.group(1), m.group(2), m.group(3)
        if Path(err_file).name != own_basename:
            continue
        key = (outer, name)
        if key not in seen:
            seen.add(key)
            found.append(key)

    # "invalid use of incomplete type 'class Outer'" doesn't name the
    # member directly in the error text - it names the OWNING class
    # while pointing at a source line that uses Outer::Member. Read
    # that source line from the actual file (not the compiler's 2-line
    # stdin wrapper) to recover the member name.
    if INCOMPLETE_LINE_RE.search(r.stderr):
        try:
            file_lines = (headers_dir / relpath).read_text(
                encoding='utf-8', errors='replace'
            ).split('\n')
        except Exception:
            file_lines = None
        if file_lines:
            for m in INCOMPLETE_LINE_RE.finditer(r.stderr):
                err_file, lineno_str, outer = m.group(1), m.group(2), m.group(3)
                if Path(err_file).name != own_basename:
                    continue
                lineno = int(lineno_str)
                if lineno < 1 or lineno > len(file_lines):
                    continue
                line_text = file_lines[lineno - 1]
                for qm in QUALNAME_ON_LINE_RE.finditer(line_text):
                    qual = qm.group(1)
                    if qual.startswith(outer + '::'):
                        name = qual[len(outer) + 2:].split('::', 1)[0]
                        key = (outer, name)
                        if key not in seen:
                            seen.add(key)
                            found.append(key)
    return relpath, found


def find_matching_brace(text: str, open_pos: int) -> int:
    depth = 0
    i = open_pos
    n = len(text)
    while i < n:
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return -1


def process_file(path: Path, missing: list, apply: bool):
    try:
        text = path.read_text(encoding='utf-8', errors='replace')
    except Exception:
        return None, []

    log = []
    # group by outer class leaf name
    by_outer = {}
    for outer_full, name in missing:
        outer_leaf = outer_full.rsplit('::', 1)[-1]
        by_outer.setdefault(outer_leaf, set()).add(name)

    for outer_leaf, names in by_outer.items():
        # Safety: only touch the class whose name matches this file's
        # OWN basename convention (Foo.h defines class Foo) - this is
        # the class this fix is actually meant for. A same-named class
        # incidentally nested elsewhere in the file must not be
        # touched (this exact false positive was caught on
        # EA/Text/Typesetter.h, which happens to contain an unrelated
        # nested `class Text` while the error was about
        # EA::Text::Typesetter, a namespace - not that nested class).
        if path.stem != outer_leaf:
            continue
        m = re.search(rf'\bclass\s+{re.escape(outer_leaf)}\s*(?::[^{{;]*)?\{{', text)
        if not m:
            continue
        open_brace = text.index('{', m.end() - 1)
        close_brace = find_matching_brace(text, open_brace)
        if close_brace == -1:
            continue
        body = text[open_brace + 1:close_brace]
        # only declare names that have NO existing definition/declare
        # of that exact name within this class body
        to_declare = []
        for name in sorted(names):
            if re.search(rf'\b(?:class|struct|enum)\s+{re.escape(name)}\b', body):
                continue  # already declared/defined somehow
            to_declare.append(name)
        if not to_declare:
            continue
        insertion = ''.join(f'\n        enum {n} : int;' for n in to_declare)
        text = text[:open_brace + 1] + insertion + text[open_brace + 1:]
        log.append(f"{outer_leaf}: added bare enum forward-declares for {to_declare}")

    if not log:
        return None, []

    if apply:
        path.write_text(text, encoding='utf-8')

    return len(log), log


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--fails', required=True)
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--jobs', type=int, default=8)
    args = ap.parse_args()

    root = Path(args.dir).resolve()
    tools_dir = Path(__file__).resolve().parent
    fails = Path(args.fails).read_text().splitlines()

    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        futs = [ex.submit(get_missing_nested, rp, root, tools_dir) for rp in fails]
        for fut in concurrent.futures.as_completed(futs):
            try:
                results.append(fut.result())
            except Exception:
                pass

    total_files = 0
    total_decls = 0
    sample = []

    for relpath, missing in results:
        if not missing:
            continue
        h = root / relpath
        n, log = process_file(h, missing, args.apply)
        if n:
            total_files += 1
            total_decls += n
            sample.append(f"{relpath}: {log}")

    print(f"Файлов затронуто: {total_files}")
    print(f"Групп enum-объявлений добавлено: {total_decls}")
    print(f"Применено на диск: {'ДА' if args.apply else 'НЕТ (сухой прогон)'}")
    print()
    print("Примеры (до 40):")
    for s in sample[:40]:
        print("  " + s)


if __name__ == '__main__':
    main()
