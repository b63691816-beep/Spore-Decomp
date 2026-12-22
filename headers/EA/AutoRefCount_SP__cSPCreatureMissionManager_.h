#pragma once
// Generated from App1.pdb TPI stream - type_index=0x146bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureMissionManager;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureMissionManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureMissionManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureMissionManager_(SP::cSPCreatureMissionManager *, EA::AutoRefCount_SP__cSPCreatureMissionManager_::NoAddRef);
        AutoRefCount_SP__cSPCreatureMissionManager_(const EA::AutoRefCount_SP__cSPCreatureMissionManager_ *);
        AutoRefCount_SP__cSPCreatureMissionManager_(SP::cSPCreatureMissionManager *);
        AutoRefCount_SP__cSPCreatureMissionManager_();
        ~AutoRefCount_SP__cSPCreatureMissionManager_();
        EA::AutoRefCount_SP__cSPCreatureMissionManager_ * operator=(SP::cSPCreatureMissionManager *);
        SP::cSPCreatureMissionManager * operator*();
        SP::cSPCreatureMissionManager * operator->();
        operator SP::cSPCreatureMissionManager *();
        void Reset();
        void Attach(SP::cSPCreatureMissionManager *);
        SP::cSPCreatureMissionManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureMissionManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureMissionManager_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureMissionManager_ size mismatch vs pre-release PDB");
}
