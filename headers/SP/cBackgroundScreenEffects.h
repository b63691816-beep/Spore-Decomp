#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cShaderDataCustom.h"
namespace EA { class AutoRefCount_SP__cTextureInstance_; }
namespace rw { namespace graphics { class CompiledState; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int_88abf5f9.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x46224, size=0x1b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cIGraphicsSystem;
}
namespace SP {
    class cIRTTManager;
}
namespace SP {
    class cRenderStats;
}
namespace SP {
    class cShaderDataCustom;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cBackgroundScreenEffects : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        enum __unnamed {
            kContextNone = -1,
            kContextPlanet = 0,
            kContextSolar = 1,
            kContextGalaxy = 2,
        };
        cBackgroundScreenEffects(const SP::cBackgroundScreenEffects *);
        cBackgroundScreenEffects();
        virtual ~cBackgroundScreenEffects();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void DrawScreenQuadIM(rw::graphics::CompiledState *, rw::math::fpu::Vector3Template_float_0_, float);
        void DrawScreenEffectBG();
        void RenderBackgroundLayer(unsigned int, const SP::cViewer * *);
        bool8 CreateScreenEffectBG(EA::Swarm::cIRenderer::tScreenMode, uint64, int *);
        bool8 AddTextureFromResourceId(uint64);
        bool8 GetRaster(uint64, EA::AutoRefCount_SP__cTextureInstance_ *);
        void SetScreenParamsBG(int, const rw::math::fpu::Vector3Template_float_0_ *, float, float);
        void ReleaseScreenBG();
        bool8 SetBGCamera();
        void MainRender(const SP::cViewer *);
        void SetTransform(const EA::Swarm::cTransform *);
        void SetStats(SP::cRenderStats *);
        void SetSkyboxFadeValue(const float);
        void SetCurrentContext(const int);
        void OffsetCamera(float, float);
    protected:
        SP::cShaderDataCustom mCustomSD;  // 0xc
        float mScreenQuadAlphaBG;  // 0x10c
        uint64 mScreenEffectTextureIDBG;  // 0x110
        unsigned short mScreenEffectTypeBG;  // 0x118
        bool8 mScreenEffectActiveBG;  // 0x11a
        bool8 mWaitingOnCameraSnapshot;  // 0x11b
        rw::math::fpu::Vector3Template_float_0_ mScreenQuadVertexColorBG;  // 0x11c
        SP::cViewer * mScreenEffectsViewer;  // 0x128
        eastl::hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mResourceToRasterMap;  // 0x12c
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mResourceTextureInstances;  // 0x14c
        EA::AutoRefCount_SP__cTextureInstance_ mCurrentSkyboxTexture;  // 0x15c
        EA::Swarm::cTransform mTransform;  // 0x160
        SP::cIRTTManager * mRTTMgr;  // 0x198
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0x19c
        float mSkyboxFadeValue;  // 0x1a0
        int mCurrentContext;  // 0x1a4
        float mOffsetX;  // 0x1a8
        float mOffsetY;  // 0x1ac
        SP::cRenderStats * mStats;  // 0x1b0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBackgroundScreenEffects) == 0x1b8, "SP::cBackgroundScreenEffects size mismatch vs pre-release PDB");
}
