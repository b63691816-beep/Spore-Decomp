#!/usr/bin/env python3
"""Индекс раскладок классов из сгенерированных заголовков headers/**.h.

Для каждого определённого class/struct/union с телом собирает:
  qname   - полностью квалифицированное имя (SP::cAppSystem)
  header  - относительный путь заголовка (SP/cAppSystem.h)
  bases   - список базовых классов (как записано)
  fields  - [(offset, type, name, array)] по комментариям '// 0xNN'
  methods - [(name, ret, params, quals, static, virtual)]
Результат: pickle {qname: dict}.
"""
import re, sys, pickle
from pathlib import Path

NS_RE = re.compile(r'^\s*namespace\s+([A-Za-z_]\w*)\s*\{\s*$')
CLS_RE = re.compile(r'^\s*(class|struct|union)\s+([A-Za-z_]\w*)\s*(?::\s*(.*?))?\s*(\{)?\s*$')
FIELD_RE = re.compile(r'^\s*(?P<type>[^;()]+?)\s+(?P<name>[A-Za-z_]\w*)\s*(?P<arr>(?:\[[^\]]*\])*)\s*(?::\s*\d+)?\s*;\s*//\s*(?P<off>0x[0-9a-fA-F]+)')
METH_RE = re.compile(r'^\s*(?P<pre>(?:virtual\s+|static\s+|inline\s+|explicit\s+)*)(?P<ret>[^()]*?)\s*(?P<name>~?[A-Za-z_]\w*|operator\s*[^(\s]+)\s*\((?P<params>.*)\)\s*(?P<quals>(?:const\s*)?)(?:=\s*0\s*)?;\s*(?://.*)?$')

def split_params(s):
    s = s.strip()
    if s in ('', 'void'):
        return []
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '<(':
            depth += 1
        elif ch in '>)':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip()); cur = ''
        else:
            cur += ch
    out.append(cur.strip())
    return out

def index(root):
    root = Path(root)
    res = {}
    for p in sorted(root.rglob('*.h')):
        rel = p.relative_to(root).as_posix()
        stack = []  # (kind, name) kind in ns/cls/other
        pending = None
        for line in p.read_text(encoding='latin-1').split('\n'):
            s = line.strip()
            if not s or s.startswith('//') or s.startswith('#'):
                continue
            m = NS_RE.match(line)
            if m:
                stack.append(('ns', m.group(1))); continue
            m = CLS_RE.match(line)
            if m and not s.endswith(';'):
                q = '::'.join(e[1] for e in stack if e[0] in ('ns', 'cls'))
                qname = (q + '::' if q else '') + m.group(2)
                bases = [b.strip() for b in split_params(m.group(3) or '')]
                bases = [re.sub(r'^(public|protected|private)\s+(virtual\s+)?', '', b) for b in bases]
                pending = ('cls', qname, m.group(2), bases)
                if m.group(4):
                    stack.append(('cls', m.group(2), qname)); res.setdefault(qname, dict(qname=qname, header=rel, bases=bases, fields=[], methods=[]))
                    pending = None
                continue
            if s == '{':
                if pending:
                    _, qname, short, bases = pending
                    stack.append(('cls', short, qname))
                    res.setdefault(qname, dict(qname=qname, header=rel, bases=bases, fields=[], methods=[]))
                    pending = None
                else:
                    stack.append(('other', ''))
                continue
            opens, closes = s.count('{'), s.count('}')
            cls = next((e for e in reversed(stack) if e[0] == 'cls'), None)
            if cls and stack[-1][0] == 'cls' and opens == closes:
                info = res[cls[2]]
                fm = FIELD_RE.match(line)
                if fm:
                    info['fields'].append((int(fm['off'], 16), fm['type'].strip(), fm['name'], fm['arr']))
                    continue
                mm = METH_RE.match(line)
                if mm and not s.startswith('typedef') and not s.startswith('friend'):
                    info['methods'].append(dict(name=mm['name'], ret=mm['ret'].strip(), params=split_params(mm['params']),
                                                const=bool(mm['quals'].strip()), static='static' in mm['pre'],
                                                virtual='virtual' in mm['pre']))
                    continue
            for _ in range(opens - closes):
                stack.append(('other', ''))
            for _ in range(closes - opens):
                if stack:
                    stack.pop()
    return res

if __name__ == '__main__':
    r = index(sys.argv[1])
    pickle.dump(r, open(sys.argv[2], 'wb'))
    print(len(r), 'classes;', sum(len(v['fields']) for v in r.values()), 'fields;', sum(len(v['methods']) for v in r.values()), 'methods')
