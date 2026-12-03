#pragma once
// Generated from App1.pdb TPI stream - type_index=0x280b7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItemUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteItemUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteItemUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteItemUI_(SP::cSPPaletteItemUI *, EA::AutoRefCount_SP__cSPPaletteItemUI_::NoAddRef);
        AutoRefCount_SP__cSPPaletteItemUI_(const EA::AutoRefCount_SP__cSPPaletteItemUI_ *);
        AutoRefCount_SP__cSPPaletteItemUI_(SP::cSPPaletteItemUI *);
        AutoRefCount_SP__cSPPaletteItemUI_();
        ~AutoRefCount_SP__cSPPaletteItemUI_();
        EA::AutoRefCount_SP__cSPPaletteItemUI_ * operator=(SP::cSPPaletteItemUI *);
        SP::cSPPaletteItemUI * operator*();
        SP::cSPPaletteItemUI * operator->();
        operator SP::cSPPaletteItemUI *();
        void Reset();
        void Attach(SP::cSPPaletteItemUI *);
        SP::cSPPaletteItemUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteItemUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteItemUI_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteItemUI_ size mismatch vs pre-release PDB");
}
