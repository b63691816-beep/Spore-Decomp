#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13a4f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPColorSwatch;
}

namespace EA {
    class AutoRefCount_SP__cSPColorSwatch_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPColorSwatch * mpObject;  // 0x0
        AutoRefCount_SP__cSPColorSwatch_(SP::cSPColorSwatch *, EA::AutoRefCount_SP__cSPColorSwatch_::NoAddRef);
        AutoRefCount_SP__cSPColorSwatch_(const EA::AutoRefCount_SP__cSPColorSwatch_ *);
        AutoRefCount_SP__cSPColorSwatch_(SP::cSPColorSwatch *);
        AutoRefCount_SP__cSPColorSwatch_();
        ~AutoRefCount_SP__cSPColorSwatch_();
        EA::AutoRefCount_SP__cSPColorSwatch_ * operator=(SP::cSPColorSwatch *);
        SP::cSPColorSwatch * operator*();
        SP::cSPColorSwatch * operator->();
        operator SP::cSPColorSwatch *();
        void Reset();
        void Attach(SP::cSPColorSwatch *);
        SP::cSPColorSwatch * Detach();
        void * * AsPPVoidParam();
        SP::cSPColorSwatch * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPColorSwatch_) == 0x4, "EA::AutoRefCount_SP__cSPColorSwatch_ size mismatch vs pre-release PDB");
}
