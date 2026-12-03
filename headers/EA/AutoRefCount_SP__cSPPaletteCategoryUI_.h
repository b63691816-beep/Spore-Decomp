#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28125, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteCategoryUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteCategoryUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteCategoryUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteCategoryUI_(SP::cSPPaletteCategoryUI *, EA::AutoRefCount_SP__cSPPaletteCategoryUI_::NoAddRef);
        AutoRefCount_SP__cSPPaletteCategoryUI_(const EA::AutoRefCount_SP__cSPPaletteCategoryUI_ *);
        AutoRefCount_SP__cSPPaletteCategoryUI_(SP::cSPPaletteCategoryUI *);
        AutoRefCount_SP__cSPPaletteCategoryUI_();
        ~AutoRefCount_SP__cSPPaletteCategoryUI_();
        EA::AutoRefCount_SP__cSPPaletteCategoryUI_ * operator=(SP::cSPPaletteCategoryUI *);
        SP::cSPPaletteCategoryUI * operator*();
        SP::cSPPaletteCategoryUI * operator->();
        operator SP::cSPPaletteCategoryUI *();
        void Reset();
        void Attach(SP::cSPPaletteCategoryUI *);
        SP::cSPPaletteCategoryUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteCategoryUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteCategoryUI_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteCategoryUI_ size mismatch vs pre-release PDB");
}
