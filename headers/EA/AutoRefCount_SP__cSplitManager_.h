#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ab9b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitManager;
}

namespace EA {
    class AutoRefCount_SP__cSplitManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSplitManager * mpObject;  // 0x0
        AutoRefCount_SP__cSplitManager_(SP::cSplitManager *, EA::AutoRefCount_SP__cSplitManager_::NoAddRef);
        AutoRefCount_SP__cSplitManager_(const EA::AutoRefCount_SP__cSplitManager_ *);
        AutoRefCount_SP__cSplitManager_(SP::cSplitManager *);
        AutoRefCount_SP__cSplitManager_();
        ~AutoRefCount_SP__cSplitManager_();
        EA::AutoRefCount_SP__cSplitManager_ * operator=(SP::cSplitManager *);
        SP::cSplitManager * operator*();
        SP::cSplitManager * operator->();
        operator SP::cSplitManager *();
        void Reset();
        void Attach(SP::cSplitManager *);
        SP::cSplitManager * Detach();
        void * * AsPPVoidParam();
        SP::cSplitManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSplitManager_) == 0x4, "EA::AutoRefCount_SP__cSplitManager_ size mismatch vs pre-release PDB");
}
