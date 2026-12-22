#pragma once
// RETAIL layout (SporeApp.exe, getters FUN_007a5c80..FUN_007a5e60). sizeof is not asserted.
#include <stddef.h>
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
        unsigned int mUnknown_050;  // 0x50, extra retail texture
        EA::AutoRefCount_SP__cTextureInstance_ mSplatterTexture;  // 0x54
        EA::AutoRefCount_SP__cTextureInstance_ mGIFExportTexture;  // 0x58
        unsigned int mUnknown_05C;  // 0x5c, extra retail texture (position between 0x58 and 0x5c not verified)
        EA::AutoRefCount_SP__cTextureInstance_ mBakeInfoTexture;  // 0x60
        EA::AutoRefCount_SP__cTextureInstance_ mNMapSpecTexture;  // 0x64
        EA::AutoRefCount_SP__cTextureInstance_ mAOTexture;  // 0x68
        EA::AutoRefCount_SP__cTextureInstance_ mFinalBakedTexture;  // 0x6c
        EA::AutoRefCount_SP__cTextureInstance_ mSmallFinalBakedTexture;  // 0x70
        EA::AutoRefCount_SP__cTextureInstance_ mShadowBlurTexture;  // 0x74
        EA::AutoRefCount_SP__cTextureInstance_ mShadowTexture;  // 0x78
        EA::AutoRefCount_SP__cTextureInstance_ mDepthTexture;  // 0x7c
        rw::graphics::Raster * mCapturedCubemapTexture;  // 0x80
        EA::AutoRefCount_SP__cTextureInstance_ mCameraSnapshotTexture;  // 0x84
        EA::AutoRefCount_SP__cTextureInstance_ mCameraSnapshotZTexture;  // 0x88
        rw::graphics::Raster * mCurrentCubemapFaceRaster;  // 0x8c
        EA::AutoRefCount_SP__cTextureInstance_ mBakeBuffers[2];  // 0x90  (was [8] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        EA::AutoRefCount_SP__cTextureInstance_ mLargeThumbnailTexture;  // 0x98
        EA::AutoRefCount_SP__cTextureInstance_ mThumbnailBoundsTexture;  // 0x9c
        rw::graphics::Raster * mBufferTextures[4];  // 0xa0  (was [16] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        SP::cRenderTargetRectID mBufferTextureRectIDs[4];  // 0xb0  (was [32] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        SP::cRenderTargetRectID mAOTextureRectID;  // 0xd0
        SP::cRenderTargetRectID mSplatterTextureRectID;  // 0xd8
        SP::cRenderTargetRectID mGIFExportRectID;  // 0xe0
        unsigned int mUnknown_0E8[2];  // 0xe8, extra retail rect id (position between 0xe0 and 0xe8 not verified)
        SP::cRenderTargetRectID mBakeInfoTextureRectID;  // 0xf0
        SP::cRenderTargetRectID mNMapSpecTextureRectID;  // 0xf8
        SP::cRenderTargetRectID mFinalBakedTextureRectID;  // 0x100
        SP::cRenderTargetRectID mSmallFinalBakedTextureRectID;  // 0x108
        SP::cRenderTargetRectID mShadowBlurTextureRectID;  // 0x110
        SP::cRenderTargetRectID mShadowTextureRectID;  // 0x118
        SP::cRenderTargetRectID mDOFTextureRectID;  // 0x120
        SP::cRenderTargetRectID mNDotLTextureRectID;  // 0x128
        SP::cRenderTargetRectID mDepthTextureRectID;  // 0x130
        SP::cRenderTargetRectID mCameraSnapshotRectID;  // 0x138
        SP::cRenderTargetRectID mCurrentCubemapFaceRectID;  // 0x140
        SP::cRenderTargetRectID mBakeBufferRectIDs[2];  // 0x148  (was [16] in PDB dump: dim was bytes, sizeof(SP::cRenderTargetRectID)=8)
        SP::cRenderTargetRectID mLargeThumbnailRectID;  // 0x158
        SP::cRenderTargetRectID mThumbnailBoundsRectID;  // 0x160
        bool8 mCurrentlyCapturingCubemap;  // 0x168
        bool8 mCurrentlyCapturingSnapshot;  // 0x169
        bool8 mCurrentlyCapturingImpostor;  // 0x16a
        unsigned int mCameraSnapshotFormat;  // 0x16c
        unsigned short mBakeTextureSize;  // 0x170
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    public:
        static void CheckRetailLayout() {
            static_assert(offsetof(cGraphicsSystem, mSplatterTexture) == 0x54, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mBakeInfoTexture) == 0x60, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mNMapSpecTexture) == 0x64, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mAOTexture) == 0x68, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mFinalBakedTexture) == 0x6c, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mSmallFinalBakedTexture) == 0x70, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mShadowBlurTexture) == 0x74, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mShadowTexture) == 0x78, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mAOTextureRectID) == 0xd0, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mSplatterTextureRectID) == 0xd8, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mBakeInfoTextureRectID) == 0xf0, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mNMapSpecTextureRectID) == 0xf8, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mFinalBakedTextureRectID) == 0x100, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mSmallFinalBakedTextureRectID) == 0x108, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mShadowBlurTextureRectID) == 0x110, "retail offset");
            static_assert(offsetof(cGraphicsSystem, mShadowTextureRectID) == 0x118, "retail offset");
        }
    };

}
