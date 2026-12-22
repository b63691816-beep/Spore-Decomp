#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cba4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDirectPropertyList;
}

namespace EA {
    class AutoRefCount_SP__cDirectPropertyList_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDirectPropertyList * mpObject;  // 0x0
        AutoRefCount_SP__cDirectPropertyList_(SP::cDirectPropertyList *, EA::AutoRefCount_SP__cDirectPropertyList_::NoAddRef);
        AutoRefCount_SP__cDirectPropertyList_(const EA::AutoRefCount_SP__cDirectPropertyList_ *);
        AutoRefCount_SP__cDirectPropertyList_(SP::cDirectPropertyList *);
        AutoRefCount_SP__cDirectPropertyList_();
        ~AutoRefCount_SP__cDirectPropertyList_();
        EA::AutoRefCount_SP__cDirectPropertyList_ * operator=(SP::cDirectPropertyList *);
        SP::cDirectPropertyList * operator*();
        SP::cDirectPropertyList * operator->();
        operator SP::cDirectPropertyList *();
        void Reset();
        void Attach(SP::cDirectPropertyList *);
        SP::cDirectPropertyList * Detach();
        void * * AsPPVoidParam();
        SP::cDirectPropertyList * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDirectPropertyList_) == 0x4, "EA::AutoRefCount_SP__cDirectPropertyList_ size mismatch vs pre-release PDB");
}
