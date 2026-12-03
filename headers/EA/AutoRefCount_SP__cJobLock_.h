#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41ee7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobLock;
}

namespace EA {
    class AutoRefCount_SP__cJobLock_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cJobLock * mpObject;  // 0x0
        AutoRefCount_SP__cJobLock_(SP::cJobLock *, EA::AutoRefCount_SP__cJobLock_::NoAddRef);
        AutoRefCount_SP__cJobLock_(const EA::AutoRefCount_SP__cJobLock_ *);
        AutoRefCount_SP__cJobLock_(SP::cJobLock *);
        AutoRefCount_SP__cJobLock_();
        ~AutoRefCount_SP__cJobLock_();
        EA::AutoRefCount_SP__cJobLock_ * operator=(SP::cJobLock *);
        SP::cJobLock * operator*();
        SP::cJobLock * operator->();
        operator SP::cJobLock *();
        void Reset();
        void Attach(SP::cJobLock *);
        SP::cJobLock * Detach();
        void * * AsPPVoidParam();
        SP::cJobLock * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cJobLock_) == 0x4, "EA::AutoRefCount_SP__cJobLock_ size mismatch vs pre-release PDB");
}
