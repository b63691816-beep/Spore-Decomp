#pragma once
#include "cSPVector2.h"
#include "eastl/fixed_vector_SP__cRibbonFaceVertex_7_1_.h"
#include "eastl/vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57769, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cRibbonFaceRegionInfo
    {
    public:
        cSPVector2 mMin;  // 0x0
        cSPVector2 mMax;  // 0x8
        eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ mPolys;  // 0x10
        cRibbonFaceRegionInfo(const SP::cRibbonFaceRegionInfo *);
        cRibbonFaceRegionInfo();
        ~cRibbonFaceRegionInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRibbonFaceRegionInfo) == 0x20, "SP::cRibbonFaceRegionInfo size mismatch vs pre-release PDB");
}
