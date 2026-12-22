#pragma once
// Generated from App1.pdb TPI stream - type_index=0x27ff2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPaletteIterator;
}

namespace EA {
    class AutoRefCount_SP__cSPPaletteIterator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPaletteIterator * mpObject;  // 0x0
        AutoRefCount_SP__cSPPaletteIterator_(SP::cSPPaletteIterator *, EA::AutoRefCount_SP__cSPPaletteIterator_::NoAddRef);
        AutoRefCount_SP__cSPPaletteIterator_(const EA::AutoRefCount_SP__cSPPaletteIterator_ *);
        AutoRefCount_SP__cSPPaletteIterator_(SP::cSPPaletteIterator *);
        AutoRefCount_SP__cSPPaletteIterator_();
        ~AutoRefCount_SP__cSPPaletteIterator_();
        EA::AutoRefCount_SP__cSPPaletteIterator_ * operator=(SP::cSPPaletteIterator *);
        SP::cSPPaletteIterator * operator*();
        SP::cSPPaletteIterator * operator->();
        operator SP::cSPPaletteIterator *();
        void Reset();
        void Attach(SP::cSPPaletteIterator *);
        SP::cSPPaletteIterator * Detach();
        void * * AsPPVoidParam();
        SP::cSPPaletteIterator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPaletteIterator_) == 0x4, "EA::AutoRefCount_SP__cSPPaletteIterator_ size mismatch vs pre-release PDB");
}
