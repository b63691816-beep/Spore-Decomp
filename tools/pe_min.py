"""Минимальный разбор PE32 (без pefile): секции, VA<->offset, чтение."""
import struct
class PE:
    def __init__(self, path):
        self.d = d = open(path, 'rb').read()
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        nsec = struct.unpack_from('<H', d, pe + 6)[0]
        optsz = struct.unpack_from('<H', d, pe + 20)[0]
        opt = pe + 24
        self.base = struct.unpack_from('<I', d, opt + 28)[0]
        self.secs = []
        for i in range(nsec):
            o = opt + optsz + i * 40
            name = d[o:o+8].rstrip(b'\0').decode('latin-1')
            vsz, va, rsz, roff, _, _, _, _, ch = struct.unpack_from('<IIIIIIHHI', d, o + 8)
            self.secs.append(dict(name=name, va=self.base + va, vsz=vsz, roff=roff, rsz=rsz, exec=bool(ch & 0x20000000)))
    def sec(self, va):
        for s in self.secs:
            if s['va'] <= va < s['va'] + max(s['vsz'], s['rsz']):
                return s
    def off(self, va):
        s = self.sec(va)
        if s and va - s['va'] < s['rsz']:
            return s['roff'] + va - s['va']
    def u32(self, va):
        o = self.off(va)
        return None if o is None else struct.unpack_from('<I', self.d, o)[0]
    def is_code(self, va):
        s = self.sec(va); return bool(s and s['exec'])
    def cstr(self, va, n=512):
        o = self.off(va)
        if o is None: return None
        e = self.d.find(b'\0', o, o + n)
        return self.d[o:e].decode('latin-1') if e >= 0 else None
