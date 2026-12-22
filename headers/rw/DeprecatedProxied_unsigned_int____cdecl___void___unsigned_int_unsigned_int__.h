#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54d2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__
    {
    public:
        typedef unsigned int (*__fptr_t)(void *, unsigned int, unsigned int);
        DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__(__fptr_t);
        operator __fptr_t();
        __fptr_t operator=(__fptr_t);
    private:
        __fptr_t m_forwardTo;  // 0x0
    };

    static_assert(sizeof(DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__) == 0x4, "rw::DeprecatedProxied_unsigned_int____cdecl___void___unsigned_int_unsigned_int__ size mismatch vs pre-release PDB");
}
