#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4754, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DeprecatedProxiedPtrType_void_
    {
    public:
        DeprecatedProxiedPtrType_void_(void * *);
        void * * operator=(void * *);
        void * * operator->();
    private:
        void * * m_forwardTo;  // 0x0
    };

    static_assert(sizeof(DeprecatedProxiedPtrType_void_) == 0x4, "rw::DeprecatedProxiedPtrType_void_ size mismatch vs pre-release PDB");
}
