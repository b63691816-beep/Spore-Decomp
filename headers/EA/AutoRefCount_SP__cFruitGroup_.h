#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd69f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFruitGroup;
}

namespace EA {
    class AutoRefCount_SP__cFruitGroup_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cFruitGroup * mpObject;  // 0x0
        AutoRefCount_SP__cFruitGroup_(SP::cFruitGroup *, EA::AutoRefCount_SP__cFruitGroup_::NoAddRef);
        AutoRefCount_SP__cFruitGroup_(const EA::AutoRefCount_SP__cFruitGroup_ *);
        AutoRefCount_SP__cFruitGroup_(SP::cFruitGroup *);
        AutoRefCount_SP__cFruitGroup_();
        ~AutoRefCount_SP__cFruitGroup_();
        EA::AutoRefCount_SP__cFruitGroup_ * operator=(SP::cFruitGroup *);
        SP::cFruitGroup * operator*();
        SP::cFruitGroup * operator->();
        operator SP::cFruitGroup *();
        void Reset();
        void Attach(SP::cFruitGroup *);
        SP::cFruitGroup * Detach();
        void * * AsPPVoidParam();
        SP::cFruitGroup * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cFruitGroup_) == 0x4, "EA::AutoRefCount_SP__cFruitGroup_ size mismatch vs pre-release PDB");
}
