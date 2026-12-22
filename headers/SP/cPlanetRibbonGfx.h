#pragma once
#include "SP/cPlanetModel.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
namespace eastl { class fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cAirTradeRoutesGfx_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cNationalBoundaryRibbon_.h"
#include "EA/AutoRefCount_SP__cSeaTradeRoutesGfx_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlan_62b021a1.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c80c, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cPlanetRibbonGfx : public SP::cILayer, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        class cBoundaryQuad
        {
        public:
            cSPVector3 mBoundaryPoint1;  // 0x0
            cSPVector3 mBoundaryPoint2;  // 0xc
            cSPVector3 mInteriorPoint1;  // 0x18
            cSPVector3 mInteriorPoint2;  // 0x24
            cBoundaryQuad(const SP::cPlanetRibbonGfx::cBoundaryQuad *);
            cBoundaryQuad();
        };
        virtual int AddRef();
        virtual int Release();
        bool8 mBoundariesDirty;  // 0xc
    protected:
        EA::ResourceMan::Key mKey;  // 0x10
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x1c
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x20
        EA::AutoRefCount_SP__cNationalBoundaryRibbon_ mRibbon;  // 0x24
        bool8 mEnabled;  // 0x28
    public:
        cPlanetRibbonGfx(const SP::cPlanetRibbonGfx *);
        cPlanetRibbonGfx();
        virtual ~cPlanetRibbonGfx();
        EA::AutoRefCount_SP__cAirTradeRoutesGfx_ mAirRoutes;  // 0x2c
        EA::AutoRefCount_SP__cSeaTradeRoutesGfx_ mSeaRoutes;  // 0x30
        EA::AutoRefCount_SP__cLandTradeRoutesGfx_ mLandRoutes;  // 0x34
        bool8 Init();
        void Shutdown();
        void SetVisible(bool8);
        void Clear();
        void RebuildGeometry(const eastl::fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ *);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        bool8 GetBoundaryPointsForZone(int, eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetRibbonGfx) == 0x38, "SP::cPlanetRibbonGfx size mismatch vs pre-release PDB");
}
