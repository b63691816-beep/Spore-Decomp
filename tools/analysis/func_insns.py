"""Инструкции функции retail обходом от входа по прямым переходам (для analysis/retptr_funcs.py, lost_stack_args.py).
Линейный диапазон «до следующего начала» ошибался: LAB_/'code' из lifted.json внутри функции обрезали её (0x011e3190:
LAB_011e3279 до ret), а неточный размер retail_bounds склеивал соседние функции. Здесь конец пути - ret/jmp/int3,
переход или проход в начало другой функции (C-tier/retail_bounds) - хвостовой вызов, таблицы switch - данные."""
import re, bisect
JT = re.compile(r'0x([0-9a-f]+)$')
TBL = re.compile(r'\[(?:e[a-z]{2}\*4|e[a-z]{2})\+0x([0-9a-f]{6,8})\]')
LIMIT = 0x8000

def reachable(allins, pos, v, starts):
    """allins: [(addr, mnemonic, operands)] по адресам (objdump), pos: addr -> индекс, starts: set начал функций.
    -> достижимые от v инструкции по возрастанию адреса (None, если v не начало инструкции)"""
    if v not in pos: return None
    seen = set(); work = [v]; tables = set()
    while work:
        i = pos.get(work.pop())
        while i is not None and i < len(allins):
            a, mn, op = allins[i]
            if a in seen or a in tables or abs(a - v) > LIMIT or (a != v and a in starts): break
            seen.add(a)
            m = TBL.search(op) if mn in ('jmp', 'movzx', 'mov') else None
            if m: tables.add(int(m.group(1), 16))
            if mn in ('ret', 'int3', 'hlt', '(bad)') or mn == 'ud2': break
            if mn.startswith('j') or mn == 'loop':
                m = JT.match(op)
                if m:
                    t = int(m.group(1), 16)
                    if t not in starts: work.append(t)
                if mn == 'jmp': break
            i += 1
    tb = min([t for t in tables if t > v], default=None)
    return [allins[pos[a]] for a in sorted(seen) if tb is None or a < tb]
