#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15c24, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlantTerrainDistributeInfo;
}

namespace EA {
    class AutoRefCount_SP__cPlantTerrainDistributeInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlantTerrainDistributeInfo * mpObject;  // 0x0
        AutoRefCount_SP__cPlantTerrainDistributeInfo_(SP::cPlantTerrainDistributeInfo *, EA::AutoRefCount_SP__cPlantTerrainDistributeInfo_::NoAddRef);
        AutoRefCount_SP__cPlantTerrainDistributeInfo_(const EA::AutoRefCount_SP__cPlantTerrainDistributeInfo_ *);
        AutoRefCount_SP__cPlantTerrainDistributeInfo_(SP::cPlantTerrainDistributeInfo *);
        AutoRefCount_SP__cPlantTerrainDistributeInfo_();
        ~AutoRefCount_SP__cPlantTerrainDistributeInfo_();
        EA::AutoRefCount_SP__cPlantTerrainDistributeInfo_ * operator=(SP::cPlantTerrainDistributeInfo *);
        SP::cPlantTerrainDistributeInfo * operator*();
        SP::cPlantTerrainDistributeInfo * operator->();
        operator SP::cPlantTerrainDistributeInfo *();
        void Reset();
        void Attach(SP::cPlantTerrainDistributeInfo *);
        SP::cPlantTerrainDistributeInfo * Detach();
        void * * AsPPVoidParam();
        SP::cPlantTerrainDistributeInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlantTerrainDistributeInfo_) == 0x4, "EA::AutoRefCount_SP__cPlantTerrainDistributeInfo_ size mismatch vs pre-release PDB");
}
