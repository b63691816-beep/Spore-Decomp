#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5083, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyList;
}

namespace EA {
    class AutoRefCount_SP__cPropertyList_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPropertyList * mpObject;  // 0x0
        AutoRefCount_SP__cPropertyList_(SP::cPropertyList *, EA::AutoRefCount_SP__cPropertyList_::NoAddRef);
        AutoRefCount_SP__cPropertyList_(const EA::AutoRefCount_SP__cPropertyList_ *);
        AutoRefCount_SP__cPropertyList_(SP::cPropertyList *);
        AutoRefCount_SP__cPropertyList_();
        ~AutoRefCount_SP__cPropertyList_();
        EA::AutoRefCount_SP__cPropertyList_ * operator=(SP::cPropertyList *);
        SP::cPropertyList * operator*();
        SP::cPropertyList * operator->();
        operator SP::cPropertyList *();
        void Reset();
        void Attach(SP::cPropertyList *);
        SP::cPropertyList * Detach();
        void * * AsPPVoidParam();
        SP::cPropertyList * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPropertyList_) == 0x4, "EA::AutoRefCount_SP__cPropertyList_ size mismatch vs pre-release PDB");
}
