#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54e0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DeprecatedProxiedPtrType_unsigned_int_
    {
    public:
        DeprecatedProxiedPtrType_unsigned_int_(unsigned int * *);
        unsigned int * operator*();
        unsigned int * * operator->();
        unsigned int * * operator=(unsigned int * *);
    private:
        unsigned int * * m_forwardTo;  // 0x0
    };

    static_assert(sizeof(DeprecatedProxiedPtrType_unsigned_int_) == 0x4, "rw::DeprecatedProxiedPtrType_unsigned_int_ size mismatch vs pre-release PDB");
}
