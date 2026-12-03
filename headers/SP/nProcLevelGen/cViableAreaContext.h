#pragma once
namespace SP { class cCubeMapIndex; }
namespace SP { class cTerrainMapSet; }
#include "EA/AutoRefCount_SP__cTerrainMapUint16_.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint32_.h"
#include "eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c0d6, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cCellInfo;
    }
}
namespace SP {
    namespace nProcLevelGen {
        class cViableArea;
    }
}

namespace SP {
    namespace nProcLevelGen {
        class cViableAreaContext
        {
        public:
            cViableAreaContext(const SP::nProcLevelGen::cViableAreaContext *);
            cViableAreaContext();
            ~cViableAreaContext();
            SP::nProcLevelGen::cViableArea * GetNewViableArea();
            void Init(SP::cTerrainMapSet *, const int, const float);
            void MarkCells(const cSPVector3 *, float, unsigned int);
            void MarkCells(const cSPVector3 *, float, float, float);
            int MakeFlatIndex(int, int, int);
            int MakeFlatIndex(const SP::cCubeMapIndex *);
            SP::nProcLevelGen::cCellInfo * GetCellInfo(const SP::cCubeMapIndex *);
            SP::nProcLevelGen::cCellInfo * GetCellInfo(int, int, int);
            void SetCellOwner(const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *);
            void SetCellOwner(int, int, int, SP::nProcLevelGen::cViableArea *);
            SP::nProcLevelGen::cViableArea * GetCellOwner(const SP::cCubeMapIndex *);
            SP::nProcLevelGen::cViableArea * GetCellOwner(int, int, int);
            float GetDistanceFromWater(const SP::cCubeMapIndex *);
            float GetDistanceFromWater(int, int, int);
            unsigned int GetCellFlags(const SP::cCubeMapIndex *);
            unsigned int GetCellFlags(int, int, int);
            bool8 IsViableCell(const SP::cCubeMapIndex *);
            bool8 IsViableCell(int, int, int);
            bool8 IsViableCellFlat(int, int, int, int);
            float GetCellGradient(int, int, int);
            float GetCellGradient(const SP::cCubeMapIndex *);
            float GetCellAltitude(int, int, int);
            float GetCellAltitude(const SP::cCubeMapIndex *);
            void FillViableArea(const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *);
            void MergeAreas();
            bool8 FindCellBounded(unsigned int, int, int, int, int, int, int, int, cSPVector3 *);
            bool8 FindPositionInCell(unsigned int, int, int, int, cSPVector3 *);
            bool8 FindPositionInCell(unsigned int, const SP::cCubeMapIndex *, cSPVector3 *);
            bool8 FindCell(unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int);
            bool8 FindCell(unsigned int, const cSPVector3 *, float, float, unsigned int);
            bool8 BodyOfWaterIsBigEnough(const cSPVector3 *, unsigned int);
            void Clear();
            bool8 mbInitialized;  // 0x0
            eastl::vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ viableAreas;  // 0x4
            EA::AutoRefCount_SP__cTerrainMapUint16_ mpHeightMap;  // 0x14
            EA::AutoRefCount_SP__cTerrainMapUint32_ mpNormalMap;  // 0x18
            int mResolution;  // 0x1c
            float mMaxSlope;  // 0x20
            unsigned short * mpHeightData;  // 0x24
            unsigned int * mpGradientData;  // 0x28
            SP::nProcLevelGen::cCellInfo * mpCellData;  // 0x2c
            unsigned int mSize;  // 0x30
            unsigned int mSize2;  // 0x34
            unsigned int mWaterHeight;  // 0x38
            float mMaxHeight;  // 0x3c
            unsigned int mOffset;  // 0x40
            float mRadius;  // 0x44
            unsigned int mCurrentViableAreaIndex;  // 0x48
            SP::nProcLevelGen::cViableArea * mViableAreasPool;  // 0x4c
            bool8 mbDebugging;  // 0x50
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cViableAreaContext) == 0x54, "SP::nProcLevelGen::cViableAreaContext size mismatch vs pre-release PDB");
    }
}
