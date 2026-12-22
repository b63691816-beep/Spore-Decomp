#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7bc1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityTerritory;
}

namespace EA {
    class AutoRefCount_SP__cCityTerritory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCityTerritory * mpObject;  // 0x0
        AutoRefCount_SP__cCityTerritory_(SP::cCityTerritory *, EA::AutoRefCount_SP__cCityTerritory_::NoAddRef);
        AutoRefCount_SP__cCityTerritory_(const EA::AutoRefCount_SP__cCityTerritory_ *);
        AutoRefCount_SP__cCityTerritory_(SP::cCityTerritory *);
        AutoRefCount_SP__cCityTerritory_();
        ~AutoRefCount_SP__cCityTerritory_();
        EA::AutoRefCount_SP__cCityTerritory_ * operator=(SP::cCityTerritory *);
        SP::cCityTerritory * operator*();
        SP::cCityTerritory * operator->();
        operator SP::cCityTerritory *();
        void Reset();
        void Attach(SP::cCityTerritory *);
        SP::cCityTerritory * Detach();
        void * * AsPPVoidParam();
        SP::cCityTerritory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCityTerritory_) == 0x4, "EA::AutoRefCount_SP__cCityTerritory_ size mismatch vs pre-release PDB");
}
