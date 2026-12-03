#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc994, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanet;
}

namespace EA {
    class AutoRefCount_SP__cPlanet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlanet * mpObject;  // 0x0
        AutoRefCount_SP__cPlanet_(SP::cPlanet *, EA::AutoRefCount_SP__cPlanet_::NoAddRef);
        AutoRefCount_SP__cPlanet_(const EA::AutoRefCount_SP__cPlanet_ *);
        AutoRefCount_SP__cPlanet_(SP::cPlanet *);
        AutoRefCount_SP__cPlanet_();
        ~AutoRefCount_SP__cPlanet_();
        EA::AutoRefCount_SP__cPlanet_ * operator=(SP::cPlanet *);
        SP::cPlanet * operator*();
        SP::cPlanet * operator->();
        operator SP::cPlanet *();
        void Reset();
        void Attach(SP::cPlanet *);
        SP::cPlanet * Detach();
        void * * AsPPVoidParam();
        SP::cPlanet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlanet_) == 0x4, "EA::AutoRefCount_SP__cPlanet_ size mismatch vs pre-release PDB");
}
