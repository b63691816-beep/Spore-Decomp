#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7bfa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInterCityRoad;
}

namespace EA {
    class AutoRefCount_SP__cInterCityRoad_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInterCityRoad * mpObject;  // 0x0
        AutoRefCount_SP__cInterCityRoad_(SP::cInterCityRoad *, EA::AutoRefCount_SP__cInterCityRoad_::NoAddRef);
        AutoRefCount_SP__cInterCityRoad_(const EA::AutoRefCount_SP__cInterCityRoad_ *);
        AutoRefCount_SP__cInterCityRoad_(SP::cInterCityRoad *);
        AutoRefCount_SP__cInterCityRoad_();
        ~AutoRefCount_SP__cInterCityRoad_();
        EA::AutoRefCount_SP__cInterCityRoad_ * operator=(SP::cInterCityRoad *);
        SP::cInterCityRoad * operator*();
        SP::cInterCityRoad * operator->();
        operator SP::cInterCityRoad *();
        void Reset();
        void Attach(SP::cInterCityRoad *);
        SP::cInterCityRoad * Detach();
        void * * AsPPVoidParam();
        SP::cInterCityRoad * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInterCityRoad_) == 0x4, "EA::AutoRefCount_SP__cInterCityRoad_ size mismatch vs pre-release PDB");
}
