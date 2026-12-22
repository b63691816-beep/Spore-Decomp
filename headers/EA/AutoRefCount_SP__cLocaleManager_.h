#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b25b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocaleManager;
}

namespace EA {
    class AutoRefCount_SP__cLocaleManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLocaleManager * mpObject;  // 0x0
        AutoRefCount_SP__cLocaleManager_(SP::cLocaleManager *, EA::AutoRefCount_SP__cLocaleManager_::NoAddRef);
        AutoRefCount_SP__cLocaleManager_(const EA::AutoRefCount_SP__cLocaleManager_ *);
        AutoRefCount_SP__cLocaleManager_(SP::cLocaleManager *);
        AutoRefCount_SP__cLocaleManager_();
        ~AutoRefCount_SP__cLocaleManager_();
        EA::AutoRefCount_SP__cLocaleManager_ * operator=(SP::cLocaleManager *);
        SP::cLocaleManager * operator*();
        SP::cLocaleManager * operator->();
        operator SP::cLocaleManager *();
        void Reset();
        void Attach(SP::cLocaleManager *);
        SP::cLocaleManager * Detach();
        void * * AsPPVoidParam();
        SP::cLocaleManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLocaleManager_) == 0x4, "EA::AutoRefCount_SP__cLocaleManager_ size mismatch vs pre-release PDB");
}
