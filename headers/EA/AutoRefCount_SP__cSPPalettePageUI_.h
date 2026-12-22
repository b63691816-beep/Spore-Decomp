#pragma once
// Generated from App1.pdb TPI stream - type_index=0x280ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPalettePageUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPalettePageUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPalettePageUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPalettePageUI_(SP::cSPPalettePageUI *, EA::AutoRefCount_SP__cSPPalettePageUI_::NoAddRef);
        AutoRefCount_SP__cSPPalettePageUI_(const EA::AutoRefCount_SP__cSPPalettePageUI_ *);
        AutoRefCount_SP__cSPPalettePageUI_(SP::cSPPalettePageUI *);
        AutoRefCount_SP__cSPPalettePageUI_();
        ~AutoRefCount_SP__cSPPalettePageUI_();
        EA::AutoRefCount_SP__cSPPalettePageUI_ * operator=(SP::cSPPalettePageUI *);
        SP::cSPPalettePageUI * operator*();
        SP::cSPPalettePageUI * operator->();
        operator SP::cSPPalettePageUI *();
        void Reset();
        void Attach(SP::cSPPalettePageUI *);
        SP::cSPPalettePageUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPalettePageUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPalettePageUI_) == 0x4, "EA::AutoRefCount_SP__cSPPalettePageUI_ size mismatch vs pre-release PDB");
}
