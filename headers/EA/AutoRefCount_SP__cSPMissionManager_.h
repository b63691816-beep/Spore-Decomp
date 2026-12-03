#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc335, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionManager;
}

namespace EA {
    class AutoRefCount_SP__cSPMissionManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPMissionManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPMissionManager_(SP::cSPMissionManager *, EA::AutoRefCount_SP__cSPMissionManager_::NoAddRef);
        AutoRefCount_SP__cSPMissionManager_(const EA::AutoRefCount_SP__cSPMissionManager_ *);
        AutoRefCount_SP__cSPMissionManager_(SP::cSPMissionManager *);
        AutoRefCount_SP__cSPMissionManager_();
        ~AutoRefCount_SP__cSPMissionManager_();
        EA::AutoRefCount_SP__cSPMissionManager_ * operator=(SP::cSPMissionManager *);
        SP::cSPMissionManager * operator*();
        SP::cSPMissionManager * operator->();
        operator SP::cSPMissionManager *();
        void Reset();
        void Attach(SP::cSPMissionManager *);
        SP::cSPMissionManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPMissionManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPMissionManager_) == 0x4, "EA::AutoRefCount_SP__cSPMissionManager_ size mismatch vs pre-release PDB");
}
