#pragma once
#include "cSPVector2.h"
namespace SP { class cDebugDrawGroup; }
namespace SP { class cEltArrayRefT_cSPVector2_; }
namespace SP { class cTextureChart; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "SP/cEltArrayRefT_cSPVector2_.h"
#include "eastl/fixed_vector_SP__cEltArrayRefT_cSPVector2__32_1_.h"
#include "eastl/fixed_vector_int_16_1_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTextureChart___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__fixed_vector_int_16_1__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x453f8, size=0x25c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cChartPacker
    {
    public:
        cChartPacker(const SP::cChartPacker *);
        cChartPacker();
        void Init(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        void Shutdown();
        int AddTexCoords(const SP::cEltArrayRefT_cSPVector2_ *);
        void AddChart(SP::cTextureChart *);
        bool8 PackCharts(int);
        SP::cDebugDrawGroup * DebugDrawGroup();
    protected:
        void ScaleChart(SP::cTextureChart *, float);
        bool8 MakeHorizons(SP::cTextureChart *);
        bool8 PackChart(SP::cTextureChart *);
        bool8 PackChartOld(SP::cTextureChart *);
        bool8 mInitialized;  // 0x0
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshes;  // 0x4
        eastl::fixed_vector_SP__cEltArrayRefT_cSPVector2__32_1_ mTexCoords;  // 0x14
        float mSumPrimArea;  // 0x228
        eastl::vector_SP__cTextureChart___eastl__sp_vector_allocator_ mCharts;  // 0x22c
        eastl::vector_eastl__fixed_vector_int_16_1__eastl__sp_vector_allocator_ mHorizonBuckets;  // 0x23c
        eastl::vector_int_eastl__sp_vector_allocator_ mHorizon;  // 0x24c
    public:
        ~cChartPacker();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cChartPacker) == 0x25c, "SP::cChartPacker size mismatch vs pre-release PDB");
}
