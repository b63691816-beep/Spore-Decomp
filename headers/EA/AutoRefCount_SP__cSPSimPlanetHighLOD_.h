#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc26b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSimPlanetHighLOD;
}

namespace EA {
    class AutoRefCount_SP__cSPSimPlanetHighLOD_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSimPlanetHighLOD * mpObject;  // 0x0
        AutoRefCount_SP__cSPSimPlanetHighLOD_(SP::cSPSimPlanetHighLOD *, EA::AutoRefCount_SP__cSPSimPlanetHighLOD_::NoAddRef);
        AutoRefCount_SP__cSPSimPlanetHighLOD_(const EA::AutoRefCount_SP__cSPSimPlanetHighLOD_ *);
        AutoRefCount_SP__cSPSimPlanetHighLOD_(SP::cSPSimPlanetHighLOD *);
        AutoRefCount_SP__cSPSimPlanetHighLOD_();
        ~AutoRefCount_SP__cSPSimPlanetHighLOD_();
        EA::AutoRefCount_SP__cSPSimPlanetHighLOD_ * operator=(SP::cSPSimPlanetHighLOD *);
        SP::cSPSimPlanetHighLOD * operator*();
        SP::cSPSimPlanetHighLOD * operator->();
        operator SP::cSPSimPlanetHighLOD *();
        void Reset();
        void Attach(SP::cSPSimPlanetHighLOD *);
        SP::cSPSimPlanetHighLOD * Detach();
        void * * AsPPVoidParam();
        SP::cSPSimPlanetHighLOD * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSimPlanetHighLOD_) == 0x4, "EA::AutoRefCount_SP__cSPSimPlanetHighLOD_ size mismatch vs pre-release PDB");
}
