#pragma once
// Generated from App1.pdb TPI stream - type_index=0x69f0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphereImpostorJob;
}

namespace EA {
    class AutoRefCount_SP__cTerrainSphereImpostorJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainSphereImpostorJob * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainSphereImpostorJob_(SP::cTerrainSphereImpostorJob *, EA::AutoRefCount_SP__cTerrainSphereImpostorJob_::NoAddRef);
        AutoRefCount_SP__cTerrainSphereImpostorJob_(const EA::AutoRefCount_SP__cTerrainSphereImpostorJob_ *);
        AutoRefCount_SP__cTerrainSphereImpostorJob_(SP::cTerrainSphereImpostorJob *);
        AutoRefCount_SP__cTerrainSphereImpostorJob_();
        ~AutoRefCount_SP__cTerrainSphereImpostorJob_();
        EA::AutoRefCount_SP__cTerrainSphereImpostorJob_ * operator=(SP::cTerrainSphereImpostorJob *);
        SP::cTerrainSphereImpostorJob * operator*();
        SP::cTerrainSphereImpostorJob * operator->();
        operator SP::cTerrainSphereImpostorJob *();
        void Reset();
        void Attach(SP::cTerrainSphereImpostorJob *);
        SP::cTerrainSphereImpostorJob * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainSphereImpostorJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainSphereImpostorJob_) == 0x4, "EA::AutoRefCount_SP__cTerrainSphereImpostorJob_ size mismatch vs pre-release PDB");
}
