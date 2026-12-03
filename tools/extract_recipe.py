import re,os,sys,textwrap,shutil,subprocess
def comp(rel):
    r=subprocess.run(['g++','-fsyntax-only','-std=c++17','-I../tools','-I.','-x','c++','-'],input='#include "compat.h"\n#include "%s"\n'%rel,capture_output=True,text=True)
    return len([l for l in r.stderr.split('\n') if ' error' in l])
class _M:
    def __init__(self,a,b,s): self._a,self._b,self._s=a,b,s
    def group(self,i=0): return self._s[self._a:self._b]
def ext_block(s,kind,name):
    """найти вложенный блок по счёту скобок (отступы в PDB-дампах ненадёжны)"""
    m=re.search(r'^([ \t]*)'+kind+' '+re.escape(name)+r'\b[^\n{;]*\n?\s*\{',s,re.M)
    if not m: return None
    i=m.end(); d=1
    while d and i<len(s):
        c=s[i]
        if c=='{': d+=1
        elif c=='}': d-=1
        i+=1
    j=s.find(';',i); j=j+1 if j!=-1 else i
    if s[j:j+1]==';': j+=1
    if s[j:j+1]=='\n': j+=1
    return _M(s.rfind('\n',0,m.start())+1,j,s)
def run(owner_rel,nested_cls,enum_name=None,namespace=None):
    parts=owner_rel.split('/')
    namespace=namespace or '::'.join(parts[:-1]) if False else namespace
    if namespace is None:
        namespace='::'.join(parts[:-1]) if parts[0]=='EA' else parts[0]
        if parts[0]=='SP' and len(parts)>2: namespace='SP::'+'::'.join(parts[1:-1])
    nsopen=' '.join('namespace %s {'%x for x in namespace.split('::'))
    nsclose=' '.join('}' for _ in namespace.split('::'))
    own=os.path.basename(owner_rel)[:-2]
    p=owner_rel; s=open(p,encoding='utf-8').read()
    baks={}
    def bak(f):
        if f not in baks: baks[f]=open(f,encoding='utf-8',errors='ignore',newline='').read()
    bak(p)
    dirn=os.path.dirname(owner_rel)
    new_files=[]
    # ---- enum
    enum_ext=None
    if enum_name:
        me=ext_block(s,'enum',enum_name)
        body=textwrap.dedent(me.group(0))
        enums=re.findall(r'^\s*(k\w+)\s*=',body,re.M)
        scope=own+'_'+enum_name+'_Scope'
        ef=os.path.join(dirn,own+'_'+enum_name+'.h')
        open(ef,'w').write('#pragma once\n// Extracted from %s::%s::%s (nested enum) to break circular include.\n// Wrapped in a scope struct so enumerators stay scoped (unscoped hoist collides with other enumerators in %s).\n// The `using %s = ...` alias in %s preserves the original nested-name spelling.\n%s\n    struct %s {\n%s    };\n%s\n'%(namespace,namespace,own,namespace,enum_name,owner_rel,nsopen,scope,textwrap.indent(body,'        '),nsclose))
        new_files.append(ef)
        alias='        using %s = %s::%s::%s;\n'%(enum_name,namespace,scope,enum_name)
        alias+=''.join('        static const %s %s = %s::%s::%s;\n'%(enum_name,e,namespace,scope,e) for e in enums)
        s=s.replace(me.group(0),alias)
        enum_ext=(scope,ef)
    # ---- class
    mc=ext_block(s,'class',nested_cls); body=textwrap.dedent(mc.group(0))
    newname=own+'_'+nested_cls
    body=re.sub(r'class '+nested_cls+r'\b','class '+newname,body)
    body=re.sub(r'\b'+nested_cls+r'\(',newname+'(',body)
    body=re.sub(r'~'+nested_cls+r'\b','~'+newname,body)
    if enum_name:
        body=body.replace('%s::%s::%s'%(namespace,own,enum_name),'%s::%s::%s'%(namespace,enum_ext[0],enum_name))
    body=re.sub(re.escape('%s::%s::%s'%(namespace,own,nested_cls))+r'(?![A-Za-z_0-9])','%s::%s'%(namespace,newname),body)
    cf=os.path.join(dirn,newname+'.h')
    hdr='#pragma once\n'
    if enum_name: hdr+='#include "%s/%s_%s.h"\n'%(dirn,own,enum_name)
    hdr+='// Extracted from %s::%s::%s (nested class) to break circular include.\n// %s includes an eastl container of this type before %s is fully parsed.\n// The `using %s = %s::%s;` alias in %s preserves the original nested-name spelling.\n%s\n%s%s\n'%(namespace,namespace,own,owner_rel,own,nested_cls,namespace,newname,owner_rel,nsopen,textwrap.indent(body,'    '),nsclose)
    open(cf,'w').write(hdr); new_files.append(cf)
    # --- авто-подтяжка include: пробуем добавить top-level include/forward-declare владельца по одному,
    #     оставляем те, что снижают число ошибок В САМОМ extract-файле
    owner_head=[]
    for l in open(owner_rel,encoding='utf-8',errors='ignore').read().split('\n')[:40]:
        if l.startswith('#include "'):
            if 'eastl/' in l or newname in l or (own+'_') in l: continue
            owner_head.append(l)
        elif re.match(r'namespace [\w:{} ]*\{ *(class|struct|enum) \w+; *\}+',l):
            owner_head.append(l)
    cur=comp(cf)
    for l in owner_head:
        if cur==0: break
        t=open(cf,encoding='utf-8').read()
        if l in t: continue
        open(cf,'w',encoding='utf-8').write(t.replace('#pragma once\n','#pragma once\n'+l+'\n',1))
        n2=comp(cf)
        if n2<cur: cur=n2
        else: open(cf,'w',encoding='utf-8').write(t)
    extract_errs=cur
    s=s.replace(mc.group(0),'        using %s = %s::%s;\n'%(nested_cls,namespace,newname))
    inc='#include "%s/%s.h"\n'%(dirn,newname)
    first=re.search(r'^#include "[^"\n]+"\n',s,re.M) or re.search(r'^#pragma once\n',s,re.M)
    if first: s=s[:first.end()]+inc+s[first.end():]
    else: s=inc+s          # нет ни top-level include, ни pragma once
    open(p,'w').write(s)
    # ---- eastl wrappers
    changed=[]
    for f in sorted(x for x in os.listdir('eastl') if os.path.isfile('eastl/'+x)):
        fp='eastl/'+f
        t=open(fp,encoding='utf-8',errors='ignore').read()
        if ('#include "%s"'%owner_rel) in t and (('%s::%s::%s'%(namespace,own,nested_cls)) in t or f.startswith(('hash_map','map_','pair_','rbtree','rb_base','use_first','hash_node','hashtable','hash_code','rehash','ListNode','ListBase','list_','ListIterator','vector','VectorBase'))):
            body_t=t[t.find('namespace eastl'):]
            if re.search(re.escape(namespace)+'::'+own+r'([^_A-Za-z]|$)',body_t.replace('%s::%s::%s'%(namespace,own,nested_cls),'').replace('%s::%s::%s'%(namespace,own,enum_name or 'ZZ'),'')): continue
            bak(fp)
            t2=t.replace('#include "%s"'%owner_rel,'#include "%s/%s.h"'%(dirn,newname)); t2=re.sub(re.escape('%s::%s::%s'%(namespace,own,nested_cls))+r'(?![A-Za-z_0-9])','%s::%s'%(namespace,newname),t2)
            open(fp,'w').write(t2); changed.append(fp)
    return baks,new_files,changed
if __name__=='__main__':
    owner,nested,enum=sys.argv[1],sys.argv[2],(sys.argv[3] if len(sys.argv)>3 and sys.argv[3]!='-' else None)
    before=comp(owner)
    baks,newf,ch=run(owner,nested,enum)
    after=comp(owner)
    ex_bad=[x for x in newf if comp(x)>0]
    if ex_bad: print('  ВНИМАНИЕ: extract-файлы с ошибками:',[os.path.basename(x) for x in ex_bad])
    print(f'{owner}: errs {before} -> {after}; new={[os.path.basename(x) for x in newf]}; wrappers changed={len(ch)}')
    if after>=before:
        for f,c in baks.items(): open(f,'w',encoding='utf-8',newline='').write(c)
        for x in newf: os.remove(x)
        print('  REVERTED')
