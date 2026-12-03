import struct, sys, json
d = open('/mnt/user-data/uploads/App1.pdb','rb').read()
bs, fpm, nblocks, dirsz, _, dirptr = struct.unpack_from('<IIIIII', d, 0x20)
def blocks(lst): return b''.join(d[b*bs:(b+1)*bs] for b in lst)
nd = (dirsz + bs - 1)//bs
bigptr = struct.unpack_from('<%dI' % nd, blocks([dirptr]) if False else d[dirptr*bs:dirptr*bs+4*nd]) if False else None
# directory block map: list of block numbers of the directory, stored in block dirptr
dirblocks = struct.unpack_from('<%dI' % nd, d, dirptr*bs)
dr = blocks(dirblocks)[:dirsz]
ns = struct.unpack_from('<I', dr, 0)[0]
sizes = struct.unpack_from('<%dI' % ns, dr, 4)
off = 4 + 4*ns
streams = []
for s in sizes:
    if s == 0xffffffff: streams.append(None); continue
    n = (s + bs - 1)//bs
    streams.append(list(struct.unpack_from('<%dI' % n, dr, off))); off += 4*n
def stream(i):
    sz = sizes[i]
    return blocks(streams[i])[:sz]
dbi = stream(3)
ver, sig, age, gsi, pdbver, psi, pdbver2, symrec, rbld, rbldver, modsz, seccon, secmap, fileinfo, tsmap, mfc, dbgh, ec, flags, machine = struct.unpack_from('<iIIHHHHHHHiiiiiIiiHH', dbi, 0)[:20] if False else (None,)*20
# DBI header (64 bytes): sig i32, ver u32, age u32, gsiStream u16, buildNum u16, psiStream u16, pdbDllVer u16, symRecStream u16, pdbDllRbld u16, modInfoSize i32, secContrSize i32, secMapSize i32, srcInfoSize i32, typeServerMapSize i32, mfcIndex u32, dbgHdrSize i32, ecSize i32, flags u16, machine u16, pad u32
h = struct.unpack_from('<iIIHHHHHHiiiiiIiiHHI', dbi, 0)
gsiS, psiS, symS = h[3], h[5], h[7]
modsz, secc, secm, srcsz, tsm, mfc, dbghsz = h[9], h[10], h[11], h[12], h[13], h[14], h[15]
dbg_off = 64 + modsz + secc + secm + srcsz + tsm + h[16]*0 
ecsz = h[16]
dbg_off = 64 + modsz + secc + secm + srcsz + tsm + ecsz
dbgs = struct.unpack_from('<%dH' % (dbghsz//2), dbi, dbg_off)
sechdr_stream = dbgs[5]
sh = stream(sechdr_stream)
secs = []
for i in range(len(sh)//40):
    nm, vs, va, rs, ro = struct.unpack_from('<8sIIII', sh, i*40)
    secs.append((nm.rstrip(b'\0').decode(), va, vs))
sr = stream(symS)
pubs = []
p = 0
while p + 4 <= len(sr):
    ln, ty = struct.unpack_from('<HH', sr, p)
    if ty == 0x110e:
        flags, o, seg = struct.unpack_from('<IIH', sr, p+4)
        name = sr[p+14:p+2+ln].split(b'\0')[0].decode('latin1')
        if 1 <= seg <= len(secs):
            pubs.append((name, secs[seg-1][1] + o, seg, flags))
    p += 2 + ln
print('streams', ns, 'sections', secs[:4], 'publics', len(pubs), file=sys.stderr)
json.dump({'secs': secs, 'pubs': pubs}, open('/home/claude/p/pubs.json','w'))
