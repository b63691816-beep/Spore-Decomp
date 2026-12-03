#!/usr/bin/env python3
"""PDB dump wrote C++ pointer-to-member-function members as plain function pointers `R (__thiscall *name)(args);  // 0xOFF`
(4 bytes). MSVC pointer-to-member-function is 8/12/16 bytes ({code ptr, adjustors...}). Evidence: the gap to the next member
offset (or the class size from static_assert) is 8, 12 or 16 -> append `int name_mfp_pad[(gap-4)/4];` right after the member
(layout identical to MSVC's {ptr, adj[, vbptr_off[, vtordisp]]}). Dry-run default; --apply backs up to build/backups/<ts>_mfp/."""
import re,os,sys,shutil,time,argparse
ap=argparse.ArgumentParser();ap.add_argument('--list',required=True);ap.add_argument('--apply',action='store_true');a=ap.parse_args()
SA=re.compile(r'static_assert\(sizeof\(([^)]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+),\s*"([^" ]+) size')
FP=re.compile(r'^(\s*)[^;(]*\(__thiscall \*(\w+)\)\([^;]*\);(\s*//\s*0x([0-9a-f]+))\s*$')
OFF=re.compile(r';\s*//\s*0x([0-9a-f]+)\b')
ts=time.strftime('%Y%m%d_%H%M%S'); bk=f'build/backups/{ts}_mfp'; tot=nf=0
for h in [l.strip().replace('\\','/') for l in open(a.list) if l.strip()]:
    if not os.path.exists(h): continue
    raw=open(h,encoding='utf8',errors='ignore',newline='').read(); nl='\r\n' if '\r\n' in raw else '\n'; L=raw.split(nl)
    m=SA.search(raw)
    if not m: continue
    qual=m[3]; csz=int(m[2],0); nm=re.escape(qual.split('::')[-1])
    dep=[];d=0
    for l in L: dep.append(d); d+=l.count('{')-l.count('}')
    body=None
    for i,l in enumerate(L):
        if re.match(r'^\s*(class|struct)\s+'+nm+r'\b[^;]*$',l.strip()) and not l.strip().endswith(';'): body=dep[i]+1;break
    if body is None: continue
    mem=[(i,int(OFF.search(l).group(1),16)) for i,l in enumerate(L) if dep[i]==body and OFF.search(l) and not l.strip().startswith(('static','typedef','//'))]
    ins=[]
    for k,(i,off) in enumerate(mem):
        f=FP.match(L[i])
        if not f: continue
        nxt=next((o for j,o in mem[k+1:] if o>off),csz)
        gap=nxt-off
        if gap in (8,12,16):
            ind=f.group(1); n=(gap-4)//4
            ins.append((i,f'{ind}int {f.group(2)}_mfp_pad[{n}];  // 0x{off+4:x}  (pointer-to-member-function = {gap} bytes in MSVC; PDB dump had a plain function pointer)'))
    if ins:
        print(h,[x[1].split('int ')[1].split(';')[0] for x in ins]); tot+=len(ins); nf+=1
        if a.apply:
            os.makedirs(os.path.dirname(os.path.join(bk,h)),exist_ok=True); shutil.copy2(h,os.path.join(bk,h))
            for i,t in sorted(ins,reverse=True): L.insert(i+1,t)
            open(h,'w',encoding='utf8',newline='').write(nl.join(L))
print('members:',tot,'headers:',nf)
