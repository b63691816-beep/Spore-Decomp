#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEffectsRenderer_cModelParticleSet.h"
#include "SP/cEffectsRenderer_cSingleModel.h"
#include "SP/cEffectsRenderer_cTextureParticleSet.h"
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "cSPBoundingBox.h"
#include "EA/Swarm/cIRenderer.h"
namespace SP { class cLightingInfo; }
namespace SP { class cMaterialInfo; }
namespace SP { class cShaderDataCustomParams; }
namespace SP { class cStaticBuffer; }
namespace eastl { class pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___; }
#include "EA/Swarm/tBufferFormat.h"
#include "SP/cFrustumCull.h"
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace EA { namespace Swarm { class cFilterChainDesc; }}
namespace EA { namespace Swarm { class cGlobalParams; }}
namespace EA { namespace Swarm { class cICameraManager; }}
namespace EA { namespace Swarm { class cIModelParticleStreamer; }}
namespace EA { namespace Swarm { class cITextureParticleStreamer; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cILayer; }
namespace SP { class cILightingWorld; }
namespace SP { class cIModelWorld; }
namespace SP { class cRenderTargetRectID; }
namespace rw { namespace graphics { class CompiledState; }}
namespace rw { namespace graphics { class Raster; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cIModelParticleRenderer.h"
#include "EA/Swarm/cITextureParticleRenderer.h"
#include "SP/cEffectsCameraManager.h"
#include "SP/cIEffectsRenderer.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cBackgroundScreenEffects_.h"
#include "EA/AutoRefCount_SP__cEffectsResources_.h"
#include "EA/AutoRefCount_SP__cForegroundScreenEffects_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cShadowMapping_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_short_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x46011, size=0x260
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsModel;
}
namespace SP {
    class cFilterChain;
}
namespace SP {
    class cFrustumCull;
}
namespace SP {
    class cIGraphicsSystem;
}
namespace SP {
    class cIRTTManager;
}
namespace SP {
    class cMaterial;
}
namespace SP {
    class cRenderStats;
}
namespace SP {
    class cViewer;
}
namespace rw {
    namespace graphics {
        class Camera;
    }
}
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

    #include "eastl/pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___.h"
#include "eastl/vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEffectsRenderer__cSingleModel_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vec_f2027be9.h"
namespace SP {
class cEffectsRenderer : public SP::cIEffectsRenderer, public EA::Swarm::cITextureParticleRenderer, public EA::Swarm::cIModelParticleRenderer, public EA::RefCountTemplate_int_, public SP::cILayer, private SP::cEffectsCameraManager
    {
    public:
        class tDrawPairSort
        {
        public:
            bool8 operator()(const eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ *, const eastl::pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet___ *);
        };
        typedef SP::cEffectsRenderer_cTextureParticleSet cTextureParticleSet;
        class cStaticRenderer : public EA::Swarm::cITextureParticleRenderer
        {
        public:
            void Begin(rw::graphics::CompiledState *, int);
            void End(SP::cStaticBuffer * *);
            virtual int GetBuffer(int, unsigned char * *, int *);
            virtual bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
            virtual int ReleaseAndDrawBuffer();
            cStaticRenderer(const SP::cEffectsRenderer::cStaticRenderer *);
            cStaticRenderer();
            int mMultiplier;  // 0x4
        };
        typedef SP::cEffectsRenderer_cSingleModel cSingleModel;
        typedef SP::cEffectsRenderer_cModelParticleSet cModelParticleSet;
        enum __unnamed {
            kQuadDrawScreenEffectFG = 0,
            kQuadDrawScreenEffectBG = 1,
            kQuadDrawFilterChain = 2,
        };
        cEffectsRenderer(const SP::cEffectsRenderer *);
        cEffectsRenderer();
        virtual ~cEffectsRenderer();
        virtual bool8 Init(bool8, bool8, bool8, bool8, bool8, bool8);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void UpdateViewerParams(EA::Swarm::cGlobalParams *);
        virtual void Render(const EA::Swarm::cGlobalParams *, unsigned int, const SP::cViewer * *);
        virtual void Render(const EA::Swarm::cGlobalParams *);
        virtual void GetElementOffsets(EA::Swarm::tBufferFormat, unsigned char *);
        virtual bool8 CreateTextureParticleSet(EA::Swarm::cITextureParticleStreamer *, const EA::Swarm::cIRenderer::cDrawInfo *, int *);
        virtual void ReleaseTextureParticleSet(int);
        virtual void UpdateTextureParticlesBoundingBox(int, const EA::Swarm::cBoundingBox *, float);
        virtual void SetTextureParticlesActive(int, bool8);
        virtual void SetTextureParticlesColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float);
        virtual bool8 CreateModelParticleSet(EA::Swarm::cIModelParticleStreamer *, const EA::Swarm::cIRenderer::cDrawInfo *, int *);
        virtual void ReleaseModelParticleSet(int);
        virtual void UpdateModelParticlesBoundingBox(int, const EA::Swarm::cBoundingBox *, float);
        virtual void SetModelParticlesActive(int, bool8);
        virtual void SetModelParticlesColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float);
        virtual bool8 CreateModel(uint64, int *, float);
        virtual void ReleaseModel(int);
        virtual void SetModelActive(int, bool8);
        virtual void SetModelTransform(int, const EA::Swarm::cTransform *);
        virtual void SetModelColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float);
        virtual void SetModelChannel(int, int, float);
        virtual void SetModelMaterial(int, uint64);
        virtual void OffsetCamera(float, float);
        virtual EA::Swarm::cICameraManager * CameraManager();
        virtual bool8 CreateScreen(EA::Swarm::cIRenderer::tScreenMode, uint64, int *);
        virtual bool8 CreateScreenFilterChain(const EA::Swarm::cFilterChainDesc *, int *);
        virtual void SetScreenParams(int, const rw::math::fpu::Vector3Template_float_0_ *, float, float);
        virtual void ReleaseScreen(int);
        virtual bool8 SetShaderParams(EA::Swarm::cIRenderer::tSetType, int, EA::Swarm::cIRenderer::tShaderParamType, int, const float *);
        virtual int GetBuffer(int, unsigned char * *, int *);
        virtual bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
        virtual int ReleaseAndDrawBuffer();
        virtual int GetModelBuffer(int, unsigned char * *, int *);
        virtual int ReleaseAndDrawModelBuffer();
        virtual void SetEffectsCamera(SP::cViewer *);
        virtual void SetEffectsLighting(SP::cILightingWorld *);
        virtual void SetCursorPositionAndButtons(int, int, bool8, bool8, bool8);
        virtual void SetSubstituteMissingResourcesEnabled(bool8);
        virtual void SetLODPositionEnabled(bool8);
        virtual void SetLODPosition(const cSPVector3 *);
        virtual SP::cILayer * AsLayer();
        virtual void SetWorldBounds(const cSPBoundingBox *, float, float);
        virtual bool8 TakeSnapshot(bool8, const char *, unsigned int, int, unsigned int);
        virtual bool8 TakeSnapshot();
        virtual bool8 TakeScreenShot(rw::graphics::Raster * *, bool8, const char *, unsigned int, int, unsigned int);
        virtual void TakeCubeSnapshot(unsigned int, const cSPVector3 *, bool8, unsigned int);
        virtual void SetShadowModelWorld(SP::cIModelWorld *);
        virtual void SetShadowLightId(const unsigned int);
        virtual void SetShadowCameraOffset(const cSPVector3 *);
        virtual rw::graphics::Raster * GetEffectsMaskRaster();
        virtual void GetEffectsMaskRectID(SP::cRenderTargetRectID *);
        virtual void TakeSceneViews(rw::graphics::Raster * *, unsigned int, const cSPVector3 *, float, unsigned int, bool8, bool8, char *, int);
        virtual void TakeImpostorMaps(rw::graphics::Raster * *, rw::graphics::Raster * *, rw::graphics::Raster * *, unsigned int, const cSPVector3 *, float, unsigned int, bool8, bool8, char *, char *, char *);
        virtual void SetSkyboxFadeValue(const float);
        virtual void SetBloomFadeValue(const float);
        virtual void SetColorizeColor(const cSPVector3 *);
        virtual void SetFocalPlane(const cSPVector3 *, const float, const bool8);
        virtual void SetCurrentContext(const int);
        virtual void SetBackgroundTransform(const cSPTransform *);
        virtual void Update(unsigned int);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void PrepCameraDestination(rw::graphics::Camera *);
        void RenderBackgroundLayer(SP::cRenderStats *, unsigned int, const SP::cViewer * *);
        void RenderMainEffectsLayer(unsigned int, const SP::cViewer * *);
        void RenderFrameBufferEffectsLayer(unsigned int, const SP::cViewer * *);
        void RenderShadowsLayer(unsigned int, const SP::cViewer * *);
        void RenderSingleModels(const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        void RenderModelParticles(const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        void RenderActiveModelParticleSet(const SP::cEffectsRenderer::cModelParticleSet *);
        void UpdateModelParticleSetAfterLoad(SP::cEffectsRenderer::cModelParticleSet *);
        void StreamTextureParticles(unsigned int, const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        void StreamTextureParticlesToBuffer(unsigned int, const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        void RenderTextureParticles(unsigned int, const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        void RenderBoundingBoxes(const EA::Swarm::cGlobalParams *, SP::cRenderStats *, const SP::cViewer * *);
        bool8 CamTexCameraInitialize(rw::graphics::Camera * *);
        void CamTexCameraRelease();
        void CameraTexturePreRender(rw::graphics::Camera *, RwRGBARealTag);
        void CameraTexturePostRender();
        SP::cFilterChain * GetFilterChainRenderer();
        void SetFilterChainRenderer(SP::cFilterChain *);
        void GetFilterChainSourceRectID(SP::cRenderTargetRectID *);
        bool8 FilterChainsActive();
        void SetShadowOverrideDir(const cSPVector3 *);
        void GetShadowOverrideDir(cSPVector3 *);
        void SetShadowOverride(bool8);
        void GetShadowLookAtDir(cSPVector3 *);
        void SetShadowDarkness(float);
        void SetEnvDarkness(float);
        float GetShadowDarkness();
        float GetEnvDarkness();
        void RegisterEditorShadowLayers();
        void UnRegisterEditorShadowLayers();
    protected:
        rw::graphics::CompiledState * SetDrawMode(unsigned char, SP::cEffectsRenderer::cTextureParticleSet *);
        EA::AutoRefCount_SP__cEffectsResources_ mEffectsResources;  // 0x34
        eastl::vector_SP__cEffectsRenderer__cTextureParticleSet_eastl__sp_vector_allocator_ mTextureParticleSets;  // 0x38
        eastl::vector_unsigned_short_eastl__sp_vector_allocator_ mActiveTextureParticleSets;  // 0x48
        eastl::vector_int_eastl__sp_vector_allocator_ mFreeParticleSetIDs;  // 0x58
        eastl::vector_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_ mDrawList;  // 0x68
        eastl::vector_eastl__pair_unsigned_int_SP__cEffectsRenderer__cTextureParticleSet____eastl__sp_vector_allocator_ mBufferDrawList;  // 0x78
        rw::graphics::VertexDescriptor * mCurrentInstancingVDesc;  // 0x88
        bool8 mCanUseInstancing;  // 0x8c
        bool8 mCanUseOffsetInstancing;  // 0x8d
        unsigned int mMaxInstancingIndexCount;  // 0x90
        int mMinInstancingRepeatCount;  // 0x94
        int mBufferElementCount;  // 0x98
        int mCurrentFormat;  // 0x9c
        SP::cEffectsRenderer::cStaticRenderer mStaticRenderer;  // 0xa0
        eastl::vector_SP__cEffectsRenderer__cModelParticleSet_eastl__sp_vector_allocator_ mModelParticleSets;  // 0xa8
        eastl::vector_unsigned_short_eastl__sp_vector_allocator_ mActiveModelParticleSets;  // 0xb8
        eastl::vector_int_eastl__sp_vector_allocator_ mFreeModelParticleSetIDs;  // 0xc8
        SP::cEffectsModel * mCurrentModel;  // 0xd8
        SP::cMaterial * mCurrentModelMaterial;  // 0xdc
        eastl::vector_SP__cEffectsRenderer__cSingleModel_eastl__sp_vector_allocator_ mSingleModels;  // 0xe0
        eastl::vector_int_eastl__sp_vector_allocator_ mFreeSingleModelIDs;  // 0xf0
        EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x100
        rw::graphics::Camera * mCamera;  // 0x104
        bool8 mSubstituteMissingResources;  // 0x108
        bool8 mLODPositionEnabled;  // 0x109
        rw::math::fpu::Vector3Template_float_0_ mLODPosition;  // 0x10c
        bool8 mHasCursor;  // 0x118
        int mCursorX;  // 0x11c
        int mCursorY;  // 0x120
        unsigned int mButtonFlags;  // 0x124
        SP::cViewer * mBufferViewer;  // 0x128
        rw::graphics::Camera * mBufferCamera;  // 0x12c
        SP::cIRTTManager * mRTTMgr;  // 0x130
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0x134
        SP::cFrustumCull mFrustumCuller;  // 0x138
        float mFocalPlane;  // 0x228
        float mDepthRange;  // 0x22c
        SP::cFilterChain * mFilterChainRenderer;  // 0x230
        EA::AutoRefCount_SP__cShadowMapping_ mShadowRenderer;  // 0x234
        EA::AutoRefCount_SP__cBackgroundScreenEffects_ mBGScreenEffectsRenderer;  // 0x238
        EA::AutoRefCount_SP__cForegroundScreenEffects_ mFGScreenEffectsRenderer;  // 0x23c
        bool8 mHasShadows;  // 0x240
        bool8 mHasBGScreenEffects;  // 0x241
        bool8 mHasFGScreenEffects;  // 0x242
        bool8 mLayersRegistered;  // 0x243
        SP::cRenderStats * mStats;  // 0x244
        int mQuadSetsRendered;  // 0x248
        int mDynamicQuadBatchesRendered;  // 0x24c
        int mStaticQuadBatchesRendered;  // 0x250
        int mModelSetsRendered;  // 0x254
        int mDynamicModelBatchesRendered;  // 0x258
        int mStaticModelBatchesRendered;  // 0x25c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cEffectsRenderer) == 0x260, "SP::cEffectsRenderer size mismatch vs pre-release PDB");
}
