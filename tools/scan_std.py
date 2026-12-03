#!/usr/bin/env python3
"""scan_chunk variant with selectable -std. Usage: scan_std.py --std gnu++98 --dir headers --tools tools --offset N --count M [--only-listfile f]"""
import argparse, subprocess
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
ap=argparse.ArgumentParser()
for k in ('--std','--dir','--tools'): ap.add_argument(k,required=True)
ap.add_argument('--offset',type=int,default=0); ap.add_argument('--count',type=int,default=10**9)
ap.add_argument('--out',default=None); ap.add_argument('--list',default=None); ap.add_argument('--jobs',type=int,default=2)
a=ap.parse_args()
H=Path(a.dir).resolve(); T=Path(a.tools).resolve()
hs=sorted(H.rglob('*.h'))[a.offset:a.offset+a.count]
if a.list: hs=[H/l.strip() for l in open(a.list) if l.strip()]
def one(h):
    rel=h.relative_to(H).as_posix()
    r=subprocess.run(['g++','-c',f'-std={a.std}','-Werror=c++11-extensions','-Wno-long-long','-fsyntax-only',f'-I{T}',f'-I{H}','-x','c++','-'],
        input=f'#include "compat.h"\n#include "{rel}"\n',capture_output=True,text=True,timeout=30)
    err=next((l for l in r.stderr.splitlines() if 'error' in l),'')
    return rel,r.returncode==0,err
with ThreadPoolExecutor(a.jobs) as ex: res=list(ex.map(one,hs))
bad=[(r,e) for r,ok,e in res if not ok]
print(f'{len(res)-len(bad)}/{len(res)} ok ({a.std})')
if a.out:
    with open(a.out,'a') as f:
        for r,e in bad: f.write(f'{r}\t{e[:200]}\n')
