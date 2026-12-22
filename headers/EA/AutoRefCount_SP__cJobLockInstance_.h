#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41f02, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobLockInstance;
}

namespace EA {
    class AutoRefCount_SP__cJobLockInstance_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cJobLockInstance * mpObject;  // 0x0
        AutoRefCount_SP__cJobLockInstance_(SP::cJobLockInstance *, EA::AutoRefCount_SP__cJobLockInstance_::NoAddRef);
        AutoRefCount_SP__cJobLockInstance_(const EA::AutoRefCount_SP__cJobLockInstance_ *);
        AutoRefCount_SP__cJobLockInstance_(SP::cJobLockInstance *);
        AutoRefCount_SP__cJobLockInstance_();
        ~AutoRefCount_SP__cJobLockInstance_();
        EA::AutoRefCount_SP__cJobLockInstance_ * operator=(SP::cJobLockInstance *);
        SP::cJobLockInstance * operator*();
        SP::cJobLockInstance * operator->();
        operator SP::cJobLockInstance *();
        void Reset();
        void Attach(SP::cJobLockInstance *);
        SP::cJobLockInstance * Detach();
        void * * AsPPVoidParam();
        SP::cJobLockInstance * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cJobLockInstance_) == 0x4, "EA::AutoRefCount_SP__cJobLockInstance_ size mismatch vs pre-release PDB");
}
