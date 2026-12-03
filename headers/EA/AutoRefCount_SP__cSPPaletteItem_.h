#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27a75, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteItem;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteItem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteItem * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteItem_(SP::cSPPaletteItem *, EA::AutoRefCount_SP__cSPPaletteItem_::NoAddRef);
        AutoRefCount_SP__cSPPaletteItem_(const EA::AutoRefCount_SP__cSPPaletteItem_ *);
        AutoRefCount_SP__cSPPaletteItem_(SP::cSPPaletteItem *);
        AutoRefCount_SP__cSPPaletteItem_();
        ~AutoRefCount_SP__cSPPaletteItem_();
        EA::AutoRefCount_SP__cSPPaletteItem_ * operator=(SP::cSPPaletteItem *);
        SP::cSPPaletteItem * operator*();
        SP::cSPPaletteItem * operator->();
        operator SP::cSPPaletteItem *();
        void Reset();
        void Attach(SP::cSPPaletteItem *);
        SP::cSPPaletteItem * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteItem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteItem_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteItem_ size mismatch vs pre-release PDB");
}
