#!/usr/bin/env python3
"""Общий фикс дамп-бага: 1D-массив `T name[K]` где K — размер поля в БАЙТАХ (а не число элементов).
Безопасная сигнатура: правлю ТОЛЬКО если K == (offset следующего поля - offset этого) и K делится
на sizeof(T), и число элементов != K. sizeof(T): примитивы/указатели + поиск static_assert у класса.
Для char/1-байтовых типов K==count => правка не срабатывает (и не нужна). Старое — в комментарий.
Dry-run; --apply. --dir ограничивает область. Правила 3/5. Финальная проверка — cl (пробник)."""
import argparse, os, re, glob

ap = argparse.ArgumentParser(); ap.add_argument('--dir', default='headers'); ap.add_argument('--apply', action='store_true'); a = ap.parse_args()
PRIM = {'float':4,'int':4,'unsigned int':4,'unsigned long':4,'long':4,'unsigned short':2,'short':2,
        'wchar_t':2,'bool8':1,'char':1,'unsigned char':1,'signed char':1,'double':8,'bool':1,
        '__int64':8,'unsigned __int64':8,'long long':8,'unsigned long long':8,'uint64':8,'int64':8,
        'int8':1,'uint8':1,'int16':2,'uint16':2,'int32':4,'uint32':4,'bool32':4}
_cache = {'rw::audio::core::PlugIn::Attribute_t': 8}  # вложенные union/типы без собственного заголовка
def sizeof_type(t, root):
    t = t.strip()
    if '*' in t: return 4
    if t in PRIM: return PRIM[t]
    if t in _cache: return _cache[t]
    v = None
    p = os.path.join(root, *t.replace('::','/').split('/')) + '.h'
    if os.path.exists(p):
        m = re.search(r'static_assert\(sizeof\([\w:]+\)\s*==\s*(0x[0-9a-fA-F]+|\d+)', open(p,encoding='utf-8',errors='replace').read())
        if m: v = int(m.group(1), 0)
    _cache[t] = v; return v
RX_ARR = re.compile(r'^(\s*)([A-Za-z_][\w:<>*& ]*?)\s+(\w+)\[(\d+)\];\s*//\s*(0x[0-9a-fA-F]+)\s*$')
RX_OFF = re.compile(r'//\s*(0x[0-9a-fA-F]+)\s*$')
tot=fixed=skip=0
for p in sorted(glob.glob(os.path.join(a.dir,'**','*.h'), recursive=True)):
    txt=open(p,'rb').read().decode('utf-8','surrogateescape'); eol='\r\n' if '\r\n' in txt else '\n'
    L=txt.split(eol); ch=False
    # размер класса для последнего члена — только если в файле ровно один static_assert(sizeof)
    sizes=re.findall(r'static_assert\(sizeof\([\w:]+\)\s*==\s*(0x[0-9a-fA-F]+|\d+)', txt)
    only_size=int(sizes[0],0) if len(sizes)==1 else None
    for i,ln in enumerate(L):
        if 'reconstructed' in ln or 'static' in ln: continue
        m=RX_ARR.match(ln)
        if not m: continue
        ind,typ,name,K,off=m.group(1),m.group(2).strip(),m.group(3),int(m.group(4)),int(m.group(5),16)
        nxt=None
        for ln2 in L[i+1:]:
            mo=RX_OFF.search(ln2)
            if mo and ';' in ln2:
                o2=int(mo.group(1),16)
                if o2>off: nxt=o2; break
        if nxt is None and only_size is not None and only_size>off:
            nxt=only_size            # последний член: конец = размер класса (при единственном static_assert)
        if nxt is None: continue
        span=nxt-off
        if K!=span: continue          # сигнатура байт-размерности: объявленный размер == байтовому пролёту
        es=sizeof_type(typ,'headers')
        if not es or span%es: continue
        cnt=span//es
        if cnt==K: continue            # char и т.п.: уже корректно
        tot+=1
        L[i]='%s%s %s[%d];  // %s  (was [%d] in PDB dump: dim was bytes, sizeof(%s)=%d)'%(ind,typ,name,cnt,hex(off),K,typ,es)
        print('FIX',os.path.relpath(p,a.dir),'%s[%d]->[%d]'%(name,K,cnt)); fixed+=1; ch=True
    if ch and a.apply: open(p,'wb').write(eol.join(L).encode('utf-8','surrogateescape'))
print('1D byte-dim: исправлено=%d apply=%s'%(fixed,a.apply))
