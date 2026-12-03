#pragma once
// Generated from App1.pdb TPI stream - type_index=0x11669, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMission;
}

namespace EA {
    class AutoRefCount_SP__cSPMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPMission_(SP::cSPMission *, EA::AutoRefCount_SP__cSPMission_::NoAddRef);
        AutoRefCount_SP__cSPMission_(const EA::AutoRefCount_SP__cSPMission_ *);
        AutoRefCount_SP__cSPMission_(SP::cSPMission *);
        AutoRefCount_SP__cSPMission_();
        ~AutoRefCount_SP__cSPMission_();
        EA::AutoRefCount_SP__cSPMission_ * operator=(SP::cSPMission *);
        SP::cSPMission * operator*();
        SP::cSPMission * operator->();
        operator SP::cSPMission *();
        void Reset();
        void Attach(SP::cSPMission *);
        SP::cSPMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPMission_) == 0x4, "EA::AutoRefCount_SP__cSPMission_ size mismatch vs pre-release PDB");
}
