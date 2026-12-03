import sys, os, re, glob, collections
sys.path.insert(0, '/home/claude/gt')
import ungoto as U, run_all as RA
def lines_of(fn):
    p = os.path.join('/home/claude/gt/final', fn)
    if not os.path.exists(p): p = os.path.join('/home/claude/w2/auto_c', fn)
    return open(p, encoding='latin1', newline='').read().split('\n')
cat = collections.Counter(); ex = {}
for f in sorted(glob.glob('/home/claude/w2/auto_c/c_*.c')):
    fn = os.path.basename(f); L = lines_of(fn)
    for name, a, b in RA.functions(L):
        body = L[a:b]
        if not any(re.search(r'\bgoto\b', U.code_of(l)) for l in body): continue
        try: root = U.parse(body)
        except ValueError: cat['функция не разобрана (формат)'] += sum(1 for l in body if re.search(r'\bgoto\b', U.code_of(l))); continue
        # положение узлов: путь предков
        pos = {}
        def rec(lst, path):
            for i, n in enumerate(lst):
                pos[id(n)] = (lst, i, path)
                if n.kind == 'block': rec(n.body, path + [id(n)])
        rec(root, [])
        labels = {}
        for lst, i, n, p in U.walk(root):
            if n.kind == 'label': labels[n.label] = n
        cnt, unk = U.refs(root)
        for lst, i, n, p in U.walk(root):
            if n.kind not in ('goto', 'ifgoto'): continue
            lab = labels.get(n.label)
            if lab is None: k = 'метка не найдена в функции'
            elif n.label in unk: k = 'метка используется как значение'
            else:
                gl, gi, gp = pos[id(n)]; ll, li, lp = pos[id(lab)]
                if gl is ll: k = ('вперёд' if li > gi else 'назад') + ', тот же блок, ссылок %s' % ('1' if cnt[n.label] == 1 else '2+')
                elif id(ll) and all(x in gp for x in lp) and len(lp) < len(gp): k = ('вперёд' if True else '') + ' наружу (метка в охватывающем блоке)' if True else ''
                elif all(x in lp for x in gp): k = 'внутрь вложенного блока'
                else: k = 'в соседнюю ветку'
                if k.startswith('вперёд наружу'):
                    k = ('вперёд' if li > [j for j in range(len(ll)) if id(ll[j]) in gp or ll[j] is lab][0] else 'назад') + ' наружу, ссылок %s' % ('1' if cnt[n.label] == 1 else '2+')
            cat[k] += 1; ex.setdefault(k, (fn, name))
tot = sum(cat.values())
for k, v in cat.most_common(): print('%6d %5.1f%%  %s   (пример: %s)' % (v, 100 * v / tot, k, ex.get(k, '')))
print('всего goto осталось (по разобранным функциям):', tot)
