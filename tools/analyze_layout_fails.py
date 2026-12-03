#!/usr/bin/env python3
"""Группирует заголовки с несовпадением sizeof (C2118) из layout.summary.txt по категориям,
чтобы отделить корневые баги раскладки от каскадных (класс падает лишь потому, что встроенный тип мис-размерен).
Только чтение. Запуск: python tools/analyze_layout_fails.py [build/cl_check/layout.summary.txt]"""
import sys, re, collections, os

path = sys.argv[1] if len(sys.argv) > 1 else os.path.join('build', 'cl_check', 'layout.summary.txt')
files = []
for ln in open(path, encoding='utf-8', errors='replace'):
    m = re.match(r'\s+headers[\\/](.+\.h)\s*$', ln)
    if m:
        files.append(m.group(1).replace('\\', '/'))

def bucket(f):
    top = f.split('/', 1)[0]
    if top == 'eastl':
        name = f.split('/', 1)[1]
        for fam in ('BitsetBase', 'bitset', 'fixed_string', 'fixed_vector', 'fixed_hash_map',
                    'fixed_hash_multimap', 'fixed_hash_set', 'ListNode', 'ListBase', 'list_',
                    'hash_node', 'rbtree_node', 'pair_', 'mem_fun', 'intrusive', 'vector_map',
                    'generic_iterator', 'VectorBase', 'vector_'):
            if name.startswith(fam):
                return 'eastl/' + fam.rstrip('_')
        return 'eastl/<other>'
    if top == 'rw':
        sub = f.split('/')
        if len(sub) >= 3 and sub[1] in ('math', 'audio', 'collision', 'graphics', 'core', 'movie'):
            return 'rw/' + sub[1] + ('/' + sub[2] if sub[1] in ('math', 'audio', 'core') and len(sub) > 3 else '')
        return 'rw/<other>'
    if top == 'EA':
        sub = f.split('/')
        return 'EA/' + (sub[1] if len(sub) > 2 else '<root>')
    if top == 'checkerlib':
        return 'checkerlib (math union bug)'
    return top

cats = collections.Counter(bucket(f) for f in files)
print('Всего заголовков с C2118: %d\n' % len(files))
print('%-45s %s' % ('КАТЕГОРИЯ', 'ШТУК'))
print('-' * 55)
for k, v in cats.most_common():
    print('%-45s %d' % (k, v))
