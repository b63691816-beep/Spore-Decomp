#pragma once
#include "SP/cShaderDataEditorShadows.h"
#include "SP/cShaderDataGeomToRTT.h"
#include "SP/cShaderDataGeomToRTTViewTrans.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4625b, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGraphicsSystem;
}
namespace SP {
    class cIModelWorld;
}
namespace SP {
    class cIRTTManager;
}
namespace SP {
    class cRenderStats;
}
namespace SP {
    class cShaderDataEditorShadows;
}
namespace SP {
    class cShaderDataGeomToRTT;
}
namespace SP {
    class cShaderDataGeomToRTTViewTrans;
}
namespace SP {
    class cViewer;
}
class cSPVector3;

namespace SP {
    class cShadowMapping : public SP::cILayer, public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        enum __unnamed {
            kShadowMessageSize = 1,
        };
        cShadowMapping(const SP::cShadowMapping *);
        cShadowMapping();
        virtual ~cShadowMapping();
        virtual bool8 Init(bool8);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void SetShadowLightId(const unsigned int);
        void SetShadowModelWorld(SP::cIModelWorld *);
        void UpdateShadowProjectorParameters(const SP::cViewer * *);
        void RenderShadowMap(unsigned int, unsigned int, SP::cRenderStats *);
        void RenderNonMRTShadows(unsigned int, unsigned int, SP::cRenderStats *);
        void RenderShadowsLayer(unsigned int, unsigned int, SP::cRenderStats *);
        bool8 GetShadowCamProperties(float *, float *, float *, float *, cSPVector3 *, float *, bool8 *, bool8 *, float *, float *, float *);
        void SetShadowCameraOffset(const cSPVector3 *);
        void RegisterEditorShadowLayers();
        void UnRegisterEditorShadowLayers();
        void SetShadowOverrideDir(const cSPVector3 *);
        void GetShadowOverrideDir(cSPVector3 *);
        void GetShadowLookAtDir(cSPVector3 *);
        void SetShadowOverride(bool8);
        void SetShadowDarkness(float);
        void SetEnvDarkness(float);
        void SetShadowDepthOffset(float);
        float GetShadowDarkness();
        float GetEnvDarkness();
        float GetShadowDepthOffset();
    protected:
        SP::cIModelWorld * mShadowModelWorld;  // 0x10
        unsigned int mShadowLightId;  // 0x14
        SP::cViewer * mShadowViewer;  // 0x18
        SP::cViewer * mNonMRTShadowViewer;  // 0x1c
        SP::cShaderDataGeomToRTT mGeomToRTT;  // 0x20
        SP::cShaderDataGeomToRTTViewTrans mGeomToRTTViewTrans;  // 0x60
        SP::cShaderDataEditorShadows mEditorShadowShaderData;  // 0xa0
        SP::cIRTTManager * mRTTMgr;  // 0xb0
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0xb4
        bool8 mShadowingOn;  // 0xb8
        cSPVector3 mShadowCameraOffset;  // 0xbc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDebugShadowLightEffect;  // 0xc8
        bool8 mDebugEffectInit;  // 0xcc
        bool8 mLayersRegistered;  // 0xcd
        bool8 mLayersAdded;  // 0xce
        bool8 mOverrideLookAt;  // 0xcf
        cSPVector3 mOverrideLookAtDir;  // 0xd0
        cSPVector3 mLookAtDir;  // 0xdc
        SP::cRenderStats * mStats;  // 0xe8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShadowMapping) == 0xec, "SP::cShadowMapping size mismatch vs pre-release PDB");
}
