#pragma once
#include "eastl/vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x653a, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainDecalSegListInfo
    {
    public:
        void * pRoadInstance;  // 0x0
        eastl::vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_ decalSegments;  // 0x4
        cTerrainDecalSegListInfo(const SP::cTerrainDecalSegListInfo *);
        cTerrainDecalSegListInfo();
        ~cTerrainDecalSegListInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainDecalSegListInfo) == 0x14, "SP::cTerrainDecalSegListInfo size mismatch vs pre-release PDB");
}
