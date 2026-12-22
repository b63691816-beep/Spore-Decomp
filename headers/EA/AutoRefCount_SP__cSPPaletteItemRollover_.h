#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28d94, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItemRollover;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteItemRollover_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteItemRollover * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteItemRollover_(SP::cSPPaletteItemRollover *, EA::AutoRefCount_SP__cSPPaletteItemRollover_::NoAddRef);
        AutoRefCount_SP__cSPPaletteItemRollover_(const EA::AutoRefCount_SP__cSPPaletteItemRollover_ *);
        AutoRefCount_SP__cSPPaletteItemRollover_(SP::cSPPaletteItemRollover *);
        AutoRefCount_SP__cSPPaletteItemRollover_();
        ~AutoRefCount_SP__cSPPaletteItemRollover_();
        EA::AutoRefCount_SP__cSPPaletteItemRollover_ * operator=(SP::cSPPaletteItemRollover *);
        SP::cSPPaletteItemRollover * operator*();
        SP::cSPPaletteItemRollover * operator->();
        operator SP::cSPPaletteItemRollover *();
        void Reset();
        void Attach(SP::cSPPaletteItemRollover *);
        SP::cSPPaletteItemRollover * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteItemRollover * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteItemRollover_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteItemRollover_ size mismatch vs pre-release PDB");
}
