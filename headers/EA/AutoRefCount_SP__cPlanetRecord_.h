#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc92d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetRecord;
}

namespace EA {
    class AutoRefCount_SP__cPlanetRecord_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlanetRecord * mpObject;  // 0x0
        AutoRefCount_SP__cPlanetRecord_(SP::cPlanetRecord *, EA::AutoRefCount_SP__cPlanetRecord_::NoAddRef);
        AutoRefCount_SP__cPlanetRecord_(const EA::AutoRefCount_SP__cPlanetRecord_ *);
        AutoRefCount_SP__cPlanetRecord_(SP::cPlanetRecord *);
        AutoRefCount_SP__cPlanetRecord_();
        ~AutoRefCount_SP__cPlanetRecord_();
        EA::AutoRefCount_SP__cPlanetRecord_ * operator=(SP::cPlanetRecord *);
        SP::cPlanetRecord * operator*();
        SP::cPlanetRecord * operator->();
        operator SP::cPlanetRecord *();
        void Reset();
        void Attach(SP::cPlanetRecord *);
        SP::cPlanetRecord * Detach();
        void * * AsPPVoidParam();
        SP::cPlanetRecord * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlanetRecord_) == 0x4, "EA::AutoRefCount_SP__cPlanetRecord_ size mismatch vs pre-release PDB");
}
