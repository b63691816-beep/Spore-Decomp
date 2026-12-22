#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7b8f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildingCityHall;
}

namespace EA {
    class AutoRefCount_SP__cBuildingCityHall_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBuildingCityHall * mpObject;  // 0x0
        AutoRefCount_SP__cBuildingCityHall_(SP::cBuildingCityHall *, EA::AutoRefCount_SP__cBuildingCityHall_::NoAddRef);
        AutoRefCount_SP__cBuildingCityHall_(const EA::AutoRefCount_SP__cBuildingCityHall_ *);
        AutoRefCount_SP__cBuildingCityHall_(SP::cBuildingCityHall *);
        AutoRefCount_SP__cBuildingCityHall_();
        ~AutoRefCount_SP__cBuildingCityHall_();
        EA::AutoRefCount_SP__cBuildingCityHall_ * operator=(SP::cBuildingCityHall *);
        SP::cBuildingCityHall * operator*();
        SP::cBuildingCityHall * operator->();
        operator SP::cBuildingCityHall *();
        void Reset();
        void Attach(SP::cBuildingCityHall *);
        SP::cBuildingCityHall * Detach();
        void * * AsPPVoidParam();
        SP::cBuildingCityHall * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBuildingCityHall_) == 0x4, "EA::AutoRefCount_SP__cBuildingCityHall_ size mismatch vs pre-release PDB");
}
