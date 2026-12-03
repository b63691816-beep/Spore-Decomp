#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ecda, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPNameGuard;
}

namespace EA {
    class AutoRefCount_SP__cSPNameGuard_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPNameGuard * mpObject;  // 0x0
        AutoRefCount_SP__cSPNameGuard_(SP::cSPNameGuard *, EA::AutoRefCount_SP__cSPNameGuard_::NoAddRef);
        AutoRefCount_SP__cSPNameGuard_(const EA::AutoRefCount_SP__cSPNameGuard_ *);
        AutoRefCount_SP__cSPNameGuard_(SP::cSPNameGuard *);
        AutoRefCount_SP__cSPNameGuard_();
        ~AutoRefCount_SP__cSPNameGuard_();
        EA::AutoRefCount_SP__cSPNameGuard_ * operator=(SP::cSPNameGuard *);
        SP::cSPNameGuard * operator*();
        SP::cSPNameGuard * operator->();
        operator SP::cSPNameGuard *();
        void Reset();
        void Attach(SP::cSPNameGuard *);
        SP::cSPNameGuard * Detach();
        void * * AsPPVoidParam();
        SP::cSPNameGuard * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPNameGuard_) == 0x4, "EA::AutoRefCount_SP__cSPNameGuard_ size mismatch vs pre-release PDB");
}
