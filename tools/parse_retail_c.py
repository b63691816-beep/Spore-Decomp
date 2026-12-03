"""Разбор Ghidra-экспорта SporeApp(V2).c на функции: имя, сигнатура, строка, тело.

Заголовок функции может занимать несколько строк (Ghidra переносит длинные сигнатуры:
`undefined4 * __thiscall` / `FUN_0040cfd0(void *this, ...)`), поэтому заголовок собирается
из всех непустых строк перед пустой строкой и `{`.
"""
import re, pickle, sys
SIG = re.compile(r'^(?P<ret>(?:[A-Za-z_][\w]*(?:[\s\*]+|\s*\[\d+\]\s*))+?)(?P<cc>__thiscall|__fastcall|__cdecl|__stdcall)?\s*(?P<name>(?:operator[^\w\s(]+|[A-Za-z_~][\w:~]*)(?:<[^()]*>)?)\s*\((?P<args>.*)\)\s*$', re.S)
def parse(path):
    lines = open(path, encoding='latin-1').read().split('\n')
    funcs = []
    i, n = 0, len(lines)
    while i < n:
        if lines[i] == '{' and i >= 2 and lines[i - 1] == '' and lines[i - 2] and not lines[i - 2][0].isspace():
            k = i - 2
            while k - 1 >= 0 and lines[k - 1] != '' and not lines[k - 1].endswith((';', '}', '*/')) and not lines[k - 1].startswith(('#', '//')):
                k -= 1
            hdr = ' '.join(x.strip() for x in lines[k:i - 1])
            m = SIG.match(hdr)
            if m:
                j = i + 1
                while j < n and lines[j] != '}':
                    j += 1
                funcs.append(dict(name=m['name'], ret=re.sub(r'\s+', ' ', m['ret']).strip(), cc=m['cc'] or '',
                                  args=m['args'].strip(), line=k + 1, body=lines[i + 1:j]))
                i = j
        i += 1
    return funcs
if __name__ == '__main__':
    f = parse(sys.argv[1])
    pickle.dump(f, open(sys.argv[2], 'wb'))
    named = [x for x in f if not x['name'].startswith('FUN_')]
    print(len(f), 'functions;', len(named), 'named')
