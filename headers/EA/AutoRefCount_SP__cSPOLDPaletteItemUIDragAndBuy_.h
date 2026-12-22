#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3bca5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPOLDPaletteItemUIDragAndBuy;
}

namespace EA {
    class AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPOLDPaletteItemUIDragAndBuy * mpObject;  // 0x0
        AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_(SP::cSPOLDPaletteItemUIDragAndBuy *, EA::AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_::NoAddRef);
        AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_(const EA::AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_ *);
        AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_(SP::cSPOLDPaletteItemUIDragAndBuy *);
        AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_();
        ~AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_();
        EA::AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_ * operator=(SP::cSPOLDPaletteItemUIDragAndBuy *);
        SP::cSPOLDPaletteItemUIDragAndBuy * operator*();
        SP::cSPOLDPaletteItemUIDragAndBuy * operator->();
        operator SP::cSPOLDPaletteItemUIDragAndBuy *();
        void Reset();
        void Attach(SP::cSPOLDPaletteItemUIDragAndBuy *);
        SP::cSPOLDPaletteItemUIDragAndBuy * Detach();
        void * * AsPPVoidParam();
        SP::cSPOLDPaletteItemUIDragAndBuy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_) == 0x4, "EA::AutoRefCount_SP__cSPOLDPaletteItemUIDragAndBuy_ size mismatch vs pre-release PDB");
}
