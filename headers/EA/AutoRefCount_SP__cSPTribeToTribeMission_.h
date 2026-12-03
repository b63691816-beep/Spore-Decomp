#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c05b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTribeToTribeMission;
}

namespace EA {
    class AutoRefCount_SP__cSPTribeToTribeMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPTribeToTribeMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPTribeToTribeMission_(SP::cSPTribeToTribeMission *, EA::AutoRefCount_SP__cSPTribeToTribeMission_::NoAddRef);
        AutoRefCount_SP__cSPTribeToTribeMission_(const EA::AutoRefCount_SP__cSPTribeToTribeMission_ *);
        AutoRefCount_SP__cSPTribeToTribeMission_(SP::cSPTribeToTribeMission *);
        AutoRefCount_SP__cSPTribeToTribeMission_();
        ~AutoRefCount_SP__cSPTribeToTribeMission_();
        EA::AutoRefCount_SP__cSPTribeToTribeMission_ * operator=(SP::cSPTribeToTribeMission *);
        SP::cSPTribeToTribeMission * operator*();
        SP::cSPTribeToTribeMission * operator->();
        operator SP::cSPTribeToTribeMission *();
        void Reset();
        void Attach(SP::cSPTribeToTribeMission *);
        SP::cSPTribeToTribeMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPTribeToTribeMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPTribeToTribeMission_) == 0x4, "EA::AutoRefCount_SP__cSPTribeToTribeMission_ size mismatch vs pre-release PDB");
}
