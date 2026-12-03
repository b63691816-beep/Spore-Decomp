import re
INV = {'e': 'ne', 'ne': 'e', 'l': 'ge', 'ge': 'l', 'le': 'g', 'g': 'le', 'b': 'ae', 'ae': 'b', 'be': 'a', 'a': 'be', 's': 'ns', 'ns': 's', 'p': 'np', 'np': 'p', 'o': 'no', 'no': 'o'}
ALIAS = {'z': 'e', 'nz': 'ne', 'c': 'b', 'nc': 'ae', 'nae': 'b', 'nb': 'ae', 'nbe': 'a', 'na': 'be', 'nge': 'l', 'nl': 'ge', 'nle': 'g', 'ng': 'le', 'pe': 'p', 'po': 'np'}
CANON = {'e', 'l', 'le', 'b', 'be', 's', 'p', 'o'}
def cc_canon(cc):
    cc = ALIAS.get(cc, cc)
    return (cc, False) if cc in CANON else (INV[cc], True)
def parse_blocks(lines):
    items = []
    for l in lines:
        l = l.split('#')[0].strip()
        if not l or l.startswith(('.size', '.type', '.globl', '.p2align', '.section', '.align', '.text', '.ident', '.comm', '.loc')): continue
        items.append(l)
    blocks = []; cur = {'label': None, 'body': [], 'term': None}
    def close(term):
        nonlocal cur
        cur['term'] = term; blocks.append(cur); cur = {'label': None, 'body': [], 'term': None}
    for l in items:
        m = re.match(r'^(\.L\d+):$', l)
        if m:
            if cur['body'] or cur['label'] is not None or cur['term']: close(('fall',))
            cur['label'] = m.group(1); continue
        m = re.match(r'^jmp\s+([A-Za-z_][\w@\.]*)$', l)
        if m: close(('tail', m.group(1))); continue
        m = re.match(r'^(j\w+)\s+(\.L\d+)$', l)
        if m:
            op = m.group(1)
            if op == 'jmp': close(('jmp', m.group(2)))
            else: close(('jcc', op[1:], m.group(2)))
            continue
        if re.match(r'^(ret|leave\s*;\s*ret)\b', l) or l == 'ret': close(('ret',)); continue
        if re.match(r'^jmp\s+\*', l): cur['body'].append(l); close(('ijmp',)); continue
        cur['body'].append(l)
    if cur['body'] or cur['label'] is not None: close(('end',))
    return blocks
def canon(lines):
    B = parse_blocks(lines)
    idx = {b['label']: i for i, b in enumerate(B) if b['label']}
    # цель по метке; «пустые» блоки (только jmp) схлопываем
    def resolve(i, seen=None):
        seen = seen or set()
        while i < len(B) and i not in seen and not B[i]['body'] and B[i]['term'][0] in ('jmp', 'fall'):
            seen.add(i)
            if B[i]['term'][0] == 'jmp': i = idx.get(B[i]['term'][1], i); 
            else: i = i + 1
        return i
    def succs(i):
        t = B[i]['term']
        if t[0] in ('ret', 'end', 'ijmp', 'tail'): return []
        if t[0] == 'fall': return [('', resolve(i + 1))]
        if t[0] == 'jmp': return [('', resolve(idx[t[1]]))]
        cc, inv = cc_canon(t[1]); tk = resolve(idx[t[2]]); ft = resolve(i + 1)
        return [(cc, ft), ('!' + cc, tk)] if inv else [(cc, tk), ('!' + cc, ft)]
    num = {}; order = []; stack = [resolve(0)]
    while stack:
        i = stack.pop()
        if i in num or i >= len(B): continue
        num[i] = len(num); order.append(i)
        for cc, s in reversed(succs(i)): stack.append(s)
    out = []
    for i in order:
        t = B[i]['term']
        out.append((tuple(B[i]['body']), (t[0] + ':' + (t[1] if t[0] == 'tail' else '')) if t[0] in ('ret', 'end', 'ijmp', 'tail') else 'br', tuple((cc, num.get(s, -1)) for cc, s in succs(i))))
    return out

def graph(lines):
    """блоки -> узлы (тело без nop, тип, рёбра) с схлопыванием пустых jmp"""
    B = parse_blocks(lines)
    for b in B: b['body'] = [x for x in b['body'] if x != 'nop']
    idx = {b['label']: i for i, b in enumerate(B) if b['label']}
    def resolve(i):
        seen = set()
        while i < len(B) and i not in seen and not B[i]['body'] and B[i]['term'][0] in ('jmp', 'fall'):
            seen.add(i); i = idx.get(B[i]['term'][1], i) if B[i]['term'][0] == 'jmp' else i + 1
        return i
    nodes = []
    for i, b in enumerate(B):
        t = b['term']
        if t[0] in ('ret', 'end', 'ijmp', 'tail'): kind = t[0] + ':' + (t[1] if t[0] == 'tail' else ''); edges = []
        elif t[0] == 'fall': kind = 'br'; edges = [('', resolve(i + 1))]
        elif t[0] == 'jmp': kind = 'br'; edges = [('', resolve(idx[t[1]]))]
        else:
            cc, inv = cc_canon(t[1]); tk = resolve(idx[t[2]]); ft = resolve(i + 1)
            kind = 'br'; edges = [(cc, ft), ('!' + cc, tk)] if inv else [(cc, tk), ('!' + cc, ft)]
        nodes.append((tuple(b['body']), kind, edges))
    entry = resolve(0) if B else None
    if entry is not None:
        # канонический порядок обхода и переименование слотов стека -N(%ebp) по первому появлению (согласованная биекция)
        order = []; seen = set(); stack = [entry]
        while stack:
            i = stack.pop()
            if i in seen or i >= len(nodes): continue
            seen.add(i); order.append(i)
            for cc, t in reversed(nodes[i][2]): stack.append(t)
        ren = {}
        def rn(m):
            return ren.setdefault(m.group(1), 'S%d' % len(ren)) + '(%ebp)'
        newn = list(nodes)
        for i in order:
            body, kind, edges = nodes[i]
            newn[i] = (tuple(re.sub(r'(-?\d+)\(%ebp\)', rn, x) for x in body), kind, edges)
        nodes = newn
    return nodes, entry

def equiv(a, b):
    """бисимуляция графов потока управления: допускает дублирование/слияние одинаковых блоков, перестановку, инверсию условий"""
    ga, ea = graph(a); gb, eb = graph(b)
    if ea is None or eb is None: return ea == eb
    nodes = [('A', i, n) for i, n in enumerate(ga)] + [('B', i, n) for i, n in enumerate(gb)]
    key = {(s, i): j for j, (s, i, n) in enumerate(nodes)}
    cls = {}; table = {}
    for j, (s, i, n) in enumerate(nodes):
        k = (n[0], n[1], tuple(cc for cc, _ in n[2])); cls[j] = table.setdefault(k, len(table))
    for _ in range(len(nodes) + 2):
        table = {}; new = {}
        for j, (s, i, n) in enumerate(nodes):
            k = (cls[j], tuple((cc, cls[key[(s, t)]] if t < len(ga if s == 'A' else gb) else -1) for cc, t in n[2]))
            new[j] = table.setdefault(k, len(table))
        if len(set(new.values())) == len(set(cls.values())) and all(True for _ in [0]): 
            cls = new; break
        cls = new
    return cls[key[('A', ea)]] == cls[key[('B', eb)]]
