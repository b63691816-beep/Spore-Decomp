#pragma once
// Generated from App1.pdb TPI stream - type_index=0x142c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNest;
}

namespace EA {
    class AutoRefCount_SP__cNest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cNest * mpObject;  // 0x0
        AutoRefCount_SP__cNest_(SP::cNest *, EA::AutoRefCount_SP__cNest_::NoAddRef);
        AutoRefCount_SP__cNest_(const EA::AutoRefCount_SP__cNest_ *);
        AutoRefCount_SP__cNest_(SP::cNest *);
        AutoRefCount_SP__cNest_();
        ~AutoRefCount_SP__cNest_();
        EA::AutoRefCount_SP__cNest_ * operator=(SP::cNest *);
        SP::cNest * operator*();
        SP::cNest * operator->();
        operator SP::cNest *();
        void Reset();
        void Attach(SP::cNest *);
        SP::cNest * Detach();
        void * * AsPPVoidParam();
        SP::cNest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cNest_) == 0x4, "EA::AutoRefCount_SP__cNest_ size mismatch vs pre-release PDB");
}
