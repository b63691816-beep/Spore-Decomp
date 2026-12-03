import re, pickle, collections
lines = open('/mnt/user-data/uploads/PreSporeApp_exe.c', encoding='latin1').read().replace('\r', '').split('\n')
hdr = re.compile(r'^(?:thunk_)?(?:[A-Za-z_][\w \*]*?\s+)?(?:__\w+\s+)?\**((?:thunk_)?FUN_([0-9a-f]{8})|[A-Za-z_~][\w:~<>$@?`\' ]*)\(')
funcs = {}; i = 0; n = len(lines)
while i < n - 2:
    l = lines[i]
    if lines[i+2] == '{' and lines[i+1] == '' and l.endswith(')') and l and not l[0].isspace() and '(' in l:
        # header; body until matching closing '}' at col 0
        j = i + 3
        while j < n and lines[j] != '}': j += 1
        m = re.search(r'\b(?:thunk_)?FUN_([0-9a-f]{8})\(', l)
        va = int(m.group(1), 16) if m else None
        funcs[i+1] = (l, va, lines[i+3:j])
        i = j + 1
    else: i += 1
print('functions', len(funcs), 'with FUN_ name', sum(1 for v in funcs.values() if v[1]))
nofun = [v[0] for v in funcs.values() if v[1] is None][:8]; print(nofun)
pickle.dump(funcs, open('pre_funcs.pkl', 'wb'))
