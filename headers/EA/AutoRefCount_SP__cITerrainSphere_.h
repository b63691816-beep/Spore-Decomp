#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cb70, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSphere;
}

namespace EA {
    class AutoRefCount_SP__cITerrainSphere_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cITerrainSphere * mpObject;  // 0x0
        AutoRefCount_SP__cITerrainSphere_(SP::cITerrainSphere *, EA::AutoRefCount_SP__cITerrainSphere_::NoAddRef);
        AutoRefCount_SP__cITerrainSphere_(const EA::AutoRefCount_SP__cITerrainSphere_ *);
        AutoRefCount_SP__cITerrainSphere_(SP::cITerrainSphere *);
        AutoRefCount_SP__cITerrainSphere_();
        ~AutoRefCount_SP__cITerrainSphere_();
        EA::AutoRefCount_SP__cITerrainSphere_ * operator=(SP::cITerrainSphere *);
        SP::cITerrainSphere * operator*();
        SP::cITerrainSphere * operator->();
        operator SP::cITerrainSphere *();
        void Reset();
        void Attach(SP::cITerrainSphere *);
        SP::cITerrainSphere * Detach();
        void * * AsPPVoidParam();
        SP::cITerrainSphere * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cITerrainSphere_) == 0x4, "EA::AutoRefCount_SP__cITerrainSphere_ size mismatch vs pre-release PDB");
}
