#!/usr/bin/env python3
"""Collapse flat members that share the same offset (PDB union flattened by the dumper) into an anonymous union.
Only POD members: pointers / primitive scalars / arrays of those (class-type values are skipped: C++03 forbids ctor types in union, C2621).
Only top-level members of the main class (nesting depth tracked). Old lines stay inside the union (not commented), union keeps names.
Dry-run default; --apply backs up to build/backups/<ts>_unions/."""
import re,sys,os,shutil,time,argparse
ap=argparse.ArgumentParser();ap.add_argument('--list',required=True);ap.add_argument('--apply',action='store_true');a=ap.parse_args()
PRIM={'char','short','int','long','float','double','bool','bool8','unsigned','signed','int8','int16','int32','int64','uint8','uint16','uint32','uint64','size_t','wchar_t','__int64'}
FIELD=re.compile(r'^(\s*)((?:const\s+)?[A-Za-z_][\w: ]*?(?:\s*\*)*)\s*(\*?\s*\w+)(\[\d+\])?;\s*//\s*0x([0-9a-fA-F]+)\b(.*)$')
def pod(t):
    t=t.replace('const ','').strip()
    if t.endswith('*'): return True
    return all(w in PRIM for w in t.split())
ts=time.strftime('%Y%m%d_%H%M%S'); bk=f'build/backups/{ts}_unions'; tot=0; nfiles=0
for h in [l.strip().replace('\\','/') for l in open(a.list) if l.strip()]:
    raw=open(h,encoding='utf8',errors='ignore',newline='').read(); nl='\r\n' if '\r\n' in raw else '\n'; L=raw.split(nl)
    depth=0; mem=[]  # (idx, off, pod)
    cdepth=None
    for i,l in enumerate(L):
        s=l.strip()
        if re.match(r'^(class|struct|union)\s+\w+[^;]*$',s) and not s.endswith(';') and cdepth is None and 'static_assert' not in s: pass
        # crude depth: track braces
        o=l.count('{'); c=l.count('}')
        m=FIELD.match(l)
        if m and depth>=1 and not s.startswith('static') and '(' not in l:
            mem.append((i,depth,int(m.group(5),16),pod(m.group(2)),m))
        depth+=o-c
    # group same-depth consecutive same offsets
    out=[];i=0;ch=False
    byline={}
    k=0
    groups=[]
    while k<len(mem):
        j=k
        while j+1<len(mem) and mem[j+1][1]==mem[k][1] and mem[j+1][2]==mem[k][2] and mem[j+1][0]-mem[j][0]==1: j+=1
        if j>k and all(x[3] for x in mem[k:j+1]) and (mem[k][1]>=1):
            # skip if already inside a union (previous non-empty line contains 'union')
            prev=L[mem[k][0]-1].strip()
            if not (prev.startswith('union') or prev=='{' ):
                groups.append((mem[k][0],mem[j][0]))
        k=j+1
    if not groups: continue
    for (s0,e0) in reversed(groups):
        ind=re.match(r'\s*',L[s0]).group(0)
        L[s0:e0+1]=[ind+'union { // overlapping PDB members (flattened union)']+['    '+x for x in L[s0:e0+1]]+[ind+'};']
        tot+=1; ch=True; print(f'{h}:{s0+1}-{e0+1}: union of {e0-s0+1} members')
    nfiles+=ch
    if ch and a.apply:
        os.makedirs(os.path.dirname(os.path.join(bk,h)),exist_ok=True); shutil.copy2(h,os.path.join(bk,h))
        open(h,'w',encoding='utf8',newline='').write(nl.join(L))
print('groups:',tot,'files:',nfiles)
