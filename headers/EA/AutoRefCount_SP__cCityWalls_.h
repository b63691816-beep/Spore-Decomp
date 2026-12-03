#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7ba8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityWalls;
}

namespace EA {
    class AutoRefCount_SP__cCityWalls_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCityWalls * mpObject;  // 0x0
        AutoRefCount_SP__cCityWalls_(SP::cCityWalls *, EA::AutoRefCount_SP__cCityWalls_::NoAddRef);
        AutoRefCount_SP__cCityWalls_(const EA::AutoRefCount_SP__cCityWalls_ *);
        AutoRefCount_SP__cCityWalls_(SP::cCityWalls *);
        AutoRefCount_SP__cCityWalls_();
        ~AutoRefCount_SP__cCityWalls_();
        EA::AutoRefCount_SP__cCityWalls_ * operator=(SP::cCityWalls *);
        SP::cCityWalls * operator*();
        SP::cCityWalls * operator->();
        operator SP::cCityWalls *();
        void Reset();
        void Attach(SP::cCityWalls *);
        SP::cCityWalls * Detach();
        void * * AsPPVoidParam();
        SP::cCityWalls * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCityWalls_) == 0x4, "EA::AutoRefCount_SP__cCityWalls_ size mismatch vs pre-release PDB");
}
