#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "SP/cTerrainDistributeInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x319ab, size=0x338
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlantTerrainDistributeInfo : public SP::cTerrainDistributeInfo
    {
    public:
        unsigned short mTypeMapStore[96];  // 0x278  (was [32][192] in PDB dump: 2nd dim was bytes; real size 0xc0)
        cPlantTerrainDistributeInfo(const SP::cPlantTerrainDistributeInfo *);
        cPlantTerrainDistributeInfo();
        void UpdateTypeMap();
        virtual ~cPlantTerrainDistributeInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlantTerrainDistributeInfo) == 0x338, "SP::cPlantTerrainDistributeInfo size mismatch vs pre-release PDB");
}
