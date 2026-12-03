#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27deb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteCategory;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteCategory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteCategory * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteCategory_(SP::cSPPaletteCategory *, EA::AutoRefCount_SP__cSPPaletteCategory_::NoAddRef);
        AutoRefCount_SP__cSPPaletteCategory_(const EA::AutoRefCount_SP__cSPPaletteCategory_ *);
        AutoRefCount_SP__cSPPaletteCategory_(SP::cSPPaletteCategory *);
        AutoRefCount_SP__cSPPaletteCategory_();
        ~AutoRefCount_SP__cSPPaletteCategory_();
        EA::AutoRefCount_SP__cSPPaletteCategory_ * operator=(SP::cSPPaletteCategory *);
        SP::cSPPaletteCategory * operator*();
        SP::cSPPaletteCategory * operator->();
        operator SP::cSPPaletteCategory *();
        void Reset();
        void Attach(SP::cSPPaletteCategory *);
        SP::cSPPaletteCategory * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteCategory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteCategory_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteCategory_ size mismatch vs pre-release PDB");
}
