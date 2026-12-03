#pragma once
#include "cSPVector3.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cFilterChain; }
namespace SP { class cRenderTargetRectID; }
namespace SP { class cTextureInstance; }
namespace rw { namespace graphics { class Raster; }}
// Generated from App1.pdb TPI stream - type_index=0x46b24, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGraphicsSystem
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 InitRenderer() = 0;
        virtual bool8 Init() = 0;
        virtual bool8 PreShutdown() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void UpdateManagers(float, float) = 0;
        virtual void UpdateRendering(unsigned int) = 0;
        virtual SP::cRenderTargetRectID GetRectID(const int) = 0;
        virtual void InitBakeBuffer(unsigned int) = 0;
        virtual void RecycleBakingRTTs() = 0;
        virtual void RecycleEditorRTTs() = 0;
        virtual void RecycleEffectsBuffers() = 0;
        virtual void RecycleBakeBuffers() = 0;
        virtual rw::graphics::Raster * GetBufferTexture(unsigned int) = 0;
        virtual bool8 CurrentlyCapturingCubemap() = 0;
        virtual bool8 CurrentlyCapturingSnapshot() = 0;
        virtual bool8 CurrentlyCapturingImpostor() = 0;
        virtual void CapturingCubemap(bool8) = 0;
        virtual void CapturingSnapshot(bool8) = 0;
        virtual void CapturingImpostor(bool8) = 0;
        virtual rw::graphics::Raster * GetSplatterTexture() = 0;
        virtual rw::graphics::Raster * GetAOTexture() = 0;
        virtual rw::graphics::Raster * GetNMapSpecTexture() = 0;
        virtual rw::graphics::Raster * GetBakeInfoTexture() = 0;
        virtual rw::graphics::Raster * GetFinalBakedTexture() = 0;
        virtual rw::graphics::Raster * GetGIFExportTexture() = 0;
        virtual rw::graphics::Raster * GetSmallFinalBakedTexture() = 0;
        virtual SP::cTextureInstance * GetDepthTexture() = 0;
        virtual SP::cTextureInstance * GetShadowTexture() = 0;
        virtual SP::cTextureInstance * GetShadowBlurTexture() = 0;
        virtual rw::graphics::Raster * GetCapturedSkyboxTexture() = 0;
        virtual void SetCapturedSkyboxTexture(rw::graphics::Raster *) = 0;
        virtual rw::graphics::Raster * GetCurrentCubemapFaceRaster() = 0;
        virtual void SetCurrentCubemapFaceRaster(rw::graphics::Raster *) = 0;
        virtual void SetCurrentCubemapFaceRectID(const SP::cRenderTargetRectID *) = 0;
        virtual rw::graphics::Raster * GetCameraSnapshotTexture() = 0;
        virtual rw::graphics::Raster * GetCameraSnapshotZTexture() = 0;
        virtual SP::cFilterChain * GetDefaultFilterChainRenderer() = 0;
        virtual bool8 FilterChainsActive() = 0;
        virtual void GetBufferRectID(unsigned int, SP::cRenderTargetRectID *) = 0;
        virtual void GetSplatterRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetAORectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetNMapSpecRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetBakeInfoRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetFinalBakedRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetGIFExportRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetSmallFinalBakedRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetCameraSnapshotRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetShadowRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetShadowBlurRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetFilterChainSourceRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetCurrentCubemapFaceRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetBakeBuffer(SP::cRenderTargetRectID *, unsigned int) = 0;
        virtual void GetLargeThumbnailRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetThumbnailBoundsRectID(SP::cRenderTargetRectID *) = 0;
        virtual void GetBufferKey(unsigned int, EA::ResourceMan::Key *) = 0;
        virtual void SetShadowOverrideDir(const cSPVector3 *) = 0;
        virtual void GetShadowOverrideDir(cSPVector3 *) = 0;
        virtual void GetShadowLookAtDir(cSPVector3 *) = 0;
        virtual void SetShadowOverride(bool8) = 0;
        virtual void SetShadowDarkness(float) = 0;
        virtual void SetEnvDarkness(float) = 0;
        virtual float GetShadowDarkness() = 0;
        virtual float GetEnvDarkness() = 0;
        virtual void SetBakeTextureSize(unsigned short) = 0;
        virtual void RegisterEditorShadowLayers() = 0;
        virtual void UnRegisterEditorShadowLayers() = 0;
        cIGraphicsSystem(const SP::cIGraphicsSystem *);
        cIGraphicsSystem();
    };

    static_assert(sizeof(cIGraphicsSystem) == 0x4, "SP::cIGraphicsSystem size mismatch vs pre-release PDB");
}
