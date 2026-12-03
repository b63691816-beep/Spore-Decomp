import pickle, struct, collections, csv, json
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM, CS_OP_MEM
def load(fn):
    d = open(fn, 'rb').read(); pe = struct.unpack_from('<I', d, 0x3c)[0]
    n = struct.unpack_from('<H', d, pe+6)[0]; osz = struct.unpack_from('<H', d, pe+20)[0]
    so = pe+24+osz; secs = []
    for i in range(n):
        nm, vs, va, rs, ro = struct.unpack_from('<8sIIII', d, so+40*i); secs.append((nm.rstrip(b'\0').decode(), 0x400000+va, max(vs, rs), ro, rs))
    return d, secs
pre_d, pre_s = load('/mnt/user-data/uploads/SporeApp_dump.exe'); ret_d, ret_s = load('/mnt/user-data/uploads/SporeApp.exe')
def drange(secs): return [(b, b+sz) for nm, b, sz, ro, rs in secs if nm in ('.rdata', '.data')]
pr, rr = drange(pre_s), drange(ret_s)
def inr(v, rg): return any(a <= v < b for a, b in rg)
def off(secs, va):
    for nm, b, sz, ro, rs in secs:
        if b <= va < b+min(sz, rs): return ro+va-b
md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
def refs(d, secs, rg, va, size):
    o = off(secs, va); out = []
    for ins in md.disasm(d[o:o+size], va):
        if ins.mnemonic in ('call', 'jmp') : continue
        for op in ins.operands:
            v = None
            if op.type == CS_OP_MEM and op.mem.base == 0 and op.mem.index == 0: v = op.mem.disp & 0xffffffff
            elif op.type == CS_OP_IMM: v = op.imm & 0xffffffff
            if v is not None and inr(v, rg) and v not in out: out.append(v)
    return out
P = pickle.load(open('feat2_dump.pkl', 'rb')); R = pickle.load(open('feat2_retail.pkl', 'rb'))
mp = pickle.load(open('map4.pkl', 'rb')); mp.update(pickle.load(open('loose_pairs.pkl', 'rb')))
pairs = {}
for p, r in mp.items():
    if p in P and r in R: pairs[(p, r)] = (refs(pre_d, pre_s, pr, p, P[p]['size']), refs(ret_d, ret_s, rr, r, R[r]['size']))
print('pairs with refs', len(pairs))
pickle.dump(pairs, open('dataref_pairs.pkl', 'wb'))
