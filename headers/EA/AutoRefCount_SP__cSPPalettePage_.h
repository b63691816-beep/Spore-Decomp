#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27cc6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPalettePage;
}

namespace EA {
    class AutoRefCount_SP__cSPPalettePage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPalettePage * mpObject;  // 0x0
        AutoRefCount_SP__cSPPalettePage_(SP::cSPPalettePage *, EA::AutoRefCount_SP__cSPPalettePage_::NoAddRef);
        AutoRefCount_SP__cSPPalettePage_(const EA::AutoRefCount_SP__cSPPalettePage_ *);
        AutoRefCount_SP__cSPPalettePage_(SP::cSPPalettePage *);
        AutoRefCount_SP__cSPPalettePage_();
        ~AutoRefCount_SP__cSPPalettePage_();
        EA::AutoRefCount_SP__cSPPalettePage_ * operator=(SP::cSPPalettePage *);
        SP::cSPPalettePage * operator*();
        SP::cSPPalettePage * operator->();
        operator SP::cSPPalettePage *();
        void Reset();
        void Attach(SP::cSPPalettePage *);
        SP::cSPPalettePage * Detach();
        void * * AsPPVoidParam();
        SP::cSPPalettePage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPalettePage_) == 0x4, "EA::AutoRefCount_SP__cSPPalettePage_ size mismatch vs pre-release PDB");
}
