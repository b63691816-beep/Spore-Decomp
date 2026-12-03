#!/usr/bin/env python3
"""
Удаляет "decompiler noise" функции из src/auto/stubbed/*.cpp: определения, чьё
qualified-имя - склейка namespace-сегментов EASTL-инстанцирования, которого
не существует как реальный метод (см. openspore-reconstruction.md, паттерн
"decompiler noise").

Критерий (все три обязательны, чтобы не задеть реальные методы):
  1. Определение начинается (после возможного типа возврата) с `eastl::`
     и до '(' в имени встречается склейка вида `_SP::`, `_EA::`, `_eastl::`,
     `_unsigned_int`, `_int_`, `_cSP` (т.е. flattened-имя переходит в '::'
     ПОСРЕДИ идентификатора - реальные flattened-классы такого не содержат);
  2. Класса-владельца (часть до последнего '::') нет как файла в headers/
     (иначе это реальный метод реального класса - не трогаем);
  3. Тело - прямой блок {...} без вложенного определения функции.

Сохраняет комментарий-след вместо каждого удалённого блока.

Запуск:
    python3 tools/drop_noise_eastl_funcs.py --dir src/auto/stubbed --headers headers [--apply]
"""
import argparse
import re
from pathlib import Path

FUNC_RE = re.compile(
    r'^(?P<sig>[^\n{}#/]*\beastl::[^\n{}]*\([^\n{}]*\))[ \t]*\n\{\n(?:(?!^\}).*\n)*?^\}\n?',
    re.MULTILINE,
)
SPLICE_RE = re.compile(r'_(?:SP|EA)::|_eastl::|_unsigned_int|_int_|_cSP')


def owner_and_name(sig: str):
    head = sig.split('(')[0].strip()
    head = head.split()[-1] if ' ' in head else head
    if '::' not in head:
        return None, head
    owner, _, name = head.rpartition('::')
    return owner, name


def has_header(owner: str, headers: Path) -> bool:
    flat = owner.replace('::', '/') + '.h'
    return (headers / flat).exists()


def process(text: str, headers: Path):
    dropped = []

    def repl(m):
        sig = m.group('sig')
        head = sig.split('(')[0]
        if not SPLICE_RE.search(head):
            return m.group(0)
        owner, _ = owner_and_name(sig)
        if owner and has_header(owner, headers):
            return m.group(0)
        dropped.append(head.strip()[:100])
        return ''

    return FUNC_RE.sub(repl, text), dropped


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', required=True)
    ap.add_argument('--headers', required=True)
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()
    headers = Path(a.headers)
    total = files = 0
    for f in sorted(Path(a.dir).glob('*.cpp')):
        text = f.read_text()
        new, dropped = process(text, headers)
        if not dropped:
            continue
        files += 1
        total += len(dropped)
        print(f"{f.name}: {len(dropped)} noise func(s)")
        for d in dropped[:3]:
            print(f"    - {d}")
        if a.apply:
            note = ("// NOTE: %d decompiler-noise eastl:: function(s) dropped from this file "
                    "(spliced namespace names with no matching header; see "
                    "openspore-reconstruction.md \"decompiler noise\").\n" % len(dropped))
            f.write_text(new.rstrip('\n') + '\n' + note)
    print(f"\n{'Applied' if a.apply else 'Would drop'}: {total} in {files} file(s)")


if __name__ == '__main__':
    main()
