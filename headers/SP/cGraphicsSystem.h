#pragma once
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cFilterChain; }
namespace SP { class cTextureInstance; }
#include "SP/cIGraphicsSystem.h"
#include "EA/AutoRefCount_SP__cEffectsRenderer_.h"
#include "EA/AutoRefCount_SP__cEffectsResources_.h"
#include "EA/AutoRefCount_SP__cFilterChain_.h"
#include "EA/AutoRefCount_SP__cGameModelResource_.h"
#include "EA/AutoRefCount_SP__cILightingManager_.h"
#include "EA/AutoRefCount_SP__cIMaterialManager_.h"
#include "EA/AutoRefCount_SP__cIModelManager_.h"
#include "EA/AutoRefCount_SP__cIRTTManager_.h"
#include "EA/AutoRefCount_SP__cIRenderer_.h"
#include "EA/AutoRefCount_SP__cITextureManager_.h"
#include "EA/AutoRefCount_SP__cIThumbnailManager_.h"
#include "EA/AutoRefCount_SP__cShadowWorld_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameModelResource__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4ad98, size=0x164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugDraw;
}
namespace SP {
    class cRenderTargetRectID;
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class cGraphicsSystem : public SP::cIGraphicsSystem, public EA::RefCountVTemplate_int_
    {
    public:
        enum tBakeBufferType {
            kBakeBuffer0 = 0,
            kBakeBuffer1 = 1,
            kBakeBufferSplatter = 2,
            kBakeBufferFinal = 3,
        };
        static const unsigned int kNumBufferTextures;  // static const/member (value not captured)
        static const unsigned int kNumBakeBuffers;  // static const/member (value not captured)
        cGraphicsSystem(const SP::cGraphicsSystem *);
        cGraphicsSystem();
        virtual ~cGraphicsSystem();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 InitRenderer();
        virtual bool8 Init();
        virtual bool8 PreShutdown();
        virtual bool8 Shutdown();
        virtual void UpdateManagers(float, float);
        virtual void UpdateRendering(unsigned int);
        virtual void InitBakeBuffer(unsigned int);
        virtual void RecycleBakingRTTs();
        virtual void RecycleEditorRTTs();
        virtual void RecycleEffectsBuffers();
        virtual void RecycleBakeBuffers();
        virtual SP::cRenderTargetRectID GetRectID(const int);
        virtual rw::graphics::Raster * GetBufferTexture(unsigned int);
        virtual rw::graphics::Raster * GetSplatterTexture();
        virtual rw::graphics::Raster * GetAOTexture();
        virtual rw::graphics::Raster * GetNMapSpecTexture();
        virtual rw::graphics::Raster * GetBakeInfoTexture();
        virtual rw::graphics::Raster * GetFinalBakedTexture();
        virtual rw::graphics::Raster * GetGIFExportTexture();
        virtual rw::graphics::Raster * GetSmallFinalBakedTexture();
        virtual SP::cTextureInstance * GetDepthTexture();
        virtual SP::cTextureInstance * GetShadowTexture();
        virtual SP::cTextureInstance * GetShadowBlurTexture();
        virtual rw::graphics::Raster * GetCapturedSkyboxTexture();
        virtual void SetCapturedSkyboxTexture(rw::graphics::Raster *);
        virtual rw::graphics::Raster * GetCameraSnapshotTexture();
        virtual rw::graphics::Raster * GetCameraSnapshotZTexture();
        virtual rw::graphics::Raster * GetCurrentCubemapFaceRaster();
        virtual void SetCurrentCubemapFaceRaster(rw::graphics::Raster *);
        virtual void SetCurrentCubemapFaceRectID(const SP::cRenderTargetRectID *);
        virtual void GetBufferRectID(unsigned int, SP::cRenderTargetRectID *);
        virtual void GetSplatterRectID(SP::cRenderTargetRectID *);
        virtual void GetAORectID(SP::cRenderTargetRectID *);
        virtual void GetNMapSpecRectID(SP::cRenderTargetRectID *);
        virtual void GetBakeInfoRectID(SP::cRenderTargetRectID *);
        virtual void GetFinalBakedRectID(SP::cRenderTargetRectID *);
        virtual void GetGIFExportRectID(SP::cRenderTargetRectID *);
        virtual void GetSmallFinalBakedRectID(SP::cRenderTargetRectID *);
        virtual void GetCameraSnapshotRectID(SP::cRenderTargetRectID *);
        virtual void GetShadowRectID(SP::cRenderTargetRectID *);
        virtual void GetShadowBlurRectID(SP::cRenderTargetRectID *);
        virtual void GetFilterChainSourceRectID(SP::cRenderTargetRectID *);
        virtual void GetCurrentCubemapFaceRectID(SP::cRenderTargetRectID *);
        virtual void GetBakeBuffer(SP::cRenderTargetRectID *, unsigned int);
        virtual void GetLargeThumbnailRectID(SP::cRenderTargetRectID *);
        virtual void GetThumbnailBoundsRectID(SP::cRenderTargetRectID *);
        virtual void GetBufferKey(unsigned int, EA::ResourceMan::Key *);
        virtual bool8 CurrentlyCapturingCubemap();
        virtual bool8 CurrentlyCapturingSnapshot();
        virtual bool8 CurrentlyCapturingImpostor();
        virtual void CapturingCubemap(bool8);
        virtual void CapturingSnapshot(bool8);
        virtual void CapturingImpostor(bool8);
        virtual bool8 FilterChainsActive();
        virtual SP::cFilterChain * GetDefaultFilterChainRenderer();
        virtual void RegisterEditorShadowLayers();
        virtual void UnRegisterEditorShadowLayers();
        virtual void SetShadowOverrideDir(const cSPVector3 *);
        virtual void GetShadowOverrideDir(cSPVector3 *);
        virtual void SetShadowOverride(bool8);
        virtual void GetShadowLookAtDir(cSPVector3 *);
        virtual void SetShadowDarkness(float);
        virtual void SetEnvDarkness(float);
        virtual float GetShadowDarkness();
        virtual float GetEnvDarkness();
        virtual void SetBakeTextureSize(unsigned short);
        bool8 InitSplatterTexture();
        bool8 InitGIFExportTexture();
        bool8 InitBakeInfoTexture();
        bool8 InitNMapSpecTexture();
        bool8 InitAOTexture();
        bool8 InitFinalBakedTexture();
        bool8 InitSmallFinalBakedTexture();
        bool8 InitShadowTexture();
        bool8 InitShadowBlurTexture();
        void InitBufferTextures();
        bool8 InitDepthTexture();
        bool8 InitSnapshotTexture();
        void InitBufferTexture(int);
        bool8 InitLargeThumbnailTexture();
        bool8 InitThumbnailBoundsTexture();
        void CreateBuiltinModels();
    protected:
        bool8 mInitialized;  // 0xc
        EA::AutoRefCount_SP__cIRenderer_ mRenderer;  // 0x10
        EA::AutoRefCount_SP__cITextureManager_ mTextureManager;  // 0x14
        EA::AutoRefCount_SP__cIRTTManager_ mRTTManager;  // 0x18
        EA::AutoRefCount_SP__cIThumbnailManager_ mThumbnailManager;  // 0x1c
        EA::AutoRefCount_SP__cIMaterialManager_ mMaterialManager;  // 0x20
        EA::AutoRefCount_SP__cILightingManager_ mLightingManager;  // 0x24
        EA::AutoRefCount_SP__cIModelManager_ mModelManager;  // 0x28
        SP::cDebugDraw * mDebugDraw;  // 0x2c
        EA::AutoRefCount_SP__cFilterChain_ mFilterChainRenderer;  // 0x30
        EA::AutoRefCount_SP__cEffectsResources_ mEffectsResources;  // 0x34
        EA::AutoRefCount_SP__cEffectsRenderer_ mEffectsRenderer;  // 0x38
        EA::AutoRefCount_SP__cShadowWorld_ mShadowWorld;  // 0x3c
        eastl::vector_EA__AutoRefCount_SP__cGameModelResource__eastl__sp_vector_allocator_ mBuiltinModels;  // 0x40
        EA::AutoRefCount_SP__cTextureInstance_ mSplatterTexture;  // 0x50
        EA::AutoRefCount_SP__cTextureInstance_ mGIFExportTexture;  // 0x54
        EA::AutoRefCount_SP__cTextureInstance_ mBakeInfoTexture;  // 0x58
        EA::AutoRefCount_SP__cTextureInstance_ mNMapSpecTexture;  // 0x5c
        EA::AutoRefCount_SP__cTextureInstance_ mAOTexture;  // 0x60
        EA::AutoRefCount_SP__cTextureInstance_ mFinalBakedTexture;  // 0x64
        EA::AutoRefCount_SP__cTextureInstance_ mSmallFinalBakedTexture;  // 0x68
        EA::AutoRefCount_SP__cTextureInstance_ mShadowBlurTexture;  // 0x6c
        EA::AutoRefCount_SP__cTextureInstance_ mShadowTexture;  // 0x70
        EA::AutoRefCount_SP__cTextureInstance_ mDepthTexture;  // 0x74
        rw::graphics::Raster * mCapturedCubemapTexture;  // 0x78
        EA::AutoRefCount_SP__cTextureInstance_ mCameraSnapshotTexture;  // 0x7c
        EA::AutoRefCount_SP__cTextureInstance_ mCameraSnapshotZTexture;  // 0x80
        rw::graphics::Raster * mCurrentCubemapFaceRaster;  // 0x84
        EA::AutoRefCount_SP__cTextureInstance_ mBakeBuffers[2];  // 0x88  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        EA::AutoRefCount_SP__cTextureInstance_ mLargeThumbnailTexture;  // 0x90
        EA::AutoRefCount_SP__cTextureInstance_ mThumbnailBoundsTexture;  // 0x94
        rw::graphics::Raster * mBufferTextures[4];  // 0x98  (was [16] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        SP::cRenderTargetRectID mBufferTextureRectIDs[4];  // 0xa8  (was [32] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        SP::cRenderTargetRectID mAOTextureRectID;  // 0xc8
        SP::cRenderTargetRectID mSplatterTextureRectID;  // 0xd0
        SP::cRenderTargetRectID mGIFExportRectID;  // 0xd8
        SP::cRenderTargetRectID mBakeInfoTextureRectID;  // 0xe0
        SP::cRenderTargetRectID mNMapSpecTextureRectID;  // 0xe8
        SP::cRenderTargetRectID mFinalBakedTextureRectID;  // 0xf0
        SP::cRenderTargetRectID mSmallFinalBakedTextureRectID;  // 0xf8
        SP::cRenderTargetRectID mShadowBlurTextureRectID;  // 0x100
        SP::cRenderTargetRectID mShadowTextureRectID;  // 0x108
        SP::cRenderTargetRectID mDOFTextureRectID;  // 0x110
        SP::cRenderTargetRectID mNDotLTextureRectID;  // 0x118
        SP::cRenderTargetRectID mDepthTextureRectID;  // 0x120
        SP::cRenderTargetRectID mCameraSnapshotRectID;  // 0x128
        SP::cRenderTargetRectID mCurrentCubemapFaceRectID;  // 0x130
        SP::cRenderTargetRectID mBakeBufferRectIDs[2];  // 0x138  (was [16] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        SP::cRenderTargetRectID mLargeThumbnailRectID;  // 0x148
        SP::cRenderTargetRectID mThumbnailBoundsRectID;  // 0x150
        bool8 mCurrentlyCapturingCubemap;  // 0x158
        bool8 mCurrentlyCapturingSnapshot;  // 0x159
        bool8 mCurrentlyCapturingImpostor;  // 0x15a
        unsigned int mCameraSnapshotFormat;  // 0x15c
        unsigned short mBakeTextureSize;  // 0x160
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGraphicsSystem) == 0x164, "SP::cGraphicsSystem size mismatch vs pre-release PDB");
}
