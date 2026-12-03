#pragma once
#include "eastl/allocator.h"
#include "SP/cCubeMapCoord.h"
#include "SP/cCubeMapIndex.h"
#include "SP/cMapKernel.h"
// NOTE: "SP/cTerrainMapVector3.h" intentionally NOT included here (Fix#43,
// circular self-include via nested-container-of-owner): cTerrainMapVector3.h
// derives from this class, so including it back here cycles. Only
// SP::cTerrainMapVector3 is used here, by pointer, so the fwd-decl below
// (line 10) is sufficient.
namespace SP { class cCubeMapCoord; }
namespace SP { class cCubeMapIndex; }
namespace SP { class cMapKernel; }
namespace SP { class cTerrainMapVector3; }
#include "SP/cTerrainMapBase.h"
#include "eastl/vector_cSPVector3_SP__cTerrainMapBase__allocator_128_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1c857, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMap_cSPVector3_ : public SP::cTerrainMapBase
    {
    public:
        cTerrainMap_cSPVector3_(const SP::cTerrainMap_cSPVector3_ *);
        cTerrainMap_cSPVector3_();
        cTerrainMap_cSPVector3_(unsigned int, cSPVector3);
        virtual ~cTerrainMap_cSPVector3_();
        void SetSize(unsigned int);
        void SetSizeAndClear(unsigned int, cSPVector3);
        float GetFloat(const SP::cCubeMapCoord *);
        cSPVector3 GetVector3(const SP::cCubeMapCoord *);
        cSPVector4 GetVector4(const SP::cCubeMapCoord *);
        cSPVector3 GetCell(const SP::cCubeMapIndex *);
        void SetCell(const SP::cCubeMapIndex *, cSPVector3);
        cSPVector3 * GetData();
        const cSPVector3 * GetData() const;
        cSPVector3 * GetFaceData(int);
        const cSPVector3 * GetFaceData(int) const;
        int GetRelativeIndex(int, int, int, int, int);
        void SwapData(SP::cTerrainMap_cSPVector3_ *);
        void CopyMap(SP::cTerrainMap_cSPVector3_ *);
        void DownSampleMap(SP::cTerrainMap_cSPVector3_ *);
        void UpSampleMap(SP::cTerrainMap_cSPVector3_ *);
        void DownSampleMapInPlace(unsigned int);
        void BlendMapEdges();
        void BiasedMultiply(float, float);
        void Range(float, float);
        void RangeAndRenormalize(float, float, float, float);
        void InvertRange(float, float);
        void Add(SP::cTerrainMap_cSPVector3_ *);
        void Blend(SP::cTerrainMap_cSPVector3_ *, float, float);
        void Modulate(SP::cTerrainMap_cSPVector3_ *);
        void FilterMap(const SP::cMapKernel *);
        void FilterMapMedian(const SP::cTerrainMap_cSPVector3_ *, const SP::cMapKernel *);
        void FilterMapMedian(const SP::cMapKernel *);
        void FilterMapEdge(const SP::cTerrainMap_cSPVector3_ *, const SP::cMapKernel *);
        void FilterMapEdge(const SP::cMapKernel *);
        void ApplyKernel(int, int, int, cSPVector3 *, const SP::cMapKernel *, float);
        void ApplyKernelMedian(int, int, int, cSPVector3 *, const SP::cMapKernel *, float);
        void ApplyKernelEdge(int, int, int, cSPVector3 *, const SP::cMapKernel *, float);
        void ComputeGradientVectorMap(SP::cTerrainMapVector3 *);
        virtual unsigned char * GetDataPtr();
        void DumpToTGA(const char *);
    protected:
        eastl::vector_cSPVector3_SP__cTerrainMapBase__allocator_128_ mMapData;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMap_cSPVector3_) == 0x20, "SP::cTerrainMap_cSPVector3_ size mismatch vs pre-release PDB");
}
