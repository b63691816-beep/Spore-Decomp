#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36d0c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRefCountedKDTree;
}

namespace EA {
    class AutoRefCount_SP__cRefCountedKDTree_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRefCountedKDTree * mpObject;  // 0x0
        AutoRefCount_SP__cRefCountedKDTree_(SP::cRefCountedKDTree *, EA::AutoRefCount_SP__cRefCountedKDTree_::NoAddRef);
        AutoRefCount_SP__cRefCountedKDTree_(const EA::AutoRefCount_SP__cRefCountedKDTree_ *);
        AutoRefCount_SP__cRefCountedKDTree_(SP::cRefCountedKDTree *);
        AutoRefCount_SP__cRefCountedKDTree_();
        ~AutoRefCount_SP__cRefCountedKDTree_();
        EA::AutoRefCount_SP__cRefCountedKDTree_ * operator=(SP::cRefCountedKDTree *);
        SP::cRefCountedKDTree * operator*();
        SP::cRefCountedKDTree * operator->();
        operator SP::cRefCountedKDTree *();
        void Reset();
        void Attach(SP::cRefCountedKDTree *);
        SP::cRefCountedKDTree * Detach();
        void * * AsPPVoidParam();
        SP::cRefCountedKDTree * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRefCountedKDTree_) == 0x4, "EA::AutoRefCount_SP__cRefCountedKDTree_ size mismatch vs pre-release PDB");
}
