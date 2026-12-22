#pragma once
#include "SP/cBrushTextureInfo.h"
#include "SP/cTerrainEditor_cQuadInfo.h"
#include "SP/cTerrainEditor_cRibbonInfo.h"
#include "SP/cBrushHeightInfo.h"
#include "cSPQuaternion.h"
#include "SP/tTerrainShaderType.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cShaderDataTerrainBrushEnvelope.h"
namespace EA { class RectT_float_; }
namespace EA { class RectT_int_; }
namespace SP { class cBrushDrawVertex; }
namespace SP { class cBrushHeightInfo; }
namespace SP { class cBrushTextureInfo; }
namespace SP { class cPropertyList; }
namespace SP { class cRenderStats; }
namespace SP { class cRibbonBrushPoly; }
namespace SP { class cTerrainSphere; }
namespace SP { class cTerrainSphereDecal; }
namespace SP { class cViewer; }
namespace eastl { class vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cTerrainSphere_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RectT_float_.h"
#include "EA/RectT_int_.h"
#include "eastl/vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x572d1, size=0x1c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cShaderDataTerrainBrushEnvelope;
}
namespace rw {
    namespace graphics {
        class Camera;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "eastl/list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_.h"
#include "eastl/list_SP__cTerrainEditor__cRibbonInfo_eastl__allocator_.h"
namespace SP {
class cTerrainEditor : public EA::Messaging::IHandlerRC, public SP::cILayer
    {
    public:
        typedef SP::cTerrainEditor_cRibbonInfo cRibbonInfo;
        typedef SP::cTerrainEditor_cQuadInfo cQuadInfo;
        cTerrainEditor(const SP::cTerrainEditor *);
        cTerrainEditor();
        virtual ~cTerrainEditor();
        void Init();
        void Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void Update(unsigned int);
        void ApplyBrush(const cSPVector3 *, const cSPQuaternion *, float, SP::cBrushTextureInfo *, SP::cBrushHeightInfo *, float, float, EA::RectT_float_ *);
        void ApplyGlobalBrush(SP::cBrushTextureInfo *, SP::cBrushHeightInfo *, float);
        void ApplyRibbonBrush(SP::cBrushTextureInfo *, SP::cBrushHeightInfo *, int, SP::cRibbonBrushPoly *);
        void TextureMapQuad(SP::cBrushHeightInfo *, const cSPVector3 *, int, int, SP::cBrushTextureInfo *, EA::RectT_float_ *, bool8);
        void SetCurrentTerrainSphere(SP::cTerrainSphere *);
        SP::cTerrainSphere * GetCurrentTerrainSphere();
        void CancelBackgroundRendering();
        void ClearHeightTextures();
        rw::graphics::Raster * GetHeightRasterForFace(int);
        float GetRasterHeightValueAtPosition(cSPVector3);
        void GrowCPUDirtyRect(int, const EA::RectT_float_ *);
        EA::RectT_float_ GetCPUDirtyRect(int);
        void ClearCPUDirtyRect(int);
        void FillCPUDirtyRect(int);
        void SetGPUFaceDirty(int, bool8);
        bool8 IsGPUFaceDirty(int);
        void UpdateGPUFromCPU();
        bool8 UpdateCPUFromGPU();
        void UpdateRenderTargetRasterFromPlainRasterForFace(int, rw::graphics::Raster *);
        void SynthesizeAboveTexture(SP::cTerrainSphere *, const SP::cRenderTargetRectID *, int, EA::RectT_float_, EA::RectT_float_);
        void SynthesizeAboveTextureDecal(SP::cTerrainSphere *, SP::cTerrainSphereDecal *, const SP::cRenderTargetRectID *, int, EA::RectT_float_);
        void SetWaterCondValue(float);
        void UnsetWaterCondValue();
        float GetWaterCondValue();
        void ResetBrushTriangleCount();
        int GetBrushTriangleCount();
        int GetNumQuadsInQueue();
        int GetNumRibbonsInQueue();
        bool8 QuadQueueEmpty();
        bool8 RibbonQueueEmpty();
        void SetMaxTimePerRenderJob(float);
        float GetMaxTimePerRenderJob();
        void SetCapturingImpostor(bool8);
        bool8 IsCapturingImpostor();
        void SetCapturingPlanetToImpostor(bool8);
        bool8 IsCapturingPlanetToImpostor();
        bool8 GetWaitForBrushTextureLoad();
        void SetWaitForBrushTextureLoad(bool8);
        SP::cPropertyList * GetPlanetTuning();
        bool8 IsAllWorkDone();
    private:
        void BuildMiscParams(const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *, cSPVector4 *);
        void SetEnvelopeShaderDataForCurrentBrush(const SP::cBrushHeightInfo *);
        void SetBrushShaderData(const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *);
        void SetRibbonBrushShaderData(const SP::cBrushHeightInfo *);
        SP::tTerrainShaderType GetBrushMaterialID(const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *);
        void TessellateBrush(SP::cBrushDrawVertex *, short *, const cSPVector3 *, int, int, int, int);
        bool8 LoadBuffersForQuadBrush(const cSPVector3 *, int, int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *, int);
        bool8 LoadBuffersForRibbonBrush(eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ *, int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *);
        void RenderPing(int);
        void RenderBrush(int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *);
        void TextureMapQuadRTT(const cSPVector3 *, int, int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *, int);
        void TextureMapRibbon(eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ *, int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *, EA::RectT_float_ *, bool8);
        void TextureMapRibbonRTT(eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ *, int, const SP::cBrushHeightInfo *, const SP::cBrushTextureInfo *);
        void GrowBrushDirtyRect(int, const EA::RectT_float_ *);
        void InitializeRenderToTexture();
        EA::Messaging::AutoHandler mAutoHandler;  // 0x8
        rw::graphics::Camera * mRTTCamera;  // 0x1c
        rw::graphics::Raster * mHeightRasterArray[6];  // 0x20  (was [24] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        SP::cRenderTargetRectID mHeightRectIDArray[6];  // 0x38  (was [48] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        rw::graphics::Raster * mHeightRTPingRaster;  // 0x68
        SP::cRenderTargetRectID mHeightRTPingRectID;  // 0x6c
        unsigned int mTextureType;  // 0x74
        unsigned int mTextureFormat;  // 0x78
        EA::AutoRefCount_SP__cTerrainSphere_ mpTerrainSphere;  // 0x7c
        bool8 mGPUDirtyFace[6];  // 0x80
        EA::RectT_float_ mCPUDirtyRect[6];  // 0x88  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        EA::RectT_float_ mBrushDirtyRect[6];  // 0xe8  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        bool8 mUseEditorWaterCondLevel;  // 0x148
        float mWaterCondLevel;  // 0x14c
        int mBrushTriangleCount;  // 0x150
        float mMaxTimePerRenderJob;  // 0x154
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mTempBuffer;  // 0x158
        EA::AutoRefCount_SP__cTextureInstance_ mUploadHeightMapTexture;  // 0x168
        SP::cRenderTargetRectID mTempExtractRectID[2];  // 0x16c  (was [16] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        rw::graphics::Raster * mTempExtractTexture[2];  // 0x17c  (was [8] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        unsigned int * mTempExtractBuffer[2];  // 0x184  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int *)=4)
        int mTempExtractIndex;  // 0x18c
        void PartialUpdateCPUFromGPU(int, EA::RectT_int_ *);
        EA::AutoRefCount_SP__cPropertyList_ mPlanetTuning;  // 0x190
        bool8 mbWaitForBrushTextureLoad;  // 0x194
        bool8 mCapturingImpostor;  // 0x195
        bool8 mCapturingPlanetToImpostor;  // 0x196
        SP::cShaderDataTerrainBrushEnvelope mTerrainBrushEnvelope;  // 0x198
        static eastl::list_SP__cTerrainEditor__cQuadInfo_eastl__allocator_ mpQuadList;  // static const/member (value not captured)
        static eastl::list_SP__cTerrainEditor__cRibbonInfo_eastl__allocator_ mpRibbonList;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTerrainEditor) == 0x1c8, "SP::cTerrainEditor size mismatch vs pre-release PDB");
}
