#pragma once
// Generated from App1.pdb TPI stream - type_index=0x667f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainDistributeInfo;
}

namespace EA {
    class AutoRefCount_SP__cTerrainDistributeInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainDistributeInfo * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainDistributeInfo_(SP::cTerrainDistributeInfo *, EA::AutoRefCount_SP__cTerrainDistributeInfo_::NoAddRef);
        AutoRefCount_SP__cTerrainDistributeInfo_(const EA::AutoRefCount_SP__cTerrainDistributeInfo_ *);
        AutoRefCount_SP__cTerrainDistributeInfo_(SP::cTerrainDistributeInfo *);
        AutoRefCount_SP__cTerrainDistributeInfo_();
        ~AutoRefCount_SP__cTerrainDistributeInfo_();
        EA::AutoRefCount_SP__cTerrainDistributeInfo_ * operator=(SP::cTerrainDistributeInfo *);
        SP::cTerrainDistributeInfo * operator*();
        SP::cTerrainDistributeInfo * operator->();
        operator SP::cTerrainDistributeInfo *();
        void Reset();
        void Attach(SP::cTerrainDistributeInfo *);
        SP::cTerrainDistributeInfo * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainDistributeInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainDistributeInfo_) == 0x4, "EA::AutoRefCount_SP__cTerrainDistributeInfo_ size mismatch vs pre-release PDB");
}
