#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27e95, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteSubCategoryUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteSubCategoryUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteSubCategoryUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteSubCategoryUI_(SP::cSPPaletteSubCategoryUI *, EA::AutoRefCount_SP__cSPPaletteSubCategoryUI_::NoAddRef);
        AutoRefCount_SP__cSPPaletteSubCategoryUI_(const EA::AutoRefCount_SP__cSPPaletteSubCategoryUI_ *);
        AutoRefCount_SP__cSPPaletteSubCategoryUI_(SP::cSPPaletteSubCategoryUI *);
        AutoRefCount_SP__cSPPaletteSubCategoryUI_();
        ~AutoRefCount_SP__cSPPaletteSubCategoryUI_();
        EA::AutoRefCount_SP__cSPPaletteSubCategoryUI_ * operator=(SP::cSPPaletteSubCategoryUI *);
        SP::cSPPaletteSubCategoryUI * operator*();
        SP::cSPPaletteSubCategoryUI * operator->();
        operator SP::cSPPaletteSubCategoryUI *();
        void Reset();
        void Attach(SP::cSPPaletteSubCategoryUI *);
        SP::cSPPaletteSubCategoryUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteSubCategoryUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteSubCategoryUI_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteSubCategoryUI_ size mismatch vs pre-release PDB");
}
