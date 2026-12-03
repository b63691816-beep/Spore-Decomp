#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15c09, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetEffectsMapBase;
}

namespace EA {
    class AutoRefCount_SP__cPlanetEffectsMapBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlanetEffectsMapBase * mpObject;  // 0x0
        AutoRefCount_SP__cPlanetEffectsMapBase_(SP::cPlanetEffectsMapBase *, EA::AutoRefCount_SP__cPlanetEffectsMapBase_::NoAddRef);
        AutoRefCount_SP__cPlanetEffectsMapBase_(const EA::AutoRefCount_SP__cPlanetEffectsMapBase_ *);
        AutoRefCount_SP__cPlanetEffectsMapBase_(SP::cPlanetEffectsMapBase *);
        AutoRefCount_SP__cPlanetEffectsMapBase_();
        ~AutoRefCount_SP__cPlanetEffectsMapBase_();
        EA::AutoRefCount_SP__cPlanetEffectsMapBase_ * operator=(SP::cPlanetEffectsMapBase *);
        SP::cPlanetEffectsMapBase * operator*();
        SP::cPlanetEffectsMapBase * operator->();
        operator SP::cPlanetEffectsMapBase *();
        void Reset();
        void Attach(SP::cPlanetEffectsMapBase *);
        SP::cPlanetEffectsMapBase * Detach();
        void * * AsPPVoidParam();
        SP::cPlanetEffectsMapBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlanetEffectsMapBase_) == 0x4, "EA::AutoRefCount_SP__cPlanetEffectsMapBase_ size mismatch vs pre-release PDB");
}
