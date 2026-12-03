import pickle, struct, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM, CS_OP_MEM
def load(fn):
    d = open(fn, 'rb').read(); pe = struct.unpack_from('<I', d, 0x3c)[0]
    n = struct.unpack_from('<H', d, pe+6)[0]; osz = struct.unpack_from('<H', d, pe+20)[0]
    so = pe+24+osz; secs = []
    for i in range(n):
        nm, vs, va, rs, ro = struct.unpack_from('<8sIIII', d, so+40*i); secs.append((nm.rstrip(b'\0').decode(), 0x400000+va, max(vs, rs), ro, rs))
    return d, secs
class Img:
    def __init__(s, fn):
        s.d, s.secs = load(fn); s.tlo = s.secs[0][1]; s.thi = s.tlo + s.secs[0][2]
        s.rlo = s.secs[1][1]; s.rhi = s.rlo + s.secs[1][2]
    def off(s, va):
        for nm, b, sz, ro, rs in s.secs:
            if b <= va < b+min(sz, rs): return ro+va-b
    def u32(s, va):
        o = s.off(va); return struct.unpack_from('<I', s.d, o)[0] if o is not None and o+4 <= len(s.d) else None
    def is_vt(s, v):
        if not (s.rlo <= v < s.rhi) or v & 3: return False
        a = s.u32(v)
        return a is not None and s.tlo <= a < s.thi
    def vslots(s, v, maxn=400):
        out = []
        for i in range(maxn):
            a = s.u32(v+4*i)
            if a is None or not (s.tlo <= a < s.thi): break
            out.append(a)
        return out
pre = Img('/mnt/user-data/uploads/SporeApp_dump.exe'); ret = Img('/mnt/user-data/uploads/SporeApp.exe')
P = pickle.load(open('feat_dump.pkl', 'rb')); Rt = pickle.load(open('feat_retail.pkl', 'rb'))
mp = pickle.load(open('map_all.pkl', 'rb'))
md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
def vtimms(img, F, va):
    code = img.d[img.off(va):img.off(va)+F[va]['size']]; out = []
    for ins in md.disasm(code, va):
        if ins.mnemonic == 'mov' and len(ins.operands) == 2 and ins.operands[1].type == CS_OP_IMM and ins.operands[0].type == CS_OP_MEM:
            v = ins.operands[1].imm & 0xffffffff
            if img.is_vt(v): out.append(v)
    return out
vtp = {}      # pre vtable -> retail vtable votes
for p, r in mp.items():
    a = vtimms(pre, P, p); b = vtimms(ret, Rt, r)
    if len(a) == 1 and len(b) == 1: vtp.setdefault(a[0], collections.Counter())[b[0]] += 1
vtmap = {a: c.most_common(1)[0][0] for a, c in vtp.items() if len(c) == 1}
print('vtable pairs', len(vtmap))
fm = collections.defaultdict(collections.Counter)
for a, b in vtmap.items():
    sa = pre.vslots(a); sb = ret.vslots(b)
    n = min(len(sa), len(sb))
    if abs(len(sa) - len(sb)) > 3: continue
    for i in range(n): fm[sa[i]][sb[i]] += 1
vm = {p: c.most_common(1)[0][0] for p, c in fm.items() if len(c) == 1}
gt = {0x401000+off: rv for off, rv, name, mod in pickle.load(open('cmp.pkl', 'rb'))['matched']}
ok = bad = 0
for p, r in vm.items():
    if p in gt:
        if gt[p] == r: ok += 1
        else: bad += 1
print('vtable-slot function pairs', len(vm), 'new vs map', len([p for p in vm if p not in mp]), 'gt check', ok, bad)
pickle.dump({'vtmap': vtmap, 'vm': vm}, open('vt.pkl', 'wb'))
