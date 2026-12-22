#pragma once
// Generated from App1.pdb TPI stream - type_index=0x22e8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCelestialBody;
}

namespace EA {
    class AutoRefCount_SP__cCelestialBody_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCelestialBody * mpObject;  // 0x0
        AutoRefCount_SP__cCelestialBody_(SP::cCelestialBody *, EA::AutoRefCount_SP__cCelestialBody_::NoAddRef);
        AutoRefCount_SP__cCelestialBody_(const EA::AutoRefCount_SP__cCelestialBody_ *);
        AutoRefCount_SP__cCelestialBody_(SP::cCelestialBody *);
        AutoRefCount_SP__cCelestialBody_();
        ~AutoRefCount_SP__cCelestialBody_();
        EA::AutoRefCount_SP__cCelestialBody_ * operator=(SP::cCelestialBody *);
        SP::cCelestialBody * operator*();
        SP::cCelestialBody * operator->();
        operator SP::cCelestialBody *();
        void Reset();
        void Attach(SP::cCelestialBody *);
        SP::cCelestialBody * Detach();
        void * * AsPPVoidParam();
        SP::cCelestialBody * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCelestialBody_) == 0x4, "EA::AutoRefCount_SP__cCelestialBody_ size mismatch vs pre-release PDB");
}
