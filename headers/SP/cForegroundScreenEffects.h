#pragma once
#include "SP/cShaderDataCustom.h"
#include "EA/Swarm/cIRenderer.h"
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
// Generated from App1.pdb TPI stream - type_index=0x4623b, size=0x178
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
    class cForegroundScreenEffects : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        enum __unnamed {
            kSnapshotTextureID = 18034895,
        };
        cForegroundScreenEffects(const SP::cForegroundScreenEffects *);
        cForegroundScreenEffects();
        virtual ~cForegroundScreenEffects();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void DrawScreenQuadIM(rw::graphics::CompiledState *, rw::math::fpu::Vector3Template_float_0_, float);
        void DrawScreenEffectFG();
        bool8 CreateScreenEffectFG(EA::Swarm::cIRenderer::tScreenMode, uint64, int *);
        bool8 AddTextureFromResourceId(uint64);
        bool8 GetRaster(uint64, EA::AutoRefCount_SP__cTextureInstance_ *);
        void SetScreenParamsFG(int, const rw::math::fpu::Vector3Template_float_0_ *, float, float);
        void ReleaseScreenFG();
        bool8 SetFGCamera();
        void MainRender(const SP::cViewer *);
        void SetStats(SP::cRenderStats *);
        bool8 GetOccludeUI();
    protected:
        SP::cShaderDataCustom mCustomSD;  // 0xc
        uint64 mScreenEffectTextureIDFG;  // 0x110
        unsigned short mScreenEffectTypeFG;  // 0x118
        float mScreenQuadAlphaFG;  // 0x11c
        bool8 mScreenEffectActiveFG;  // 0x120
        bool8 mWaitingOnCameraSnapshot;  // 0x121
        rw::math::fpu::Vector3Template_float_0_ mScreenQuadVertexColorFG;  // 0x124
        SP::cViewer * mScreenEffectsViewer;  // 0x130
        eastl::hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mResourceToRasterMap;  // 0x134
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mResourceTextureInstances;  // 0x154
        bool8 mOccludeUI;  // 0x164
        SP::cIRTTManager * mRTTMgr;  // 0x168
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0x16c
        SP::cRenderStats * mStats;  // 0x170
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cForegroundScreenEffects) == 0x178, "SP::cForegroundScreenEffects size mismatch vs pre-release PDB");
}
