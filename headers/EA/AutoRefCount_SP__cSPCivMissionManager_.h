#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12523, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCivMissionManager;
}

namespace EA {
    class AutoRefCount_SP__cSPCivMissionManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCivMissionManager * mpObject;  // 0x0
        AutoRefCount_SP__cSPCivMissionManager_(SP::cSPCivMissionManager *, EA::AutoRefCount_SP__cSPCivMissionManager_::NoAddRef);
        AutoRefCount_SP__cSPCivMissionManager_(const EA::AutoRefCount_SP__cSPCivMissionManager_ *);
        AutoRefCount_SP__cSPCivMissionManager_(SP::cSPCivMissionManager *);
        AutoRefCount_SP__cSPCivMissionManager_();
        ~AutoRefCount_SP__cSPCivMissionManager_();
        EA::AutoRefCount_SP__cSPCivMissionManager_ * operator=(SP::cSPCivMissionManager *);
        SP::cSPCivMissionManager * operator*();
        SP::cSPCivMissionManager * operator->();
        operator SP::cSPCivMissionManager *();
        void Reset();
        void Attach(SP::cSPCivMissionManager *);
        SP::cSPCivMissionManager * Detach();
        void * * AsPPVoidParam();
        SP::cSPCivMissionManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCivMissionManager_) == 0x4, "EA::AutoRefCount_SP__cSPCivMissionManager_ size mismatch vs pre-release PDB");
}
