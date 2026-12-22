#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d3e8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSystem;
}

namespace EA {
    class AutoRefCount_SP__cITerrainSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cITerrainSystem * mpObject;  // 0x0
        AutoRefCount_SP__cITerrainSystem_(SP::cITerrainSystem *, EA::AutoRefCount_SP__cITerrainSystem_::NoAddRef);
        AutoRefCount_SP__cITerrainSystem_(const EA::AutoRefCount_SP__cITerrainSystem_ *);
        AutoRefCount_SP__cITerrainSystem_(SP::cITerrainSystem *);
        AutoRefCount_SP__cITerrainSystem_();
        ~AutoRefCount_SP__cITerrainSystem_();
        EA::AutoRefCount_SP__cITerrainSystem_ * operator=(SP::cITerrainSystem *);
        SP::cITerrainSystem * operator*();
        SP::cITerrainSystem * operator->();
        operator SP::cITerrainSystem *();
        void Reset();
        void Attach(SP::cITerrainSystem *);
        SP::cITerrainSystem * Detach();
        void * * AsPPVoidParam();
        SP::cITerrainSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cITerrainSystem_) == 0x4, "EA::AutoRefCount_SP__cITerrainSystem_ size mismatch vs pre-release PDB");
}
