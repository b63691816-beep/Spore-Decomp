#pragma once
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cCell; }
namespace SP { class cActiveCellInfo; }
namespace SP { class cCellEffectInfo; }
namespace SP { class cDebugDraw; }
namespace SP { class cTerrainDistributeInfo; }
namespace SP { class cTerrainMapSet; }
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/AutoRefCount_EA__Swarm__cEffectsWorld_.h"
#include "eastl/allocator.h"
#include "EA/AutoRefCount_SP__cTerrainDistributeInfo_.h"
#include "EA/AutoRefCount_SP__cTerrainMapSet_.h"
#include "eastl/scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___.h"
#include "eastl/smart_array_deleter_SP__cCell_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x57a76, size=0xd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cLevelInfo;
}

namespace SP {
    class cDistGrid
    {
    public:
        enum __unnamed {
            kMaxCellEffects = 8,
        };
        cDistGrid();
        void SetTerrainMapSet(SP::cTerrainMapSet *);
        void SetDistInfo(SP::cTerrainDistributeInfo *);
        void Init(SP::cLevelInfo *, int);
        void Shutdown();
        void Update(const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Matrix33Template_float_0_ *);
        int UpdateCell(int, int, int, int);
        void Stop();
        void ActivateCell(SP::cCell *, int, float, float, int, int, int);
        void RefreshCell(SP::cCell *, int, int, int, int, unsigned int);
        void DeactivateCell(SP::cCell *);
        void SetupEffect(const SP::cCellEffectInfo *, EA::Swarm::cIVisualEffect *, const SP::cCell *, int, int, int, int);
        void UpdateTypesFromInfo();
        void UpdateTypesWithDebugValues();
        void UpdateTypesUp(int, int, int, int, int, int);
        SP::cCell * Cell(int);
        SP::cCell * Cell(int, int, int, int);
        int CellIndex(int, int, int, int);
        SP::cCell * LevelCells(int, int);
        void DebugDrawGrid(const cSPVector3 *, int, int, bool8);
        void DebugDrawCell(SP::cDebugDraw *, int, int, int, int);
    protected:
        EA::AutoRefCount_EA__Swarm__cEffectsWorld_ mWorld;  // 0x0
        int mCollectionIndex;  // 0x4
        const int mFaceSize;  // 0x8
        SP::cLevelInfo * mLevelInfo;  // 0xc
        int mLevelOffsets[5];  // 0x10  (was [20] in PDB dump: dim was bytes, sizeof(int)=4)
        eastl::scoped_array_SP__cCell_eastl__smart_array_deleter_SP__cCell___ mCellData;  // 0x24
        EA::AutoRefCount_SP__cTerrainMapSet_ mTerrainMapSet;  // 0x28
        float mHeightBase;  // 0x2c
        float mHeightRange16;  // 0x30
        spstl::slot_deque<SP::cActiveCellInfo,eastl::allocator,128> mActiveCellSlots;  // 0x34
        rw::math::fpu::Vector3Template_float_0_ mCameraPos;  // 0x50
        rw::math::fpu::Matrix33Template_float_0_ mCameraOrient;  // 0x5c
        rw::math::fpu::Vector3Template_float_0_ mCameraForward;  // 0x80
        float mCameraH;  // 0x8c
        EA::AutoRefCount_SP__cTerrainDistributeInfo_ mDistInfo;  // 0x90
        int mTypeMapModCount;  // 0x94
        EA::Swarm::cTransform mSourceTransform;  // 0x98
    public:
        ~cDistGrid();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDistGrid) == 0xd0, "SP::cDistGrid size mismatch vs pre-release PDB");
}
