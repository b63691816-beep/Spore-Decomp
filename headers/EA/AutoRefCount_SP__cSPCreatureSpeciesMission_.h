#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1377b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureSpeciesMission;
}

namespace EA {
    class AutoRefCount_SP__cSPCreatureSpeciesMission_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPCreatureSpeciesMission * mpObject;  // 0x0
        AutoRefCount_SP__cSPCreatureSpeciesMission_(SP::cSPCreatureSpeciesMission *, EA::AutoRefCount_SP__cSPCreatureSpeciesMission_::NoAddRef);
        AutoRefCount_SP__cSPCreatureSpeciesMission_(const EA::AutoRefCount_SP__cSPCreatureSpeciesMission_ *);
        AutoRefCount_SP__cSPCreatureSpeciesMission_(SP::cSPCreatureSpeciesMission *);
        AutoRefCount_SP__cSPCreatureSpeciesMission_();
        ~AutoRefCount_SP__cSPCreatureSpeciesMission_();
        EA::AutoRefCount_SP__cSPCreatureSpeciesMission_ * operator=(SP::cSPCreatureSpeciesMission *);
        SP::cSPCreatureSpeciesMission * operator*();
        SP::cSPCreatureSpeciesMission * operator->();
        operator SP::cSPCreatureSpeciesMission *();
        void Reset();
        void Attach(SP::cSPCreatureSpeciesMission *);
        SP::cSPCreatureSpeciesMission * Detach();
        void * * AsPPVoidParam();
        SP::cSPCreatureSpeciesMission * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPCreatureSpeciesMission_) == 0x4, "EA::AutoRefCount_SP__cSPCreatureSpeciesMission_ size mismatch vs pre-release PDB");
}
