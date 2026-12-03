#!/usr/bin/env python3
"""Batch driver for extract_recipe.py. Run from headers/.
usage: run_extract_batch.py <owner_rel> <Nested1,Nested2,...> [more owner nested pairs...]
For each pair: snapshot owner+extract set, run extract_recipe, compile the WHOLE cluster
(owner, its extract-files, every eastl wrapper mentioning the owner), keep only if cluster fail-count dropped."""
import sys,os,re,subprocess,shutil,glob
def comp(f):
    r=subprocess.run(['g++','-fsyntax-only','-std=c++17','-I../tools','-I.','-x','c++','-'],
        input='#include "compat.h"\n#include "%s"\n'%f,capture_output=True,text=True)
    return len([l for l in r.stderr.split('\n') if ' error' in l])
def cluster(owner):
    own=os.path.basename(owner)[:-2]; d=os.path.dirname(owner)
    fs=[owner]+sorted(glob.glob(os.path.join(d,own+'_*.h')))
    key=own[1:] if own.startswith('c') and own[1:2].isupper() else own
    fs+=sorted(f for f in glob.glob('eastl/*.h') if own in os.path.basename(f) or (own in open(f,encoding='utf-8',errors='ignore').read()))
    return sorted(set(fs))
def fails(owner):
    return [f for f in cluster(owner) if comp(f)>0]
def main():
    a=sys.argv[1:]
    for i in range(0,len(a),2):
        owner=a[i]; nested=a[i+1].split(',')
        if not os.path.exists(owner): print('НЕТ',owner); continue
        before=fails(owner)
        snap={}
        for f in cluster(owner)+glob.glob('eastl/*.h'):
            pass
        snapdir='/tmp/batch_snap/'+os.path.basename(owner)[:-2]; shutil.rmtree(snapdir,ignore_errors=True); os.makedirs(snapdir)
        # снимок только затрагиваемых: владелец + все eastl, упоминающие владельца
        touched=[owner]+[f for f in glob.glob('eastl/*.h') if os.path.basename(owner)[:-2] in open(f,encoding='utf-8',errors='ignore').read()]
        for f in touched: shutil.copy(f,snapdir+'/'+f.replace('/','__'))
        newfiles_before=set(glob.glob(os.path.dirname(owner)+'/*.h') if os.path.dirname(owner) else glob.glob('*.h'))
        for n in nested:
            subprocess.run([sys.executable,'../tools/extract_recipe.py',owner,n,'-'],capture_output=True,text=True)
        after=fails(owner)
        ok = len(after)<len(before)
        if not ok:
            for f in touched: shutil.copy(snapdir+'/'+f.replace('/','__'),f)
            for f in set(glob.glob(os.path.dirname(owner)+'/*.h') if os.path.dirname(owner) else glob.glob('*.h'))-newfiles_before: os.remove(f)
        print('%-42s %-6s cluster fails %3d -> %3d  (%s)'%(owner,'KEEP' if ok else 'REVERT',len(before),len(after),','.join(nested)))
main()
