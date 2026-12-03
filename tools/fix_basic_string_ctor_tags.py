#!/usr/bin/env python3
"""Add missing ctor-disambiguation tag structs to eastl/basic_string_*.h (run from headers/).
Real EASTL basic_string has CtorSprintf/CtorDoNotInitialize/CtorConvert as nested empty classes;
gen_headers.py flattened instantiations reference them (`X::CtorSprintf`) but sometimes never define.
Dry-run by default; --apply to write. Per-file compile check; reverts if errors do not drop."""
import glob,re,subprocess,sys,shutil
apply='--apply' in sys.argv
def errs(f):
    r=subprocess.run(['g++','-fsyntax-only','-std=c++17','-I../tools','-I.','-x','c++','-'],
                     input='#include "compat.h"\n#include "%s"\n'%f,capture_output=True,text=True)
    return len([l for l in r.stderr.split('\n') if ' error' in l])
n_ok=n_bad=0
for f in sorted(glob.glob('eastl/basic_string_*.h')):
    t=open(f,encoding='utf-8',errors='ignore').read()
    used=[u for u in ('CtorSprintf','CtorDoNotInitialize','CtorConvert') if re.search(r'::'+u+r'\b',t)]
    missing=[u for u in used if not re.search(r'(class|struct)\s+'+u+r'\b\s*\{',t)]
    if not missing: continue
    # только собственный класс: тег должен принадлежать этому же basic_string (префикс имени файла)
    m=re.search(r'\n(\s*)class (basic_string_\w+)\n?\s*\{\s*\n(\s*)public:\n',t)
    if not m: print('SKIP (нет "public:" сразу после класса)',f); n_bad+=1; continue
    ind=m.group(3)+'    '
    block=''.join('%sclass %s\n%s{\n%s};\n'%(ind,u,ind,ind) for u in missing)
    new=t[:m.end()]+block+t[m.end():]
    b=errs(f)
    if not apply: print('would add',missing,'->',f.split('/')[-1][:80],'(errs now',b,')'); continue
    shutil.copy(f,'/tmp/bs_'+f.split('/')[-1]); open(f,'w').write(new); a=errs(f)
    if a<b: n_ok+=1; print('OK  ',b,'->',a,f.split('/')[-1][:80])
    else: shutil.copy('/tmp/bs_'+f.split('/')[-1],f); n_bad+=1; print('REVERT',b,'->',a,f.split('/')[-1][:80])
print('applied ok:',n_ok,'| skipped/reverted:',n_bad)
