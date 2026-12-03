#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c137, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionBase;
}

namespace EA {
    class AutoRefCount_SP__cSPMissionBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPMissionBase * mpObject;  // 0x0
        AutoRefCount_SP__cSPMissionBase_(SP::cSPMissionBase *, EA::AutoRefCount_SP__cSPMissionBase_::NoAddRef);
        AutoRefCount_SP__cSPMissionBase_(const EA::AutoRefCount_SP__cSPMissionBase_ *);
        AutoRefCount_SP__cSPMissionBase_(SP::cSPMissionBase *);
        AutoRefCount_SP__cSPMissionBase_();
        ~AutoRefCount_SP__cSPMissionBase_();
        EA::AutoRefCount_SP__cSPMissionBase_ * operator=(SP::cSPMissionBase *);
        SP::cSPMissionBase * operator*();
        SP::cSPMissionBase * operator->();
        operator SP::cSPMissionBase *();
        void Reset();
        void Attach(SP::cSPMissionBase *);
        SP::cSPMissionBase * Detach();
        void * * AsPPVoidParam();
        SP::cSPMissionBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPMissionBase_) == 0x4, "EA::AutoRefCount_SP__cSPMissionBase_ size mismatch vs pre-release PDB");
}
