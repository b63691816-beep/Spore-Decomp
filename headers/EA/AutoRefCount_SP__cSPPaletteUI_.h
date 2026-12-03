#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13c20, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteUI_(SP::cSPPaletteUI *, EA::AutoRefCount_SP__cSPPaletteUI_::NoAddRef);
        AutoRefCount_SP__cSPPaletteUI_(const EA::AutoRefCount_SP__cSPPaletteUI_ *);
        AutoRefCount_SP__cSPPaletteUI_(SP::cSPPaletteUI *);
        AutoRefCount_SP__cSPPaletteUI_();
        ~AutoRefCount_SP__cSPPaletteUI_();
        EA::AutoRefCount_SP__cSPPaletteUI_ * operator=(SP::cSPPaletteUI *);
        SP::cSPPaletteUI * operator*();
        SP::cSPPaletteUI * operator->();
        operator SP::cSPPaletteUI *();
        void Reset();
        void Attach(SP::cSPPaletteUI *);
        SP::cSPPaletteUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteUI_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteUI_ size mismatch vs pre-release PDB");
}
