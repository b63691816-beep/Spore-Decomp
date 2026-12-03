#pragma once
#include "SP/cRenderTargetRectID.h"
#include "SP/cViewer.h"
namespace SP { class cTerrainSphereLight; }
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x6553, size=0x1d4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cTerrainSphere;
}
namespace SP {
    class cViewer;
}
class cSPTransform;

namespace SP {
    class cTerrainSphereLightingRegion
    {
    public:
        int mDecal;  // 0x0
        SP::cViewer mViewer;  // 0x4
        cSPTransform mDecalTrans;  // 0x178
        SP::cRenderTargetRectID mRTTID;  // 0x1b0
        EA::AutoRefCount_SP__cTextureInstance_ mpTexture;  // 0x1b8
        eastl::vector_SP__cTerrainSphereLight___eastl__sp_vector_allocator_ mLights;  // 0x1bc
        SP::cTerrainSphere * mpSphere;  // 0x1cc
        bool8 mDirty;  // 0x1d0
        void AddLight(SP::cTerrainSphereLight *);
        void RemoveLight(SP::cTerrainSphereLight *);
        bool8 ContainsLight(SP::cTerrainSphereLight *);
        bool8 ContainsPoint(cSPVector3 *);
        cTerrainSphereLightingRegion(const SP::cTerrainSphereLightingRegion *);
        cTerrainSphereLightingRegion();
        ~cTerrainSphereLightingRegion();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereLightingRegion) == 0x1d4, "SP::cTerrainSphereLightingRegion size mismatch vs pre-release PDB");
}
