#pragma once
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "SP/cRibbonFaceRegionInfo.h"
#include "SP/cShaderDataTerrainTransform.h"
namespace EA { class RectT_float_; }
namespace SP { class PushRaster; }
namespace SP { class cRenderStats; }
namespace SP { class cTerrainSphereDecal; }
namespace SP { class cTerrainSphereQuadDecal; }
namespace SP { class cViewer; }
namespace eastl { class vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_; }
namespace rw { namespace graphics { class Mesh; }}
namespace rw { namespace graphics { class Raster; }}
#include "EA/RectT_float_.h"
#include "eastl/fixed_vector_SP__cRibbonFaceVertex_7_1_.h"
#include "eastl/pair_cSPVector3_cSPVector3_.h"
#include "eastl/vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x5775f, size=0x174
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRibbonFaceRegionInfo;
}
namespace SP {
    class cShaderDataTerrainTransform;
}
namespace SP {
    class cTerrainSphere;
}
namespace SP {
    class cTerrainSphereQuad;
}
class cSPBoundingBox;
class cSPVector2;
class cSPVector3;
namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}

namespace SP {
    class cTerrainSphereQuad
    {
    public:
        cTerrainSphereQuad(const SP::cTerrainSphereQuad *);
        cTerrainSphereQuad();
        ~cTerrainSphereQuad();
        void Init(SP::cTerrainSphere *, SP::cTerrainSphereQuad *, int, cSPVector2 *, cSPVector2 *, bool8);
        void Shutdown();
        void DirtyVertices(int, const EA::RectT_float_ *);
        void DirtyIndices(int, const EA::RectT_float_ *);
        int GetFace();
        float GetFaceScale();
        cSPVector3 GetFaceDirection();
        bool8 IsAtmosphere();
        void SetMorphValue(float);
        float GetMorphValue();
        void SetLastProjSize(float);
        float GetLastProjSize();
        SP::cTerrainSphereQuad * GetParent();
        SP::cTerrainSphereQuad * GetChild(int);
        bool8 HasChildren();
        void CreateChildren();
        void DestroyChildren();
        cSPBoundingBox * GetBounds();
        float GetMinH();
        float GetMaxH();
        int DispatchLand(const SP::cViewer *, SP::cRenderStats *, unsigned int);
        int DispatchWater(const SP::cViewer *, SP::cRenderStats *, int, unsigned int);
        int DispatchDecals(const SP::cViewer *, SP::cRenderStats *, unsigned int);
        int DispatchAtmosphere(const SP::cViewer *, SP::cRenderStats *, unsigned int);
        int DispatchUnderwater(const SP::cViewer *, SP::cRenderStats *, unsigned int);
        void AddDecal(SP::cTerrainSphereDecal *);
        void RemoveDecal(SP::cTerrainSphereDecal *);
    protected:
        void InitializeDummyMesh();
        void SetSphericalBounds(float, float);
        void UpdateBuffers();
        void RebuildAtmosphereVertices();
        void RebuildLandOrWaterVertices();
        void RebuildVertices();
        void RebuildIndices();
        void SetupShaderData(const SP::cViewer *);
        void UpdateMaterialRasters(int, SP::PushRaster *, rw::graphics::Raster *);
        void UpdateQuadXform();
        void DispatchMesh(rw::graphics::VertexBuffer *, rw::graphics::IndexBuffer *, int, int);
        void RebuildDecalIndices(SP::cTerrainSphereQuadDecal *);
        void InitAboveBelowMap();
        void ShutdownAboveBelowMap();
        void ClearAboveBelowMap();
        void SetAboveBelowMap(int, int, bool8, bool8);
        int TestAboveBelowMap(int, int);
        int CountAboveQuads();
        int CountBelowQuads();
        SP::cTerrainSphere * mSphere;  // 0x0
        SP::cTerrainSphereQuad * mParent;  // 0x4
        SP::cTerrainSphereQuad * mChildren[4];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(SP::cTerrainSphereQuad *)=4)
        int mChunkRes;  // 0x18
        int mFace;  // 0x1c
        cSPVector2 mFaceMin;  // 0x20
        cSPVector2 mFaceMax;  // 0x28
        float mFaceScale;  // 0x30
        int mQuadElemMap[3];  // 0x34  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        cSPVector3 mQuadSignMap;  // 0x40
        cSPVector3 mQuadUVXform;  // 0x4c
        float mQuadMorphValue;  // 0x58
        float mLastProjSize;  // 0x5c
        bool8 mAtmosphereQuad;  // 0x60
        cSPBoundingBox mBounds;  // 0x64
        float mMinH;  // 0x7c
        float mMaxH;  // 0x80
        bool8 mDirtyVertices;  // 0x84
        bool8 mDirtyIndices;  // 0x85
        rw::graphics::VertexBuffer * mHeightVB;  // 0x88
        rw::graphics::IndexBuffer * mIndexBuffer;  // 0x8c
        int mNumAboveIndices;  // 0x90
        int mNumBelowIndices;  // 0x94
        int mNumTotalIndices;  // 0x98
        SP::cShaderDataTerrainTransform mShaderDataTerrainTransform;  // 0x9c
        eastl::vector_SP__cTerrainSphereQuadDecal_eastl__sp_vector_allocator_ mDecalList;  // 0x11c
        unsigned int * mAboveBelowMap;  // 0x12c
        int mAboveBelowMapSize;  // 0x130
        int mAboveBelowMapStride;  // 0x134
        static rw::graphics::IndexBuffer * mDummyIndexBuffer;  // static const/member (value not captured)
        static rw::graphics::VertexBuffer * mDummyVertexBuffer;  // static const/member (value not captured)
        static rw::graphics::Mesh * mDummyMesh;  // static const/member (value not captured)
    public:
        void SetRibbonGeometry(const eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        void AddRibbonGeometry(const eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        void SetRibbonGeometryOnChildren();
        void AddRibbonGeometryToChildren(const eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        void RemoveRibbonGeometry();
        void BufferDrawRibbonGeometry(SP::cRenderStats *);
        void BuildRibbonVerts(const eastl::vector_eastl__fixed_vector_SP__cRibbonFaceVertex_7_1__eastl__sp_vector_allocator_ *);
        void RebuildRibbonVerts();
        cSPVector3 CalcExactGeometryPoint(cSPVector2);
        eastl::pair_cSPVector3_cSPVector3_ CalcMorphedPoint(cSPVector2);
        SP::cRibbonFaceRegionInfo mRibbonGeometry;  // 0x138
        eastl::vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_ mRibbonVerts;  // 0x158
        cSPVector3 mQuadCenter;  // 0x168
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereQuad) == 0x174, "SP::cTerrainSphereQuad size mismatch vs pre-release PDB");
}
