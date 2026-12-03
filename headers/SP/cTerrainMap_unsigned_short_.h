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
#include "eastl/vector_unsigned_short_SP__cTerrainMapBase__allocator_128_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1c7a7, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMap_unsigned_short_ : public SP::cTerrainMapBase
    {
    public:
        cTerrainMap_unsigned_short_(const SP::cTerrainMap_unsigned_short_ *);
        cTerrainMap_unsigned_short_();
        cTerrainMap_unsigned_short_(unsigned int, unsigned short);
        virtual ~cTerrainMap_unsigned_short_();
        void SetSize(unsigned int);
        void SetSizeAndClear(unsigned int, unsigned short);
        float GetFloat(const SP::cCubeMapCoord *);
        cSPVector3 GetVector3(const SP::cCubeMapCoord *);
        cSPVector4 GetVector4(const SP::cCubeMapCoord *);
        unsigned short GetCell(const SP::cCubeMapIndex *);
        void SetCell(const SP::cCubeMapIndex *, unsigned short);
        unsigned short * GetData();
        const unsigned short * GetData() const;
        unsigned short * GetFaceData(int);
        const unsigned short * GetFaceData(int) const;
        int GetRelativeIndex(int, int, int, int, int);
        void SwapData(SP::cTerrainMap_unsigned_short_ *);
        void CopyMap(SP::cTerrainMap_unsigned_short_ *);
        void DownSampleMap(SP::cTerrainMap_unsigned_short_ *);
        void UpSampleMap(SP::cTerrainMap_unsigned_short_ *);
        void DownSampleMapInPlace(unsigned int);
        void BlendMapEdges();
        void BiasedMultiply(float, float);
        void Range(float, float);
        void RangeAndRenormalize(float, float, float, float);
        void InvertRange(float, float);
        void Add(SP::cTerrainMap_unsigned_short_ *);
        void Blend(SP::cTerrainMap_unsigned_short_ *, float, float);
        void Modulate(SP::cTerrainMap_unsigned_short_ *);
        void FilterMap(const SP::cMapKernel *);
        void FilterMapMedian(const SP::cTerrainMap_unsigned_short_ *, const SP::cMapKernel *);
        void FilterMapMedian(const SP::cMapKernel *);
        void FilterMapEdge(const SP::cTerrainMap_unsigned_short_ *, const SP::cMapKernel *);
        void FilterMapEdge(const SP::cMapKernel *);
        void ApplyKernel(int, int, int, unsigned short *, const SP::cMapKernel *, float);
        void ApplyKernelMedian(int, int, int, unsigned short *, const SP::cMapKernel *, float);
        void ApplyKernelEdge(int, int, int, unsigned short *, const SP::cMapKernel *, float);
        void ComputeGradientVectorMap(SP::cTerrainMapVector3 *);
        virtual unsigned char * GetDataPtr();
        void DumpToTGA(const char *);
    protected:
        eastl::vector_unsigned_short_SP__cTerrainMapBase__allocator_128_ mMapData;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMap_unsigned_short_) == 0x20, "SP::cTerrainMap_unsigned_short_ size mismatch vs pre-release PDB");
}
