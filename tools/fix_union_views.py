#!/usr/bin/env python3
"""Rebuild flattened PDB unions whose members come as 'views' (offset DEcreases):
   a b c d   // 0x0 0x1 0x2 0x3      -> union { struct{a b c d;}; T whole; };
Search: for the first offset decrease, candidate union = [runA start .. runB end]; every candidate span is validated with
g++ -m32 -malign-double: the class's static_assert size must match EXACTLY, header must compile. Best-effort oracle (NOT MSVC):
re-run vs_cl_check --layout afterwards.  Dry-run by default; --apply writes + backups build/backups/<ts>_views/."""
import re,os,sys,subprocess,shutil,time,argparse,concurrent.futures as cf
ap=argparse.ArgumentParser();ap.add_argument('--list',required=True);ap.add_argument('--apply',action='store_true');ap.add_argument('--jobs',type=int,default=4);a=ap.parse_args()
SA=re.compile(r'static_assert\(sizeof\(([^)]+)\)\s*==\s*(0x[0-9a-fA-F]+|\d+),\s*"([^" ]+) size')
MEM=re.compile(r'^(\s*)([\w:<>\* ,]+?)\s(\*?\w+(?:\[\d+\])?);(\s*//\s*0x([0-9a-f]+)\b.*)$')
GCC=['g++','-m32','-malign-double','-std=gnu++98','-fsyntax-only','-w','-fpermissive','-I/usr/include/x86_64-linux-gnu/c++/13','-I/tmp/inc','-I/usr/include/x86_64-linux-gnu','-I_tools','-Iheaders','-D__declspec(x)=__attribute__((x))','-Dalign(n)=aligned(n)']
def gsize(inc,qual,text_path):
    src=f'#include "compat.h"\n#include "{inc}"\ntemplate<int N> struct Sz;\nSz<sizeof({qual})> v;\n'
    p=f'/tmp/uv_{os.getpid()}_{abs(hash(text_path))}.cpp'; open(p,'w').write(src)
    r=subprocess.run(GCC+[p],capture_output=True,text=True); os.remove(p)
    if 'error' in r.stderr and 'Sz<' not in r.stderr: return None
    m=re.search(r'Sz<(\d+)>',r.stderr)
    return int(m.group(1)) if m else None
def members(L,qual=None):
    """data members of the MAIN class only (brace depth of its body); nested class bodies are ignored"""
    dep=[];d=0
    for l in L: dep.append(d); d+=l.count('{')-l.count('}')
    body=None
    if qual:
        nm=re.escape(qual.split('::')[-1])
        for i,l in enumerate(L):
            if re.match(r'^\s*(class|struct)\s+'+nm+r'\b[^;]*$',l.strip()) and not l.strip().endswith(';'):
                body=dep[i]+1; break
    out=[]
    for i,l in enumerate(L):
        m=MEM.match(l)
        if m and '(' not in l.split('//')[0] and not l.strip().startswith(('static','typedef','//')) and (body is None or dep[i]==body): out.append((i,int(m[5],16),m))
    return out
def build(L,mem,a0,starts,e,ptrdiv=False):
    """union over members a0..e-1; `starts` = member indexes where a new view (run) begins (first is a0)"""
    i0=mem[a0][0]; i1=mem[e-1][0]
    idx={mem[k][0] for k in range(a0,e)}
    for j in range(i0,i1+1):
        if j not in idx and L[j].strip() and not L[j].strip().startswith('//'): return None
    ind=mem[a0][2][1]
    def fix(line):
        if ptrdiv:
            m=re.match(r'^(.*\*\s*\w+)\[(\d+)\](;.*)$',line)
            if m and int(m[2])%4==0: return f'{m[1]}[{int(m[2])//4}]{m[3]}  // was [{m[2]}]: dim was bytes'
        return line
    runs=[list(range(starts[k],(starts[k+1] if k+1<len(starts) else e))) for k in range(len(starts))]
    out=[ind+'union {  // views of the same storage (PDB dump had them flattened)']
    for run in runs:
        if len(run)==1: out.append(fix(L[mem[run[0]][0]]).replace(ind,ind+'    ',1))
        else:
            out.append(ind+'    struct {')
            out+=[fix(L[mem[k][0]]).replace(ind,ind+'        ',1) for k in run]
            out.append(ind+'    };')
    out.append(ind+'};')
    return i0,i1,out
def process(h):
    raw=open(h,encoding='utf8',errors='ignore',newline='').read(); nl='\r\n' if '\r\n' in raw else '\n'
    L=raw.split(nl); m=SA.search(raw)
    if not m: return h,None,'no static_assert'
    qual=m[3]; want=int(m[2],0); inc=h[len('headers/'):]
    done=0
    orig=list(L)
    cur=gsize(inc,qual,h)
    if cur is None: return h,None,'orig does not compile/size'
    for _ in range(6):
        if cur==want: break
        mem=members(L,qual)
        a0=None
        for k in range(len(mem)):
            if any(mem[j][1]==mem[k][1] for j in range(k+1,len(mem))): a0=k;break
        if a0 is None: break
        S=mem[a0][1]; starts=[a0]+[j for j in range(a0+1,len(mem)) if mem[j][1]==S]
        best=None
        for e in range(starts[-1]+1,len(mem)+1):
            for pd in (False,True):
                r=build(L,mem,a0,starts,e,pd)
                if not r: continue
                i0,i1,new=r; T=L[:i0]+new+L[i1+1:]
                tmp=h[:-2]+'.__uv.h'; open(tmp,'w',encoding='utf8',newline='').write(nl.join(T))
                sz=gsize(inc[:-2]+'.__uv.h',qual,tmp); os.remove(tmp)
                if sz is None: continue
                dd=abs(sz-want)
                if dd<abs(cur-want) and (best is None or dd<best[0]): best=(dd,sz,T)
        if not best: break
        cur=best[1]; L=best[2]; done+=1
        # next iteration must look for a *different* group: members already inside the new union are at deeper depth (ignored)
    if cur!=want: return h,None,'no exact match'
    if done: return h,nl.join(L),f'{done} union view(s)'
    return h,None,'no exact match'
if __name__=='__main__':
    hs=[l.strip().replace('\\','/') for l in open(a.list) if l.strip() and os.path.exists(l.strip().replace('\\','/'))]
    ts=time.strftime('%Y%m%d_%H%M%S'); bk=f'build/backups/{ts}_views'; ok=0
    for h,txt,msg in cf.ThreadPoolExecutor(a.jobs).map(process,hs):
        if txt is not None:
            ok+=1; print('FIX ',h,msg)
            if a.apply:
                os.makedirs(os.path.dirname(os.path.join(bk,h)),exist_ok=True); shutil.copy2(h,os.path.join(bk,h)); open(h,'w',encoding='utf8',newline='').write(txt)
    print('fixed',ok,'of',len(hs))
