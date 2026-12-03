import re,os,subprocess,sys,shutil,json
def owners():
    res=[]
    for root,_,fs in os.walk('.'):
        if root.startswith('./eastl'): continue
        for f in fs:
            if not f.endswith('.h'): continue
            p=os.path.join(root,f)
            lines=open(p,encoding='utf-8',errors='ignore').read().split('\n')
            depth=0;found=[]
            for i,l in enumerate(lines):
                code=re.sub(r'//.*','',l)
                if re.match(r'\s*#include "eastl/',l) and depth>0: found.append(i)
                depth+=code.count('{')-code.count('}')
            if found: res.append(p[2:])
    return sorted(res)
def errs(rel):
    src='#include "compat.h"\n#include "%s"\n'%rel
    r=subprocess.run(['g++','-fsyntax-only','-std=c++17','-I../tools','-I.','-x','c++','-'],input=src,capture_output=True,text=True)
    return len([l for l in r.stderr.split('\n') if ' error' in l])
def hoist(rel):
    p=rel
    raw=open(p,encoding='utf-8',errors='ignore',newline='').read()
    crlf='\r\n' in raw
    lines=raw.replace('\r\n','\n').split('\n')
    depth=0;take=[];keep=[]
    for i,l in enumerate(lines):
        code=re.sub(r'//.*','',l)
        if re.match(r'\s*#include "eastl/',l) and depth>0: take.append(l.strip())
        else: keep.append(l)
        depth+=code.count('{')-code.count('}')
    # вставить после последнего top-level #include в шапке
    idx=0
    for i,l in enumerate(keep):
        if l.startswith('#pragma once'): idx=max(idx,i+1)
        elif l.startswith('#include'): idx=i+1
        elif l.startswith('namespace') or l.startswith('class ') or l.startswith('struct '):
            if any(k.startswith('#pragma once') for k in keep[:i]): break
    out=keep[:idx]+take+keep[idx:]
    txt='\n'.join(out)
    if crlf: txt=txt.replace('\n','\r\n')
    open(p,'w',encoding='utf-8',newline='').write(txt)
    return take
if __name__=='__main__':
    os.makedirs('/tmp/hoist_bak',exist_ok=True)
    ows=[o for o in owners() if o!='SP/cTribeGameBehaviorParty.h']
    print(len(ows),'owner-файлов')
    rep=[]
    for o in ows:
        b=errs(o)
        bak='/tmp/hoist_bak/'+o.replace('/','__'); shutil.copy(o,bak)
        take=hoist(o)
        a=errs(o)
        rep.append((o,b,a,len(take)))
        print(f'{o:45s} errs {b:3d} -> {a:3d}  moved {len(take)}')
    json.dump(rep,open('/tmp/hoist_report.json','w'))
