#!/usr/bin/env python3
"""host_run.py - build and run src/auto/c on Linux (i386, no glibc) to find startup crashes without Windows.
Objects: /tmp/ctier_obj/*.o from check_ctier_link.py. Usage: host_run.py [--winmain] [--timeout S] [args...]"""
import os, re, subprocess, sys, bisect, collections
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
AUTO = os.path.join(ROOT, 'src/auto/c')
OBJ = '/tmp/ctier_obj'
ELF = '/tmp/host.elf'

def gen_nargs():
    out = []
    for l in open(os.path.join(AUTO, 'ghidra_imports.c')):
        m = re.match(r'u32 (\w+)\((.*?)\) \{ static void \*p;', l)
        if m:
            n = 0 if m.group(2) == 'void' else m.group(2).count(',') + 1
            out.append('  { "%s", %d },\n' % (m.group(1), n))
    p = os.path.join(HERE, 'host_nargs.inc')
    s = ''.join(out)
    if not os.path.exists(p) or open(p).read() != s:
        open(p, 'w').write(s)

def build():
    gen_nargs()
    so = '/tmp/host_shim.o'
    cc = ['gcc', '-m32', '-O1', '-ffreestanding', '-fno-builtin', '-fno-stack-protector', '-fshort-wchar', '-fno-pie',
          '-fno-omit-frame-pointer', '-Wall', '-Wno-unused-function', '-Wno-misleading-indentation', '-c', '-o', so, os.path.join(HERE, 'host_shim.c')]
    subprocess.check_call(cc)
    objs = sorted(os.path.join(OBJ, f[:-2] + '.o') for f in os.listdir(AUTO) if f.endswith('.c'))
    miss = [o for o in objs if not os.path.exists(o)]
    if miss:
        sys.exit('missing objects (run check_ctier_link.py): %s' % miss[:5])
    libgcc = subprocess.check_output(['gcc', '-m32', '-print-libgcc-file-name']).decode().strip()
    ld = ['gcc', '-m32', '-nostdlib', '-static', '-no-pie', '-Wl,-e,_start', '-Wl,--no-warn-rwx-segments', '-o', ELF, so] + objs + [libgcc]
    r = subprocess.run(ld, capture_output=True, text=True)
    if r.returncode:
        r2 = subprocess.run([a for a in ld if a != '-Wl,--no-warn-rwx-segments'], capture_output=True, text=True)
        if r2.returncode:
            sys.stderr.write(r2.stderr[-6000:]); sys.exit(1)

def symtab():
    syms = []
    for l in subprocess.check_output(['nm', '-n', ELF]).decode().splitlines():
        p = l.split()
        if len(p) == 3 and p[1] in 'tTwW':
            syms.append((int(p[0], 16), p[2]))
    return syms

def symbolize(text, syms):
    addrs = [a for a, _ in syms]
    def name(a):
        i = bisect.bisect_right(addrs, a) - 1
        return '%s+0x%x' % (syms[i][1], a - syms[i][0]) if i >= 0 else '?'
    out = []
    for l in text.splitlines():
        m = re.match(r'BT ([0-9a-f]{8})', l)
        if m:
            l = '  at %s  %s' % (m.group(1), name(int(m.group(1), 16)))
        else:
            m = re.search(r'eip=([0-9a-f]{8})', l)
            if m:
                l += '  [%s]' % name(int(m.group(1), 16))
        out.append(l)
    return '\n'.join(out)

def main():
    args = sys.argv[1:]
    timeout = 120
    if '--timeout' in args:
        i = args.index('--timeout'); timeout = int(args[i + 1]); del args[i:i + 2]
    if '--nobuild' in args:
        args.remove('--nobuild')
    else:
        build()
    try:
        r = subprocess.run([ELF] + args, capture_output=True, timeout=timeout)
        out = r.stdout.decode('latin1') + r.stderr.decode('latin1')
        out += '\n[host_run] exit code %d\n' % r.returncode
    except subprocess.TimeoutExpired as e:
        out = (e.stdout or b'').decode('latin1') + (e.stderr or b'').decode('latin1') + '\n[host_run] TIMEOUT %ds\n' % timeout
    out = symbolize(out, symtab())
    open('/tmp/host_run.log', 'w').write(out)
    # --keep-going: сводка падений по функции, где упало (и по вызывающей)
    crashes = re.findall(r'CRASH signal (\d+) at eip=\w+ fault addr=(\w+) \(stage: [^)]*?(0x[0-9a-f]+)\).*?\n.*?\n  at \w+  (\S+)(?:\n  at \w+  (\S+))?', out)
    if crashes or os.path.exists('/tmp/host_crashes.txt'):
        by = collections.defaultdict(list)
        for sig, fa, va, f0, f1 in crashes: by[(sig, f0.split('+')[0], (f1 or '').split('+')[0])].append(va)
        summ = ['[host_run] %d crashes, by place:' % len(crashes)]
        for (sig, f0, f1), vas in sorted(by.items(), key=lambda kv: -len(kv[1])):
            summ.append('  %4d  sig %s in %s <- %s   inits %s' % (len(vas), sig, f0, f1, ' '.join(vas[:4])))
        open('/tmp/host_crashes.txt', 'w').write('\n'.join(summ) + '\n')
        out += '\n' + '\n'.join(summ[:40])
    lines = out.splitlines()
    print('\n'.join(lines[-60:]) if len(lines) > 60 else out)

if __name__ == '__main__':
    main()
