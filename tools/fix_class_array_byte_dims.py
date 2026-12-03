#!/usr/bin/env python3
"""Fix `T x[N]` (T = class type) where N was written in BYTES by the PDB dumper.
Evidence required (all must hold): field offset comment `// 0xOFF`; span = next-field offset (or the
class's own static_assert size) - OFF; sizeof(T) from T's own header static_assert (PDB size, not g++);
N == span (bytes) and span % sizeof(T) == 0.  New N = span / sizeof(T). Old line kept in a comment.
Dry-run by default; --apply writes, backups to build/backups/<ts>_classdim/."""
import re,sys,os,shutil,time,argparse
ap=argparse.ArgumentParser();ap.add_argument('--list',required=True);ap.add_argument('--apply',action='store_true');ap.add_argument('--root',default='headers');ap.add_argument('--gpp',action='store_true',help='fallback: sizeof(T) via g++ -m32 (nested/unnamed types w/o own header); validate after!')
a=ap.parse_args()
PRIM={'char','short','int','long','float','double','bool','bool8','unsigned','signed','void','int8','int16','int32','int64','uint8','uint16','uint32','uint64','size_t','wchar_t'}
FIELD=re.compile(r'^(\s*)((?:const\s+)?[A-Za-z_][\w:]*(?: [A-Za-z_][\w:]*)?(?:<[^;>]*>)?)\s+(\w+)\[(\d+)\];(\s*//\s*0x([0-9a-fA-F]+).*)$')
OFFRE=re.compile(r'//\s*0x([0-9a-fA-F]+)')
SA=re.compile(r'static_assert\(sizeof\(([^)]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+)')
cache={}
PSZ={'short':2,'unsigned short':2,'int':4,'unsigned int':4,'long':4,'unsigned long':4,'float':4,'double':8,'int64':8,'uint64':8,'unsigned __int64':8,'__int64':8,'wchar_t':2,'int16':2,'uint16':2,'int32':4,'uint32':4,'bool8':1,'char':1,'unsigned char':1,'signed char':1,'uint8':1,'int8':1}
import subprocess,re as _re
def gsize(h,t):
    inc=h[len('headers/'):] if h.startswith('headers/') else h
    src=f'#include "compat.h"\n#include "{inc}"\ntemplate<int N> struct Sz;\nSz<sizeof({t})> v;\n'
    pth=f'/tmp/gs_{abs(hash((h,t)))}.cpp'; open(pth,'w').write(src)
    r=subprocess.run(['g++','-m32','-std=gnu++98','-fsyntax-only','-w','-fpermissive','-I/usr/include/x86_64-linux-gnu/c++/13','-I/tmp/inc','-I/usr/include/x86_64-linux-gnu','-I_tools','-Iheaders','-D__declspec(x)=__attribute__((x))','-Dalign(n)=aligned(n)',pth],capture_output=True,text=True); os.remove(pth)
    m=_re.search(r'Sz<(\d+)>',r.stderr); return int(m.group(1)) if m else None
def tsize(t):
    if t in cache: return cache[t]
    p=os.path.join(a.root,t.replace('::','/')+'.h'); r=None
    if os.path.exists(p):
        m=SA.search(open(p,encoding='utf8',errors='ignore').read())
        if m: r=int(m.group(2),0)
    cache[t]=r; return r
ts=time.strftime('%Y%m%d_%H%M%S'); bk=f'build/backups/{ts}_classdim'
tot=0
for h in [l.strip().replace('\\','/') for l in open(a.list) if l.strip()]:
    if not os.path.exists(h): continue
    raw=open(h,encoding='utf8',errors='ignore',newline='').read()
    nl='\r\n' if '\r\n' in raw else '\n'
    L=raw.split(nl); m=SA.search(raw); csz=int(m.group(2),0) if m else None
    offs=[(i,int(mm.group(1),16)) for i,l in enumerate(L) for mm in [OFFRE.search(l)] if mm and not l.strip().startswith('static') and not l.strip().startswith('//')]
    ch=False
    for k,(i,off) in enumerate(offs):
        m=FIELD.match(L[i])
        if not m: continue
        ind,T,name,N,tail,_=m.groups(); N=int(N)
        Tc=T.replace('const ','').strip()
        if T.endswith('*'): continue
        if Tc in PSZ: s0=PSZ[Tc]
        elif Tc.split('::')[-1] in PRIM: continue
        else: s0=None
        nxt=next((o for j,o in offs[k+1:] if o>off),None)
        if nxt is None: nxt=csz
        if nxt is None: continue
        span=nxt-off; s=s0 or tsize(Tc)
        if not s and a.gpp and N==span: s=gsize(h,T.replace('const ',''))
        if s and N==span and span%s==0 and N!=span//s:
            new=span//s
            print(f'{h}:{i+1}: {T} {name}[{N}] -> [{new}] (sizeof {s}, span {span})')
            L[i]=f'{ind}{T} {name}[{new}];{tail}  (was [{N}] in PDB dump: dim was bytes, sizeof({T.split("::")[-1]})={s})'
            ch=True; tot+=1
    if ch and a.apply:
        os.makedirs(os.path.dirname(os.path.join(bk,h)),exist_ok=True); shutil.copy2(h,os.path.join(bk,h))
        open(h,'w',encoding='utf8',newline='').write(nl.join(L))
print('fixes:',tot)
