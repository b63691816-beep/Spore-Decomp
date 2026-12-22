#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13c05, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPalette;
}

namespace EA {
    class AutoRefCount_SP__cSPPalette_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPalette * mpObject;  // 0x0
        AutoRefCount_SP__cSPPalette_(SP::cSPPalette *, EA::AutoRefCount_SP__cSPPalette_::NoAddRef);
        AutoRefCount_SP__cSPPalette_(const EA::AutoRefCount_SP__cSPPalette_ *);
        AutoRefCount_SP__cSPPalette_(SP::cSPPalette *);
        AutoRefCount_SP__cSPPalette_();
        ~AutoRefCount_SP__cSPPalette_();
        EA::AutoRefCount_SP__cSPPalette_ * operator=(SP::cSPPalette *);
        SP::cSPPalette * operator*();
        SP::cSPPalette * operator->();
        operator SP::cSPPalette *();
        void Reset();
        void Attach(SP::cSPPalette *);
        SP::cSPPalette * Detach();
        void * * AsPPVoidParam();
        SP::cSPPalette * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPalette_) == 0x4, "EA::AutoRefCount_SP__cSPPalette_ size mismatch vs pre-release PDB");
}
