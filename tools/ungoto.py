#!/usr/bin/env python3
"""ungoto.py - замена goto на while/do-while/if/break/continue/return в C-коде Ghidra там, где поведение гарантированно сохраняется.
Правила (все локальные, консервативные; метка должна быть в том же функциональном теле):
 R1  goto L, где после L идёт `return [простое выражение];`        -> return ...;
 R2  if (c) goto L; A; L:   (L в том же блоке, одна ссылка)         -> if (!(c)) { A }
 R3  goto L как последний оператор ветки if/else, а сразу за if-цепочкой стоит L -> goto удаляется (выход и так на L)
 R4  L: A; if (c) goto L;   (L в том же блоке, одна ссылка)          -> do { A } while (c);
     L: if (c) { A; goto L; }                                      -> while (c) { A }
     L: A; goto L;                                                 -> while (true) { A }   (лишние goto L -> continue)
 R5  goto L, где L сразу за концом охватывающего цикла              -> break;     /  L в конце тела цикла -> continue;
 Любая метка, на которую остались ссылки, и любые нераспознанные конструкции не трогаются."""
import re, sys

LABEL = re.compile(r'^(LAB_[0-9a-fA-F]+):\s*;?\s*(//.*|/\*.*\*/)?\s*$')
EXTERN = re.compile(r'^extern [\w\s\*]+\b(LAB_[0-9a-fA-F]+)\(\);$')
IFGOTO = re.compile(r'^if \((.*)\) goto (LAB_[0-9a-fA-F]+);$')
GOTO = re.compile(r'^goto (LAB_[0-9a-fA-F]+);$')
LABREF = re.compile(r'\bLAB_[0-9a-fA-F]+\b')

def code_of(line):
    """строка без строковых/символьных литералов и комментариев (для анализа скобок и ключевых слов)"""
    s = re.sub(r'"(?:\\.|[^"\\])*"', '""', line); s = re.sub(r"'(?:\\.|[^'\\])*'", "''", s)
    s = re.sub(r'/\*.*?\*/', '', s); s = re.sub(r'//.*$', '', s); return s

class N:
    __slots__ = ('kind', 'text', 'head', 'body', 'close', 'ind', 'label', 'cond', 'dead')
    def __init__(self, kind, **kw):
        self.kind = kind; self.text = kw.get('text', ''); self.head = kw.get('head', ''); self.body = kw.get('body', [])
        self.close = kw.get('close', ''); self.ind = kw.get('ind', ''); self.label = kw.get('label'); self.cond = kw.get('cond'); self.dead = False

def parse(lines):
    """-> (список узлов, ok). Узлы: label, stmt, goto, ifgoto, block(head/body/close)"""
    pos = [0]
    def block():
        out = []
        while pos[0] < len(lines):
            raw = lines[pos[0]]; s = raw.strip(); c = code_of(raw).strip(); ind = raw[:len(raw) - len(raw.lstrip())]
            if s == '': out.append(N('stmt', text=raw, ind=ind)); pos[0] += 1; continue
            if c.startswith('}'): return out
            m = LABEL.match(s)
            if m: out.append(N('label', label=m.group(1), text=raw, ind=ind)); pos[0] += 1; continue
            m = IFGOTO.match(s)
            if m and c.count('{') == 0: out.append(N('ifgoto', cond=m.group(1), label=m.group(2), text=raw, ind=ind)); pos[0] += 1; continue
            m = GOTO.match(s)
            if m: out.append(N('goto', label=m.group(1), text=raw, ind=ind)); pos[0] += 1; continue
            m = EXTERN.match(s)
            if m: out.append(N('extern', label=m.group(1), text=raw, ind=ind)); pos[0] += 1; continue
            if c.endswith('{') and c.count('{') == 1 and c.count('}') == 0:
                n = N('block', head=raw, ind=ind); pos[0] += 1; n.body = block()
                if pos[0] >= len(lines): raise ValueError('unclosed block')
                n.close = lines[pos[0]]; pos[0] += 1
                cc = code_of(n.close).strip()
                if cc.endswith('{') and cc.startswith('}'):         # "} else {" в одной строке - не поддерживаем
                    raise ValueError('} else { on one line')
                out.append(n); continue
            if c.count('{') != c.count('}'): raise ValueError('unbalanced line: ' + s[:60])
            out.append(N('stmt', text=raw, ind=ind)); pos[0] += 1
        return out
    nodes = block()
    if pos[0] != len(lines): raise ValueError('stray close brace')
    return nodes

def emit(nodes, out):
    for n in nodes:
        if n.dead: continue
        if n.kind == 'block': out.append(n.head); emit(n.body, out); out.append(n.close)
        else: out.append(n.text)

def walk(nodes, parent=None):
    for i, n in enumerate(nodes):
        if n.dead: continue
        yield nodes, i, n, parent
        if n.kind == 'block': yield from walk(n.body, n)

def refs(root):
    """число ссылок на каждую метку: распознанные goto + «неизвестные» (метка упомянута иначе)"""
    cnt = {}; unk = set()
    for lst, i, n, p in walk(root):
        if n.kind in ('goto', 'ifgoto'):
            cnt[n.label] = cnt.get(n.label, 0) + 1
            if n.kind == 'ifgoto':
                for m in LABREF.findall(code_of(n.cond)): unk.add(m)   # адрес метки как значение внутри условия
        elif n.kind in ('stmt', 'block'):
            t = n.text if n.kind == 'stmt' else n.head
            if n.kind == 'block': t += n.close
            for m in LABREF.findall(code_of(t)): unk.add(m)
    return cnt, unk

def is_loop_head(h):
    c = code_of(h).strip(); return c.startswith(('while (', 'while(', 'for (', 'for(', 'do {', 'do{'))
def is_switch_head(h): return code_of(h).strip().startswith('switch')
def is_if_head(h): return code_of(h).strip().startswith(('if (', 'if('))
def is_else_head(h): return code_of(h).strip().startswith('else')

SIMPLE_RET = re.compile(r'^return(?: ((?:\(\s*[A-Za-z_][\w\s\*]*\)\s*)*[-\w\.\>\*&\+ \(\)]*))?;$')
def simple_return(text):
    s = text.strip(); m = SIMPLE_RET.match(s)
    if not m: return None
    e = m.group(1) or ''
    if re.search(r'[A-Za-z_0-9\)]\s*\(', e) or '++' in e or '--' in e or '=' in e or '[' in e: return None   # вызов/побочный эффект
    return s

def unnested_ctl(nodes):
    """есть ли в списке break/continue, не вложенные в другой цикл/switch (они привязались бы к новому циклу)"""
    for n in nodes:
        if n.dead: continue
        if n.kind == 'stmt' and re.match(r'^(if \(.*\) )?(break|continue);$', n.text.strip()): return True
        if n.kind == 'block':
            if is_loop_head(n.head): continue
            if is_switch_head(n.head):
                if any_continue(n.body): return True
                continue
            if unnested_ctl(n.body): return True
    return False
def has_case(nodes):
    for lst, i, n, p in walk(nodes):
        if n.kind == 'stmt' and re.match(r'^(case\b.*|default\s*):', n.text.strip()): return True
    return False
def any_continue(nodes):
    for n in nodes:
        if n.kind == 'stmt' and re.match(r'^(if \(.*\) )?continue;$', n.text.strip()): return True
        if n.kind == 'block' and not is_loop_head(n.head) and any_continue(n.body): return True
    return False

def contains_label(nodes, names):
    for lst, i, n, p in walk(nodes):
        if n.kind == 'label' and n.label in names: return True
    return False
def labels_in(nodes): return {n.label for lst, i, n, p in walk(nodes) if n.kind == 'label'}

def reindent(nodes, add):
    for n in nodes:
        n.ind = n.ind + add
        if n.kind == 'block':
            n.head = add + n.head; n.close = add + n.close; reindent(n.body, add)
        else: n.text = add + n.text if n.text.strip() else n.text

def neg(c):
    c = c.strip()
    depth = 0; top = True
    for i, ch in enumerate(c):
        if ch == '(': depth += 1
        elif ch == ')': depth -= 1
        elif depth == 0 and (c[i:i+2] in ('&&', '||') or ch in '?'): top = False
    if top:
        mm = re.match(r'^(.*?)\s*(==|!=)\s*(.*)$', c)
        if mm and not re.search(r'[=<>!]=|[<>]', mm.group(1)) and not re.search(r'[=<>!]=|[<>]', mm.group(3)):
            return '%s %s %s' % (mm.group(1), '!=' if mm.group(2) == '==' else '==', mm.group(3))
        if re.match(r'^![A-Za-z_]\w*$', c): return c[1:]
        if re.match(r'^[A-Za-z_]\w*$', c): return '!' + c
    return '!(%s)' % c

def next_stmt(lst, i):
    j = i + 1
    while j < len(lst) and (lst[j].dead or (lst[j].kind == 'stmt' and lst[j].text.strip() == '')): j += 1
    return j

def falls_to(path, label):
    """path: список (список_узлов, индекс) от узла goto наружу. True, если после него управление естественно приходит на метку label"""
    # path[0] - (lst, i) самого goto; идём наружу
    for k, (lst, i) in enumerate(path):
        j = next_stmt(lst, i)
        # перешагнуть хвост if-цепочки (else / else if) если мы в if-ветке
        if k > 0:
            n = lst[i]
            if n.kind == 'block' and (is_if_head(n.head) or is_else_head(n.head)):
                while j < len(lst) and lst[j].kind == 'block' and is_else_head(lst[j].head): j = next_stmt(lst, j)
        if j < len(lst):
            nx = lst[j]
            if nx.kind == 'label':
                # идём по подряд идущим меткам
                while j < len(lst) and (lst[j].dead or lst[j].kind == 'label' or (lst[j].kind == 'stmt' and lst[j].text.strip() == '')):
                    if lst[j].kind == 'label' and not lst[j].dead and lst[j].label == label: return True
                    j += 1
            return False
        # конец списка: выходим в охватывающий блок, но только если это ветка if/else или голый блок
        if k + 1 < len(path):
            par = path[k + 1][0][path[k + 1][1]]
            if par.kind == 'block' and (is_loop_head(par.head) or is_switch_head(par.head)): return False
        else: return False
    return False

def find_paths(root):
    """для каждого узла goto/ifgoto - путь наружу [(lst, i), (родительский lst, индекс родителя), ...]"""
    res = []
    def rec(lst, outer):
        for i, n in enumerate(lst):
            if n.kind in ('goto', 'ifgoto'): res.append((n, [(lst, i)] + outer))
            if n.kind == 'block': rec(n.body, [(lst, i)] + outer)
    rec(root, []); return res

def pass_once(root):
    changed = False
    cnt, unk = refs(root)
    def ok_label(L): return L not in unk
    def safe_area(A): return bool(A) and not has_case(A) and not (labels_in(A) & unk) and not contains_label(A, {x for x in cnt if cnt[x] and refs_outside(root, A, x)})
    # R1: goto/ifgoto -> return
    lab_ret = {}
    for lst, i, n, p in walk(root):
        if n.kind == 'label':
            j = next_stmt(lst, i)
            while j < len(lst) and lst[j].kind == 'label': j = next_stmt(lst, j)
            if j < len(lst) and lst[j].kind == 'stmt':
                r = simple_return(lst[j].text)
                if r: lab_ret[n.label] = r
    for lst, i, n, p in list(walk(root)):
        if n.kind == 'goto' and n.label in lab_ret and ok_label(n.label):
            n.kind = 'stmt'; n.text = n.ind + lab_ret[n.label]; changed = True
        elif n.kind == 'ifgoto' and n.label in lab_ret and ok_label(n.label):
            n.kind = 'stmt'; n.text = '%sif (%s) %s' % (n.ind, n.cond, lab_ret[n.label]); changed = True
    if changed: return True
    # R3: goto как «естественное продолжение»
    for n, path in find_paths(root):
        if n.kind == 'goto' and ok_label(n.label) and not n.dead:
            lst, i = path[0]
            if falls_to(path, n.label): n.dead = True; changed = True
    if changed: return True
    # R2 / R4 / R5 по спискам
    for lst, i, n, p in list(walk(root)):
        if n.kind == 'ifgoto' and ok_label(n.label):
            # R2 вперёд в том же списке
            js = [j for j in range(i + 1, len(lst)) if lst[j].kind == 'label' and lst[j].label == n.label]
            if js:
                j = js[0]; A = lst[i + 1:j]
                if safe_area(A):
                    blk = N('block', head='%sif (%s) {' % (n.ind, neg(n.cond)), body=A, close=n.ind + '}', ind=n.ind)
                    reindent(A, '  '); lst[i:j] = [blk]; return True      # метка остаётся: на неё могут быть другие ссылки (prune удалит лишнюю)
                if not A: n.dead = True; return True if False else True
            # R4 назад: метка раньше ifgoto
            js = [j for j in range(i) if lst[j].kind == 'label' and lst[j].label == n.label]
            if js and cnt.get(n.label, 0) == 1:
                j = js[0]; A = lst[j + 1:i]
                if safe_area(A) and not unnested_ctl(A):
                    head = '%sdo {' % lst[j].ind; reindent(A, '  ')
                    blk = N('block', head=head, body=A, close='%s} while (%s);' % (lst[j].ind, n.cond), ind=lst[j].ind)
                    lst[j:i + 1] = [blk]; return True
        if n.kind == 'goto' and ok_label(n.label):
            js = [j for j in range(i) if lst[j].kind == 'label' and lst[j].label == n.label]
            if js:                                                   # L: A; goto L;  -> while (true)
                j = js[0]; A = lst[j + 1:i]
                if safe_area(A) and not unnested_ctl(A) and cnt.get(n.label, 0) == 1:
                    reindent(A, '  ')
                    blk = N('block', head='%swhile (true) {' % lst[j].ind, body=A, close=lst[j].ind + '}', ind=lst[j].ind)
                    lst[j:i + 1] = [blk]; return True
        if n.kind == 'label' and ok_label(n.label):
            # L: if (cond) { A; goto L; }  -> while (cond) { A }
            j = next_stmt(lst, i)
            if j < len(lst) and lst[j].kind == 'block' and is_if_head(lst[j].head):
                nxt = next_stmt(lst, j)
                if not (nxt < len(lst) and lst[nxt].kind == 'block' and is_else_head(lst[nxt].head)):
                    body = lst[j].body
                    k = len(body) - 1
                    while k >= 0 and body[k].kind == 'stmt' and body[k].text.strip() == '': k -= 1
                    if k >= 0 and body[k].kind == 'goto' and body[k].label == n.label:
                        A = body[:k]
                        if safe_area(A) and not unnested_ctl(A):
                            # прочие ссылки на L должны быть внутри A (continue) и вне вложенных циклов - иначе не трогаем
                            tot = cnt.get(n.label, 0); inner = sum(1 for _l, _i, x, _p in walk(A) if x.kind in ('goto', 'ifgoto') and x.label == n.label)
                            if tot == inner + 1 and inner == 0:
                                lst[j].head = re.sub(r'^(\s*)if \(', r'\1while (', lst[j].head, count=1); lst[j].body = A
                                lst[i].dead = True; return True
    # R2': goto к метке, куда управление и так приходит с конца текущего блока
    for n, path in find_paths(root):
        if n.kind != 'ifgoto' or n.dead or not ok_label(n.label): continue
        lst, i = path[0]
        if lst[i] is not n: continue
        A = lst[i + 1:]
        A = [x for x in A if not x.dead]
        if not A or not safe_area(A): continue
        endpath = [(lst, len(lst) - 1)] + path[1:]
        if falls_to(endpath, n.label):
            blk = N('block', head='%sif (%s) {' % (n.ind, neg(n.cond)), body=A, close=n.ind + '}', ind=n.ind)
            reindent(A, '  '); lst[i:] = [blk]; return True
    # R5: break / continue
    for lst, i, n, p in list(walk(root)):
        if n.kind == 'block' and is_loop_head(n.head):
            # метка сразу за циклом -> break
            j = next_stmt(lst, i)
            if j < len(lst) and lst[j].kind == 'label' and ok_label(lst[j].label):
                L = lst[j].label
                if rewrite_ctl(n.body, L, 'break;'): return True
            # метка последним оператором тела -> continue
            b = n.body; k = len(b) - 1
            while k >= 0 and b[k].kind == 'stmt' and b[k].text.strip() == '': k -= 1
            if k >= 0 and b[k].kind == 'label' and ok_label(b[k].label) and not code_of(n.head).strip().startswith('for'):
                if rewrite_ctl(b[:k], b[k].label, 'continue;'): return True
    return False

def refs_outside(root, A, label):
    """есть ли ссылки на метку label вне списка A (A - срез списка, ищем по идентичности узлов)"""
    inA = {id(x) for _l, _i, x, _p in walk(A)}
    for lst, i, n, p in walk(root):
        if id(n) in inA: continue
        if n.kind in ('goto', 'ifgoto') and n.label == label: return True
    return False

def rewrite_ctl(body, L, stmt):
    """заменить goto L, не вложенные в другой цикл/switch, на break;/continue; Возвращает True, если что-то заменено"""
    ch = False
    def rec(lst):
        nonlocal ch
        for n in lst:
            if n.kind == 'goto' and n.label == L: n.kind = 'stmt'; n.text = n.ind + stmt; ch = True
            elif n.kind == 'ifgoto' and n.label == L: n.kind = 'stmt'; n.text = '%sif (%s) %s' % (n.ind, n.cond, stmt); ch = True
            elif n.kind == 'block':
                if is_loop_head(n.head) or is_switch_head(n.head):
                    if stmt == 'continue;' and is_switch_head(n.head): rec(n.body)   # continue внутри switch относится к охватывающему циклу
                    continue
                rec(n.body)
    rec(body); return ch

def prune_labels(root):
    cnt, unk = refs(root); ch = False
    for lst, i, n, p in walk(root):
        if n.kind == 'label' and cnt.get(n.label, 0) == 0 and n.label not in unk: n.dead = True; ch = True
    alive = {n.label for lst, i, n, p in walk(root) if n.kind == 'label'}
    for lst, i, n, p in walk(root):
        if n.kind == 'extern' and n.label not in cnt and n.label not in unk and n.label not in alive: n.dead = True; ch = True
    return ch

def transform_function(lines):
    """lines - строки тела функции (без внешних скобок). Возвращает (новые строки, статистика) либо исходные при любой неопределённости"""
    try: root = parse(lines)
    except ValueError: return lines, None
    before = sum(1 for l in lines if re.search(r'\bgoto\b', code_of(l)))
    for _ in range(400):
        if not pass_once(root): break
    prune_labels(root)
    out = []; emit(root, out)
    after = sum(1 for l in out if re.search(r'\bgoto\b', code_of(l)))
    return out, (before, after)

def transform_text(text):
    lines = text.split('\n'); out = []; i = 0; tot = [0, 0]
    while i < len(lines):
        if lines[i] == '{' and i > 0 and not lines[i - 1].startswith((' ', '\t')) and lines[i - 1].strip():
            j = i + 1
            while j < len(lines) and lines[j] != '}': j += 1
            if j >= len(lines): out.extend(lines[i:]); break
            body = lines[i + 1:j]
            if any(re.search(r'\bgoto\b', l) for l in body):
                nb, st = transform_function(body)
                if st: tot[0] += st[0]; tot[1] += st[1]
                out.append('{'); out.extend(nb); out.append('}')
            else: out.extend(lines[i:j + 1])
            i = j + 1
        else: out.append(lines[i]); i += 1
    return '\n'.join(out), tuple(tot)

if __name__ == '__main__':
    t = open(sys.argv[1], encoding='latin1', newline='').read()
    nt, st = transform_text(t); print(st)
    if len(sys.argv) > 2: open(sys.argv[2], 'w', encoding='latin1', newline='').write(nt)
