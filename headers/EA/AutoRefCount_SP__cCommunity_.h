#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b38a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommunity;
}

namespace EA {
    class AutoRefCount_SP__cCommunity_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCommunity * mpObject;  // 0x0
        AutoRefCount_SP__cCommunity_(SP::cCommunity *, EA::AutoRefCount_SP__cCommunity_::NoAddRef);
        AutoRefCount_SP__cCommunity_(const EA::AutoRefCount_SP__cCommunity_ *);
        AutoRefCount_SP__cCommunity_(SP::cCommunity *);
        AutoRefCount_SP__cCommunity_();
        ~AutoRefCount_SP__cCommunity_();
        EA::AutoRefCount_SP__cCommunity_ * operator=(SP::cCommunity *);
        SP::cCommunity * operator*();
        SP::cCommunity * operator->();
        operator SP::cCommunity *();
        void Reset();
        void Attach(SP::cCommunity *);
        SP::cCommunity * Detach();
        void * * AsPPVoidParam();
        SP::cCommunity * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCommunity_) == 0x4, "EA::AutoRefCount_SP__cCommunity_ size mismatch vs pre-release PDB");
}
