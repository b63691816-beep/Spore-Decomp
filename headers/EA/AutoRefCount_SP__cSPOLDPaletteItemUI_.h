#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28091, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPOLDPaletteItemUI;
}

namespace EA {
    class AutoRefCount_SP__cSPOLDPaletteItemUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPOLDPaletteItemUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPOLDPaletteItemUI_(SP::cSPOLDPaletteItemUI *, EA::AutoRefCount_SP__cSPOLDPaletteItemUI_::NoAddRef);
        AutoRefCount_SP__cSPOLDPaletteItemUI_(const EA::AutoRefCount_SP__cSPOLDPaletteItemUI_ *);
        AutoRefCount_SP__cSPOLDPaletteItemUI_(SP::cSPOLDPaletteItemUI *);
        AutoRefCount_SP__cSPOLDPaletteItemUI_();
        ~AutoRefCount_SP__cSPOLDPaletteItemUI_();
        EA::AutoRefCount_SP__cSPOLDPaletteItemUI_ * operator=(SP::cSPOLDPaletteItemUI *);
        SP::cSPOLDPaletteItemUI * operator*();
        SP::cSPOLDPaletteItemUI * operator->();
        operator SP::cSPOLDPaletteItemUI *();
        void Reset();
        void Attach(SP::cSPOLDPaletteItemUI *);
        SP::cSPOLDPaletteItemUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPOLDPaletteItemUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPOLDPaletteItemUI_) == 0x4, "EA::AutoRefCount_SP__cSPOLDPaletteItemUI_ size mismatch vs pre-release PDB");
}
