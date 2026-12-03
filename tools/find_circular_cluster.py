import re, subprocess
from pathlib import Path
from collections import Counter

HEADERS = Path("../headers")
TOOLS = Path(".")

ERROR_RE = re.compile(r'error: (.+)$', re.MULTILINE)
NESTED_RE = re.compile(r"[‘'](\w+)[’'] in namespace [‘']([\w:]+)[’'] does not name a type")
NOT_DECLARED_RE = re.compile(r"[‘']([\w:]+)[’'] has not been declared")
INCOMPLETE_RE = re.compile(r"incomplete type [‘'](?:class |struct )?([\w:]+)[’']")

def compile_one(rel):
    src = f'#include "compat.h"\n#include "{rel}"\n'
    proc = subprocess.run(
        ["g++", "-c", "-std=c++17", "-fsyntax-only",
         f"-I{TOOLS}", f"-I{HEADERS}", "-x", "c++", "-"],
        input=src, capture_output=True, text=True, timeout=20,
    )
    return proc.stderr

fails = [l.strip() for l in open("/tmp/failing_headers.txt") if l.strip()]

cluster = []
checked = 0
for rel in fails:
    err = compile_one(rel)
    checked += 1
    msgs = ERROR_RE.findall(err)
    owner = None
    for msg in msgs[:5]:  # check first few errors, not just the very first
        m = NESTED_RE.search(msg)
        if m:
            owner = m.group(2) + "::" + m.group(1)
            break
        m2 = NOT_DECLARED_RE.search(msg)
        if m2 and "::" in m2.group(1):
            owner = m2.group(1).rsplit("::", 1)[0]
            break
        m3 = INCOMPLETE_RE.search(msg)
        if m3 and "::" in m3.group(1):
            owner = m3.group(1).rsplit("::", 1)[0]
            break
    if owner:
        cluster.append((rel, owner))

print(f"Checked: {checked}, candidates: {len(cluster)}")
owner_counts = Counter(o for _, o in cluster)
for owner, cnt in owner_counts.most_common(40):
    print(f"  {cnt:4d}  {owner}")

with open("/tmp/circular_cluster.txt", "w") as f:
    for rel, owner in cluster:
        f.write(f"{rel}\t{owner}\n")
