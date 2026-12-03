#pragma once
// Generated from App1.pdb TPI stream - type_index=0x137ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureNestMission;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureNestMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureNestMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureNestMission_(SP::cSPCreatureNestMission *, EA::AutoRefCount_SP__cSPCreatureNestMission_::NoAddRef);
        AutoRefCount_SP__cSPCreatureNestMission_(const EA::AutoRefCount_SP__cSPCreatureNestMission_ *);
        AutoRefCount_SP__cSPCreatureNestMission_(SP::cSPCreatureNestMission *);
        AutoRefCount_SP__cSPCreatureNestMission_();
        ~AutoRefCount_SP__cSPCreatureNestMission_();
        EA::AutoRefCount_SP__cSPCreatureNestMission_ * operator=(SP::cSPCreatureNestMission *);
        SP::cSPCreatureNestMission * operator*();
        SP::cSPCreatureNestMission * operator->();
        operator SP::cSPCreatureNestMission *();
        void Reset();
        void Attach(SP::cSPCreatureNestMission *);
        SP::cSPCreatureNestMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureNestMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureNestMission_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureNestMission_ size mismatch vs pre-release PDB");
}
