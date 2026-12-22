#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58625, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainResourceManager;
}

namespace EA {
    class AutoRefCount_SP__cTerrainResourceManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainResourceManager * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainResourceManager_(SP::cTerrainResourceManager *, EA::AutoRefCount_SP__cTerrainResourceManager_::NoAddRef);
        AutoRefCount_SP__cTerrainResourceManager_(const EA::AutoRefCount_SP__cTerrainResourceManager_ *);
        AutoRefCount_SP__cTerrainResourceManager_(SP::cTerrainResourceManager *);
        AutoRefCount_SP__cTerrainResourceManager_();
        ~AutoRefCount_SP__cTerrainResourceManager_();
        EA::AutoRefCount_SP__cTerrainResourceManager_ * operator=(SP::cTerrainResourceManager *);
        SP::cTerrainResourceManager * operator*();
        SP::cTerrainResourceManager * operator->();
        operator SP::cTerrainResourceManager *();
        void Reset();
        void Attach(SP::cTerrainResourceManager *);
        SP::cTerrainResourceManager * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainResourceManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainResourceManager_) == 0x4, "EA::AutoRefCount_SP__cTerrainResourceManager_ size mismatch vs pre-release PDB");
}
