#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "cSPBoundingBox.h"
namespace SP { class cILayer; }
namespace SP { class cILightingWorld; }
namespace SP { class cIModelWorld; }
namespace SP { class cRenderTargetRectID; }
namespace SP { class cViewer; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/Swarm/cIRenderer.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x18481, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIEffectsRenderer : public EA::Swarm::cIRenderer
    {
    public:
        enum tLayerFlags {
            kFlagRenderQuadSets = 1,
            kFlagRenderModelSets = 2,
            kFlagRenderModels = 4,
            kFlagRenderScreensBG = 8,
            kFlagRenderScreensFG = 16,
            kFlagRenderDebug = 32,
            kFlagRenderQuadSetsShadow = 64,
            kFlagNoState = 65536,
            kFlagRenderAll = 63,
        };
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init(bool8, bool8, bool8, bool8, bool8, bool8) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void SetEffectsCamera(SP::cViewer *) = 0;
        virtual void SetEffectsLighting(SP::cILightingWorld *) = 0;
        virtual void SetCursorPositionAndButtons(int, int, bool8, bool8, bool8) = 0;
        virtual void SetSubstituteMissingResourcesEnabled(bool8) = 0;
        virtual void SetLODPositionEnabled(bool8) = 0;
        virtual void SetLODPosition(const cSPVector3 *) = 0;
        virtual SP::cILayer * AsLayer() = 0;
        virtual void SetWorldBounds(const cSPBoundingBox *, float, float) = 0;
        virtual bool8 TakeSnapshot(bool8, const char *, unsigned int, int, unsigned int) = 0;
        virtual bool8 TakeSnapshot() = 0;
        virtual bool8 TakeScreenShot(rw::graphics::Raster * *, bool8, const char *, unsigned int, int, unsigned int) = 0;
        virtual void TakeCubeSnapshot(unsigned int, const cSPVector3 *, bool8, unsigned int) = 0;
        virtual void TakeSceneViews(rw::graphics::Raster * *, unsigned int, const cSPVector3 *, float, unsigned int, bool8, bool8, char *, int) = 0;
        virtual void TakeImpostorMaps(rw::graphics::Raster * *, rw::graphics::Raster * *, rw::graphics::Raster * *, unsigned int, const cSPVector3 *, float, unsigned int, bool8, bool8, char *, char *, char *) = 0;
        virtual void SetShadowLightId(const unsigned int) = 0;
        virtual void SetShadowModelWorld(SP::cIModelWorld *) = 0;
        virtual void SetShadowCameraOffset(const cSPVector3 *) = 0;
        virtual void SetSkyboxFadeValue(const float) = 0;
        virtual void SetBloomFadeValue(const float) = 0;
        virtual void SetColorizeColor(const cSPVector3 *) = 0;
        virtual void SetFocalPlane(const cSPVector3 *, const float, const bool8) = 0;
        virtual rw::graphics::Raster * GetEffectsMaskRaster() = 0;
        virtual void GetEffectsMaskRectID(SP::cRenderTargetRectID *) = 0;
        virtual void SetBackgroundTransform(const cSPTransform *) = 0;
        virtual void SetCurrentContext(const int) = 0;
        virtual void Update(unsigned int) = 0;
        cIEffectsRenderer(const SP::cIEffectsRenderer *);
        cIEffectsRenderer();
    };

    static_assert(sizeof(cIEffectsRenderer) == 0x4, "SP::cIEffectsRenderer size mismatch vs pre-release PDB");
}
