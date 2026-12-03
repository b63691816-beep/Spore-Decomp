#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}

namespace rw {
    class DeprecatedProxiedPtrType_rw__core__arena__Arena_
    {
    public:
        DeprecatedProxiedPtrType_rw__core__arena__Arena_(rw::core::arena::Arena * *);
        rw::core::arena::Arena * operator*();
        rw::core::arena::Arena * * operator->();
        rw::core::arena::Arena * * operator=(rw::core::arena::Arena * *);
    private:
        rw::core::arena::Arena * * m_forwardTo;  // 0x0
    };

    static_assert(sizeof(DeprecatedProxiedPtrType_rw__core__arena__Arena_) == 0x4, "rw::DeprecatedProxiedPtrType_rw__core__arena__Arena_ size mismatch vs pre-release PDB");
}
