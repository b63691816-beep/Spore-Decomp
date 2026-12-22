#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b2a8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppStateManager;
}

namespace EA {
    class AutoRefCount_SP__cIAppStateManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIAppStateManager * mpObject;  // 0x0
        AutoRefCount_SP__cIAppStateManager_(SP::cIAppStateManager *, EA::AutoRefCount_SP__cIAppStateManager_::NoAddRef);
        AutoRefCount_SP__cIAppStateManager_(const EA::AutoRefCount_SP__cIAppStateManager_ *);
        AutoRefCount_SP__cIAppStateManager_(SP::cIAppStateManager *);
        AutoRefCount_SP__cIAppStateManager_();
        ~AutoRefCount_SP__cIAppStateManager_();
        EA::AutoRefCount_SP__cIAppStateManager_ * operator=(SP::cIAppStateManager *);
        SP::cIAppStateManager * operator*();
        SP::cIAppStateManager * operator->();
        operator SP::cIAppStateManager *();
        void Reset();
        void Attach(SP::cIAppStateManager *);
        SP::cIAppStateManager * Detach();
        void * * AsPPVoidParam();
        SP::cIAppStateManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIAppStateManager_) == 0x4, "EA::AutoRefCount_SP__cIAppStateManager_ size mismatch vs pre-release PDB");
}
