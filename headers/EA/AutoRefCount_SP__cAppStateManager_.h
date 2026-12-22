#pragma once
// Generated from App1.pdb TPI stream - type_index=0x88b9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAppStateManager;
}

namespace EA {
    class AutoRefCount_SP__cAppStateManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAppStateManager * mpObject;  // 0x0
        AutoRefCount_SP__cAppStateManager_(SP::cAppStateManager *, EA::AutoRefCount_SP__cAppStateManager_::NoAddRef);
        AutoRefCount_SP__cAppStateManager_(const EA::AutoRefCount_SP__cAppStateManager_ *);
        AutoRefCount_SP__cAppStateManager_(SP::cAppStateManager *);
        AutoRefCount_SP__cAppStateManager_();
        ~AutoRefCount_SP__cAppStateManager_();
        EA::AutoRefCount_SP__cAppStateManager_ * operator=(SP::cAppStateManager *);
        SP::cAppStateManager * operator*();
        SP::cAppStateManager * operator->();
        operator SP::cAppStateManager *();
        void Reset();
        void Attach(SP::cAppStateManager *);
        SP::cAppStateManager * Detach();
        void * * AsPPVoidParam();
        SP::cAppStateManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAppStateManager_) == 0x4, "EA::AutoRefCount_SP__cAppStateManager_ size mismatch vs pre-release PDB");
}
