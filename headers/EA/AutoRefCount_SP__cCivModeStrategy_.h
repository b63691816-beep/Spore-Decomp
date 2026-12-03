#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12508, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivModeStrategy;
}

namespace EA {
    class AutoRefCount_SP__cCivModeStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCivModeStrategy * mpObject;  // 0x0
        AutoRefCount_SP__cCivModeStrategy_(SP::cCivModeStrategy *, EA::AutoRefCount_SP__cCivModeStrategy_::NoAddRef);
        AutoRefCount_SP__cCivModeStrategy_(const EA::AutoRefCount_SP__cCivModeStrategy_ *);
        AutoRefCount_SP__cCivModeStrategy_(SP::cCivModeStrategy *);
        AutoRefCount_SP__cCivModeStrategy_();
        ~AutoRefCount_SP__cCivModeStrategy_();
        EA::AutoRefCount_SP__cCivModeStrategy_ * operator=(SP::cCivModeStrategy *);
        SP::cCivModeStrategy * operator*();
        SP::cCivModeStrategy * operator->();
        operator SP::cCivModeStrategy *();
        void Reset();
        void Attach(SP::cCivModeStrategy *);
        SP::cCivModeStrategy * Detach();
        void * * AsPPVoidParam();
        SP::cCivModeStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCivModeStrategy_) == 0x4, "EA::AutoRefCount_SP__cCivModeStrategy_ size mismatch vs pre-release PDB");
}
