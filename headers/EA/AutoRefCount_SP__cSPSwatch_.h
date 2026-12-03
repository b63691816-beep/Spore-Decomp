#pragma once
// Generated from App1.pdb TPI stream - type_index=0x207a6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSwatch;
}

namespace EA {
    class AutoRefCount_SP__cSPSwatch_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSwatch * mpObject;  // 0x0
        AutoRefCount_SP__cSPSwatch_(SP::cSPSwatch *, EA::AutoRefCount_SP__cSPSwatch_::NoAddRef);
        AutoRefCount_SP__cSPSwatch_(const EA::AutoRefCount_SP__cSPSwatch_ *);
        AutoRefCount_SP__cSPSwatch_(SP::cSPSwatch *);
        AutoRefCount_SP__cSPSwatch_();
        ~AutoRefCount_SP__cSPSwatch_();
        EA::AutoRefCount_SP__cSPSwatch_ * operator=(SP::cSPSwatch *);
        SP::cSPSwatch * operator*();
        SP::cSPSwatch * operator->();
        operator SP::cSPSwatch *();
        void Reset();
        void Attach(SP::cSPSwatch *);
        SP::cSPSwatch * Detach();
        void * * AsPPVoidParam();
        SP::cSPSwatch * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSwatch_) == 0x4, "EA::AutoRefCount_SP__cSPSwatch_ size mismatch vs pre-release PDB");
}
