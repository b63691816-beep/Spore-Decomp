#!/usr/bin/env python3
"""Generalisation of hoist_eastl_includes.py: move ANY `#include "..."` found at brace depth>0 to the top of
the file (after #pragma once and existing top-level includes). Per-file compile check; reverts if errors do not
drop. usage (from headers/): hoist_any_includes.py <file> [<file> ...]   |  --list  to print candidates."""
import re,os,sys,subprocess,shutil
def errs(rel):
    r=subprocess.run(['g++','-fsyntax-only','-std=c++17','-I../tools','-I.','-x','c++','-'],
        input='#include "compat.h"\n#include "%s"\n'%rel,capture_output=True,text=True)
    return len([l for l in r.stderr.split('\n') if ' error' in l])
def find(p):
    L=open(p,encoding='utf-8',errors='ignore').read().split('\n'); d=0; out=[]
    for i,l in enumerate(L):
        c=re.sub(r'//.*','',l)
        if re.match(r'\s*#include "',l) and d>0: out.append(i)
        d+=c.count('{')-c.count('}')
    return L,out
def hoist(p):
    raw=open(p,encoding='utf-8',errors='ignore',newline='').read(); crlf='\r\n' in raw
    L,idx=find(p)
    take=[L[i].strip() for i in idx]; keep=[l for i,l in enumerate(L) if i not in set(idx)]
    take=[t for t in take if t not in keep and t.strip()!='#include "%s"'%p]   # не самоссылки, не дубли
    pos=0
    for i,l in enumerate(keep):
        if l.startswith('#pragma once'): pos=max(pos,i+1)
        elif l.startswith('#include'): pos=i+1
        elif l.startswith('namespace') or l.startswith('class '):
            if any(k.startswith('#pragma once') for k in keep[:i]): break
    out=keep[:pos]+take+keep[pos:]
    txt='\n'.join(out); txt=txt.replace('\n','\r\n') if crlf else txt
    open(p,'w',encoding='utf-8',newline='').write(txt); return take
if __name__=='__main__':
    a=sys.argv[1:]
    if a and a[0]=='--list':
        for root,_,fs in os.walk('.'):
            if root.startswith('./eastl'): continue
            for f in fs:
                if f.endswith('.h'):
                    p=os.path.join(root,f)[2:]
                    if find(p)[1]: print(p)
        sys.exit()
    for p in a:
        b=errs(p); bak='/tmp/hany_'+p.replace('/','__'); shutil.copy(p,bak); take=hoist(p); a2=errs(p)
        keep=a2<b
        if not keep: shutil.copy(bak,p)
        print('%-6s %-44s %3d -> %3d moved %d'%('KEEP' if keep else 'revert',p,b,a2,len(take)))
