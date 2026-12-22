#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a35d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFruitPart;
}

namespace EA {
    class AutoRefCount_SP__cFruitPart_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cFruitPart * mpObject;  // 0x0
        AutoRefCount_SP__cFruitPart_(SP::cFruitPart *, EA::AutoRefCount_SP__cFruitPart_::NoAddRef);
        AutoRefCount_SP__cFruitPart_(const EA::AutoRefCount_SP__cFruitPart_ *);
        AutoRefCount_SP__cFruitPart_(SP::cFruitPart *);
        AutoRefCount_SP__cFruitPart_();
        ~AutoRefCount_SP__cFruitPart_();
        EA::AutoRefCount_SP__cFruitPart_ * operator=(SP::cFruitPart *);
        SP::cFruitPart * operator*();
        SP::cFruitPart * operator->();
        operator SP::cFruitPart *();
        void Reset();
        void Attach(SP::cFruitPart *);
        SP::cFruitPart * Detach();
        void * * AsPPVoidParam();
        SP::cFruitPart * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cFruitPart_) == 0x4, "EA::AutoRefCount_SP__cFruitPart_ size mismatch vs pre-release PDB");
}
