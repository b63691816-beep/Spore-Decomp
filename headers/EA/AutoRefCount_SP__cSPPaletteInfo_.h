#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27a8e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteInfo_(SP::cSPPaletteInfo *, EA::AutoRefCount_SP__cSPPaletteInfo_::NoAddRef);
        AutoRefCount_SP__cSPPaletteInfo_(const EA::AutoRefCount_SP__cSPPaletteInfo_ *);
        AutoRefCount_SP__cSPPaletteInfo_(SP::cSPPaletteInfo *);
        AutoRefCount_SP__cSPPaletteInfo_();
        ~AutoRefCount_SP__cSPPaletteInfo_();
        EA::AutoRefCount_SP__cSPPaletteInfo_ * operator=(SP::cSPPaletteInfo *);
        SP::cSPPaletteInfo * operator*();
        SP::cSPPaletteInfo * operator->();
        operator SP::cSPPaletteInfo *();
        void Reset();
        void Attach(SP::cSPPaletteInfo *);
        SP::cSPPaletteInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteInfo_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteInfo_ size mismatch vs pre-release PDB");
}
