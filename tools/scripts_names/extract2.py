import sys, struct, pickle, re
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM, CS_OP_MEM
which = sys.argv[1]
def load(fn):
    d = open(fn, 'rb').read(); pe = struct.unpack_from('<I', d, 0x3c)[0]
    n = struct.unpack_from('<H', d, pe+6)[0]; osz = struct.unpack_from('<H', d, pe+20)[0]
    so = pe+24+osz; secs = []
    for i in range(n):
        nm, vs, va, rs, ro = struct.unpack_from('<8sIIII', d, so+40*i); secs.append((0x400000+va, max(vs, rs), ro, rs))
    return d, secs
if which == 'dump':
    d, secs = load('/mnt/user-data/uploads/SporeApp_dump.exe')
    mods = pickle.load(open('/data/cache/pdb_mods.pkl', 'rb'))
    funcs = []
    for m in mods:
        for seg, off, size, name, ti in m['procs']:
            if seg == 1 and not name.startswith('$'): funcs.append((0x401000+off, size, name))
else:
    d, secs = load('/mnt/user-data/uploads/SporeApp.exe')
    funcs = [(v, s, None) for v, s in pickle.load(open('/data/cache/retail_bounds.pkl', 'rb'))]
def off(va):
    for b, sz, ro, rs in secs:
        if b <= va < b+min(sz, rs): return ro + va - b
    return None
text_lo = secs[0][0]; text_hi = secs[0][0] + secs[0][1]
data_lo = secs[1][0]; data_hi = secs[-3][0] if len(secs) > 3 else secs[-1][0]
sc = {}
asc = re.compile(rb'[\x20-\x7e\t\r\n]{5,}\x00'); wid = re.compile(rb'(?:[\x20-\x7e]\x00){4,}\x00\x00')
def getstr(va):
    if va in sc: return sc[va]
    o = off(va); r = None
    if o is not None:
        b = d[o:o+260]
        m = wid.match(b)
        if m: r = ('w', b[:m.end()-2].decode('utf-16le'))
        else:
            m = asc.match(b)
            if m: r = ('a', b[:m.end()-1].decode('latin1'))
    sc[va] = r; return r
md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
out = {}
seen = 0
for va, size, name in funcs:
    o = off(va)
    if o is None or size <= 0: continue
    code = d[o:o+size]
    strs = set(); calls = set(); consts = set(); disps = set(); vsl = set(); imms = set(); nins = 0
    for ins in md.disasm(code, va):
        mn = ins.mnemonic; nins += 1
        if mn == 'call' and ins.operands and ins.operands[0].type == CS_OP_MEM and ins.operands[0].mem.base != 0 and ins.operands[0].mem.index == 0:
            vsl.add(ins.operands[0].mem.disp & 0xffff)
        for op in ins.operands:
            if op.type == CS_OP_MEM and op.mem.base != 0 and op.mem.disp and 4 <= op.mem.disp <= 0x4000: disps.add(op.mem.disp)
            elif op.type == CS_OP_IMM and mn not in ('call','jmp') and 0x100 <= (op.imm & 0xffffffff) < 0x7ffffff0 and not (text_lo <= (op.imm & 0xffffffff) < data_hi): imms.add(op.imm & 0xffffffff)
        if mn == 'call' and ins.operands and ins.operands[0].type == CS_OP_IMM:
            t = ins.operands[0].imm
            if text_lo <= t < text_hi: calls.add(t)
            continue
        for op in ins.operands:
            v = None
            if op.type == CS_OP_IMM: v = op.imm & 0xffffffff
            elif op.type == CS_OP_MEM and op.mem.base == 0 and op.mem.index == 0: v = op.mem.disp & 0xffffffff
            if v is None: continue
            if data_lo <= v < data_hi:
                s = getstr(v)
                if s: strs.add(s)
            elif mn in ('push', 'mov', 'cmp', 'and', 'test', 'add', 'sub', 'imul') and v >= 0x100 and v not in (0xffffffff,) and not (text_lo <= v < data_hi) and ins.operands[-1].type == CS_OP_IMM and op.type == CS_OP_IMM:
                consts.add(v)
    out[va] = {'size': size, 'name': name, 'strs': strs, 'calls': calls, 'consts': consts, 'disps': disps, 'vsl': vsl, 'imms': imms, 'nins': nins}
    seen += 1
    if seen % 20000 == 0: print(which, seen, flush=True)
pickle.dump(out, open('/home/claude/p/feat2_%s.pkl' % which, 'wb'))
print(which, 'done', len(out), flush=True)
