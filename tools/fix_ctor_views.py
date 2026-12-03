#!/usr/bin/env python3
"""Overlapping array/class VIEW members whose element type has a constructor cannot go into a C++03 union (C2621).
Policy (same as the agreed decision for checkerlib matrices): keep the storage members, comment out the redundant view member
(old line kept as a comment). Candidate = member whose offset repeats an earlier member's offset (or is below it);
applied only if g++ -m32 -malign-double then reports sizeof == PDB size EXACTLY. Dry-run default; --apply backs up to build/backups/<ts>_ctorviews/.
WARNING: decompiled code that uses the commented view (e.g. Targets[i]) must be adapted later."""
import re,os,sys,shutil,time,argparse,importlib.util
ap=argparse.ArgumentParser();ap.add_argument('--list',required=True);ap.add_argument('--apply',action='store_true');a=ap.parse_args()
sys.argv=['x','--list',a.list]
spec=importlib.util.spec_from_file_location('uv',os.path.join(os.path.dirname(__file__),'fix_union_views.py')); uv=importlib.util.module_from_spec(spec); spec.loader.exec_module(uv)
ts=time.strftime('%Y%m%d_%H%M%S'); bk=f'build/backups/{ts}_ctorviews'; n=0
for h in [l.strip().replace('\\','/') for l in open(a.list) if l.strip() and os.path.exists(l.strip().replace('\\','/'))]:
    raw=open(h,encoding='utf8',errors='ignore',newline='').read(); nl='\r\n' if '\r\n' in raw else '\n'; L=raw.split(nl); m=uv.SA.search(raw)
    if not m: continue
    qual=m[3]; want=int(m[2],0); inc=h[len('headers/'):]
    mem=uv.members(L,qual)
    cands=[k for k in range(1,len(mem)) if any(mem[j][1]>=mem[k][1] for j in range(k))]
    cur=uv.gsize(inc,qual,h)
    if cur is None or cur==want or not cands: continue
    done=[]
    for k in reversed(cands):
        i=mem[k][0]; T=L[:i]+[re.sub(r'^(\s*)',r'\1// view (C++03: ctor type in union): ',L[i],1)]+L[i+1:]
        tmp=h[:-2]+'.__cv.h'; open(tmp,'w',encoding='utf8',newline='').write(nl.join(T))
        sz=uv.gsize(inc[:-2]+'.__cv.h',qual,tmp); os.remove(tmp)
        if sz is not None and abs(sz-want)<abs(cur-want): L=T; cur=sz; done.append(L[i].strip()[:70])
        if cur==want: break
    if cur==want and done:
        n+=1; print('FIX',h,done)
        if a.apply:
            os.makedirs(os.path.dirname(os.path.join(bk,h)),exist_ok=True); shutil.copy2(h,os.path.join(bk,h)); open(h,'w',encoding='utf8',newline='').write(nl.join(L))
print('fixed',n)
