#pragma once
#include "eastl/allocator.h"
#include "SP/cCubeMapCoord.h"
#include "SP/cCubeMapIndex.h"
#include "SP/cMapKernel.h"
#include "SP/cTerrainMapVector3.h"
namespace SP { class cCubeMapCoord; }
namespace SP { class cCubeMapIndex; }
namespace SP { class cMapKernel; }
namespace SP { class cTerrainMapVector3; }
#include "SP/cTerrainMapBase.h"
#include "eastl/vector_float_SP__cTerrainMapBase__allocator_128_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1c81c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMap_float_ : public SP::cTerrainMapBase
    {
    public:
        cTerrainMap_float_(const SP::cTerrainMap_float_ *);
        cTerrainMap_float_();
        cTerrainMap_float_(unsigned int, float);
        virtual ~cTerrainMap_float_();
        void SetSize(unsigned int);
        void SetSizeAndClear(unsigned int, float);
        float GetFloat(const SP::cCubeMapCoord *);
        cSPVector3 GetVector3(const SP::cCubeMapCoord *);
        cSPVector4 GetVector4(const SP::cCubeMapCoord *);
        float GetCell(const SP::cCubeMapIndex *);
        void SetCell(const SP::cCubeMapIndex *, float);
        float * GetData();
        const float * GetData() const;
        float * GetFaceData(int);
        const float * GetFaceData(int) const;
        int GetRelativeIndex(int, int, int, int, int);
        void SwapData(SP::cTerrainMap_float_ *);
        void CopyMap(SP::cTerrainMap_float_ *);
        void DownSampleMap(SP::cTerrainMap_float_ *);
        void UpSampleMap(SP::cTerrainMap_float_ *);
        void DownSampleMapInPlace(unsigned int);
        void BlendMapEdges();
        void BiasedMultiply(float, float);
        void Range(float, float);
        void RangeAndRenormalize(float, float, float, float);
        void InvertRange(float, float);
        void Add(SP::cTerrainMap_float_ *);
        void Blend(SP::cTerrainMap_float_ *, float, float);
        void Modulate(SP::cTerrainMap_float_ *);
        void FilterMap(const SP::cMapKernel *);
        void FilterMapMedian(const SP::cTerrainMap_float_ *, const SP::cMapKernel *);
        void FilterMapMedian(const SP::cMapKernel *);
        void FilterMapEdge(const SP::cTerrainMap_float_ *, const SP::cMapKernel *);
        void FilterMapEdge(const SP::cMapKernel *);
        void ApplyKernel(int, int, int, float *, const SP::cMapKernel *, float);
        void ApplyKernelMedian(int, int, int, float *, const SP::cMapKernel *, float);
        void ApplyKernelEdge(int, int, int, float *, const SP::cMapKernel *, float);
        void ComputeGradientVectorMap(SP::cTerrainMapVector3 *);
        virtual unsigned char * GetDataPtr();
        void DumpToTGA(const char *);
    protected:
        eastl::vector_float_SP__cTerrainMapBase__allocator_128_ mMapData;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMap_float_) == 0x20, "SP::cTerrainMap_float_ size mismatch vs pre-release PDB");
}
