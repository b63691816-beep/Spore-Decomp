"""Проверка кандидатов 'ijmp' из short_sig_calls.py по машинному коду: хвостовой косвенный переход (jmp [..]) при esp,
равном esp на входе (после push/pop/sub/add esp) - функция пересылает аргументы вызывающего дальше, её надо поднимать.
Запуск: python3 tools/analysis/validate_ijmp.py [shortsig.json=/tmp/ci_force_shortsig.json] [auto_c]
-> печать + /tmp/ijmp_ok.json (подтверждённые). 'argcall'-записи не проверяются (они по построению)."""
import json, re, bisect, subprocess, sys, os
IN = sys.argv[1] if len(sys.argv) > 1 else '/tmp/ci_force_shortsig.json'
AUTO = sys.argv[2] if len(sys.argv) > 2 else os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'src/auto/c')
EXE = '/data/SporeBin/SporeApp.exe'
f = json.load(open(IN))
st = json.load(open(os.path.join(AUTO, 'tier_state.json')))
starts = sorted(int(k, 16) for k in st['funcs'])
LINE = re.compile(r'^\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*(\S+)\s*(.*)$')
ok, bad = [], []
for k, why in f.items():
    if why != 'ijmp': continue
    v = int(k, 16); i = bisect.bisect_right(starts, v); hi = starts[i] if i < len(starts) else v + 0x400
    out = subprocess.run(['objdump', '-d', '-M', 'intel', '-w', '--start-address=0x%x' % v, '--stop-address=0x%x' % hi, EXE],
                         capture_output=True, text=True).stdout
    esp = 0; tails = []
    for l in out.split('\n'):
        m = LINE.match(l)
        if not m: continue
        mn, ops = m.group(2), m.group(3)
        if mn == 'push': esp -= 4
        elif mn == 'pop': esp += 4
        elif mn in ('sub', 'add') and re.match(r'esp,0x([0-9a-f]+)$', ops):
            n = int(ops.split('0x')[1], 16); esp += n if mn == 'add' else -n
        elif mn == 'jmp' and not re.match(r'0x[0-9a-f]+$', ops) and not re.search(r'\*4\+0x', ops): tails.append(esp)
        elif mn == 'ret': esp = 0          # другой путь: состояние неизвестно, линейно - сброс к входу
    if 0 in tails: ok.append(k)
    else: bad.append((k, tails))
print('ijmp candidates', len(ok) + len(bad), 'tail jump with entry esp (forwards caller args):', len(ok))
print('not confirmed:', bad)
json.dump(ok, open('/tmp/ijmp_ok.json', 'w'))
