#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13795, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureTutorialMission;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureTutorialMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureTutorialMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureTutorialMission_(SP::cSPCreatureTutorialMission *, EA::AutoRefCount_SP__cSPCreatureTutorialMission_::NoAddRef);
        AutoRefCount_SP__cSPCreatureTutorialMission_(const EA::AutoRefCount_SP__cSPCreatureTutorialMission_ *);
        AutoRefCount_SP__cSPCreatureTutorialMission_(SP::cSPCreatureTutorialMission *);
        AutoRefCount_SP__cSPCreatureTutorialMission_();
        ~AutoRefCount_SP__cSPCreatureTutorialMission_();
        EA::AutoRefCount_SP__cSPCreatureTutorialMission_ * operator=(SP::cSPCreatureTutorialMission *);
        SP::cSPCreatureTutorialMission * operator*();
        SP::cSPCreatureTutorialMission * operator->();
        operator SP::cSPCreatureTutorialMission *();
        void Reset();
        void Attach(SP::cSPCreatureTutorialMission *);
        SP::cSPCreatureTutorialMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureTutorialMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureTutorialMission_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureTutorialMission_ size mismatch vs pre-release PDB");
}
