#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc946, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSimPlanetLowLOD;
}

namespace EA {
    class AutoRefCount_SP__cSimPlanetLowLOD_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSimPlanetLowLOD * mpObject;  // 0x0
        AutoRefCount_SP__cSimPlanetLowLOD_(SP::cSimPlanetLowLOD *, EA::AutoRefCount_SP__cSimPlanetLowLOD_::NoAddRef);
        AutoRefCount_SP__cSimPlanetLowLOD_(const EA::AutoRefCount_SP__cSimPlanetLowLOD_ *);
        AutoRefCount_SP__cSimPlanetLowLOD_(SP::cSimPlanetLowLOD *);
        AutoRefCount_SP__cSimPlanetLowLOD_();
        ~AutoRefCount_SP__cSimPlanetLowLOD_();
        EA::AutoRefCount_SP__cSimPlanetLowLOD_ * operator=(SP::cSimPlanetLowLOD *);
        SP::cSimPlanetLowLOD * operator*();
        SP::cSimPlanetLowLOD * operator->();
        operator SP::cSimPlanetLowLOD *();
        void Reset();
        void Attach(SP::cSimPlanetLowLOD *);
        SP::cSimPlanetLowLOD * Detach();
        void * * AsPPVoidParam();
        SP::cSimPlanetLowLOD * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSimPlanetLowLOD_) == 0x4, "EA::AutoRefCount_SP__cSimPlanetLowLOD_ size mismatch vs pre-release PDB");
}
