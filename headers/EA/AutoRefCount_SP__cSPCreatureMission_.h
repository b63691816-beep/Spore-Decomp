#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1365a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureMission;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureMission_(SP::cSPCreatureMission *, EA::AutoRefCount_SP__cSPCreatureMission_::NoAddRef);
        AutoRefCount_SP__cSPCreatureMission_(const EA::AutoRefCount_SP__cSPCreatureMission_ *);
        AutoRefCount_SP__cSPCreatureMission_(SP::cSPCreatureMission *);
        AutoRefCount_SP__cSPCreatureMission_();
        ~AutoRefCount_SP__cSPCreatureMission_();
        EA::AutoRefCount_SP__cSPCreatureMission_ * operator=(SP::cSPCreatureMission *);
        SP::cSPCreatureMission * operator*();
        SP::cSPCreatureMission * operator->();
        operator SP::cSPCreatureMission *();
        void Reset();
        void Attach(SP::cSPCreatureMission *);
        SP::cSPCreatureMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureMission_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureMission_ size mismatch vs pre-release PDB");
}
