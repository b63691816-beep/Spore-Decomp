"""retn функций retail: для каждого начала функции (retail_bounds.pkl) - N из ret N (0 = ret, None = ret не найден).
Нужен gen_lift.py: сколько слов стека снимает вызываемая функция Ghidra (сигнатура Ghidra бывает короче: аргумент не
используется, но callee делает ret 0x14). Кэш /data/cache/v2_retn.pkl."""
import os, pickle, re, subprocess, bisect, sys
EXE = '/data/SporeBin/SporeApp.exe'
CACHE = '/data/cache/v2_retn.pkl'

def build():
    bounds = sorted(pickle.load(open('/data/cache/retail_bounds.pkl', 'rb')))
    starts = [a for a, _ in bounds]; ends = [a + s for a, s in bounds]
    res = {}
    p = subprocess.Popen(['objdump', '-d', '-M', 'intel', '-w', '--no-show-raw-insn', EXE], stdout=subprocess.PIPE, text=True, bufsize=1 << 20)
    rx = re.compile(r'^\s*([0-9a-f]+):\s+(?:repz |bnd )?ret[n]?\s*(0x[0-9a-f]+)?\s*$')
    for line in p.stdout:
        if 'ret' not in line: continue
        m = rx.match(line)
        if not m: continue
        a = int(m.group(1), 16)
        i = bisect.bisect_right(starts, a) - 1
        if i < 0 or a >= ends[i]: continue
        n = int(m.group(2), 16) if m.group(2) else 0
        f = starts[i]
        if f not in res: res[f] = n
    p.wait()
    # jmp-переходник (E9 rel32 первой инструкцией): retn = retn цели (иначе бралась ret соседней функции в пределах
    # широкой границы: thunk_FUN_0067de20 @ 0x7c79e0 получал ret 4 вместо ret -> лишнее esp += 4, класс D)
    import struct
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    from pe_min import PE
    pe = PE(EXE)
    def jmp_target(a):
        o = pe.off(a)
        return (a + 5 + struct.unpack_from('<i', pe.d, o + 1)[0]) & 0xffffffff if pe.d[o] == 0xe9 else None
    for a in starts:
        t, k = jmp_target(a), 0
        if t is None: continue
        while t is not None and k < 4 and jmp_target(t) is not None: t = jmp_target(t); k += 1
        if t in res: res[a] = res[t]
        else: res.pop(a, None)
    pickle.dump(res, open(CACHE, 'wb'))
    return res

def load():
    if os.path.exists(CACHE): return pickle.load(open(CACHE, 'rb'))
    return build()

if __name__ == '__main__':
    r = build(); import collections
    print(len(r), collections.Counter(r.values()).most_common(8))
