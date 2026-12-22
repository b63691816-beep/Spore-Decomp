#pragma once
#include "cSPVector2.h"
#include "EA/Point2DT_int_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x453cb, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cTextureChart
    {
    public:
        int mMeshIndex;  // 0x0
        float mTexArea;  // 0x4
        float mPrimArea;  // 0x8
        int mTexCoordsStart;  // 0xc
        int mTexCoordsEnd;  // 0x10
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mBoundaries;  // 0x14
        cSPVector2 mTexBound;  // 0x24
        eastl::vector_int_eastl__sp_vector_allocator_ mTopHorizon;  // 0x2c
        eastl::vector_int_eastl__sp_vector_allocator_ mBotHorizon;  // 0x3c
        int mMaxTopHorizon;  // 0x4c
        EA::Point2DT_int_ mHorizonPlace;  // 0x50
        cTextureChart(const SP::cTextureChart *);
        cTextureChart();
        ~cTextureChart();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextureChart) == 0x58, "SP::cTextureChart size mismatch vs pre-release PDB");
}
