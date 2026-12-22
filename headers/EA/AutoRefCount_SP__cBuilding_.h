#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9086, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuilding;
}

namespace EA {
    class AutoRefCount_SP__cBuilding_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBuilding * mpObject;  // 0x0
        AutoRefCount_SP__cBuilding_(SP::cBuilding *, EA::AutoRefCount_SP__cBuilding_::NoAddRef);
        AutoRefCount_SP__cBuilding_(const EA::AutoRefCount_SP__cBuilding_ *);
        AutoRefCount_SP__cBuilding_(SP::cBuilding *);
        AutoRefCount_SP__cBuilding_();
        ~AutoRefCount_SP__cBuilding_();
        EA::AutoRefCount_SP__cBuilding_ * operator=(SP::cBuilding *);
        SP::cBuilding * operator*();
        SP::cBuilding * operator->();
        operator SP::cBuilding *();
        void Reset();
        void Attach(SP::cBuilding *);
        SP::cBuilding * Detach();
        void * * AsPPVoidParam();
        SP::cBuilding * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBuilding_) == 0x4, "EA::AutoRefCount_SP__cBuilding_ size mismatch vs pre-release PDB");
}
