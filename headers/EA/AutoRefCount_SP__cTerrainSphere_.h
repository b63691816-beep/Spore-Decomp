#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e10, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphere;
}

namespace EA {
    class AutoRefCount_SP__cTerrainSphere_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainSphere * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainSphere_(SP::cTerrainSphere *, EA::AutoRefCount_SP__cTerrainSphere_::NoAddRef);
        AutoRefCount_SP__cTerrainSphere_(const EA::AutoRefCount_SP__cTerrainSphere_ *);
        AutoRefCount_SP__cTerrainSphere_(SP::cTerrainSphere *);
        AutoRefCount_SP__cTerrainSphere_();
        ~AutoRefCount_SP__cTerrainSphere_();
        EA::AutoRefCount_SP__cTerrainSphere_ * operator=(SP::cTerrainSphere *);
        SP::cTerrainSphere * operator*();
        SP::cTerrainSphere * operator->();
        operator SP::cTerrainSphere *();
        void Reset();
        void Attach(SP::cTerrainSphere *);
        SP::cTerrainSphere * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainSphere * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainSphere_) == 0x4, "EA::AutoRefCount_SP__cTerrainSphere_ size mismatch vs pre-release PDB");
}
