#pragma once
// Generated from App1.pdb TPI stream - type_index=0x20179, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlanetaryArtifact;
}

namespace EA {
    class AutoRefCount_SP__cSPPlanetaryArtifact_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlanetaryArtifact * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlanetaryArtifact_(SP::cSPPlanetaryArtifact *, EA::AutoRefCount_SP__cSPPlanetaryArtifact_::NoAddRef);
        AutoRefCount_SP__cSPPlanetaryArtifact_(const EA::AutoRefCount_SP__cSPPlanetaryArtifact_ *);
        AutoRefCount_SP__cSPPlanetaryArtifact_(SP::cSPPlanetaryArtifact *);
        AutoRefCount_SP__cSPPlanetaryArtifact_();
        ~AutoRefCount_SP__cSPPlanetaryArtifact_();
        EA::AutoRefCount_SP__cSPPlanetaryArtifact_ * operator=(SP::cSPPlanetaryArtifact *);
        SP::cSPPlanetaryArtifact * operator*();
        SP::cSPPlanetaryArtifact * operator->();
        operator SP::cSPPlanetaryArtifact *();
        void Reset();
        void Attach(SP::cSPPlanetaryArtifact *);
        SP::cSPPlanetaryArtifact * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlanetaryArtifact * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlanetaryArtifact_) == 0x4, "EA::AutoRefCount_SP__cSPPlanetaryArtifact_ size mismatch vs pre-release PDB");
}
