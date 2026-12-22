#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc97c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVisiblePlanet;
}

namespace EA {
    class AutoRefCount_SP__cVisiblePlanet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cVisiblePlanet * mpObject;  // 0x0
        AutoRefCount_SP__cVisiblePlanet_(SP::cVisiblePlanet *, EA::AutoRefCount_SP__cVisiblePlanet_::NoAddRef);
        AutoRefCount_SP__cVisiblePlanet_(const EA::AutoRefCount_SP__cVisiblePlanet_ *);
        AutoRefCount_SP__cVisiblePlanet_(SP::cVisiblePlanet *);
        AutoRefCount_SP__cVisiblePlanet_();
        ~AutoRefCount_SP__cVisiblePlanet_();
        EA::AutoRefCount_SP__cVisiblePlanet_ * operator=(SP::cVisiblePlanet *);
        SP::cVisiblePlanet * operator*();
        SP::cVisiblePlanet * operator->();
        operator SP::cVisiblePlanet *();
        void Reset();
        void Attach(SP::cVisiblePlanet *);
        SP::cVisiblePlanet * Detach();
        void * * AsPPVoidParam();
        SP::cVisiblePlanet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cVisiblePlanet_) == 0x4, "EA::AutoRefCount_SP__cVisiblePlanet_ size mismatch vs pre-release PDB");
}
