#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cVolumeBoxCorner.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
namespace eastl { class vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "eastl/vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cd9b, size=0x14c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cIRenderer;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cVolumeBoxCorner;
}
namespace SP {
    class cVolumeDescription;
}

namespace SP {
    class cVolumeEffect : public EA::Swarm::cComponentBase, public EA::Swarm::cITextureParticleStreamer
    {
    public:
        cVolumeEffect(const SP::cVolumeEffect *);
        cVolumeEffect(SP::cVolumeDescription *);
        virtual ~cVolumeEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
    protected:
        SP::cVolumeDescription * mDesc;  // 0x10
        EA::Swarm::cIRenderer * mRenderer;  // 0x14
        bool8 mActive;  // 0x18
        int mSetID;  // 0x1c
        unsigned char mOffsets[4];  // 0x20
        EA::Swarm::cGlobalParams * mGlobalParams;  // 0x24
        float mAlphaScale;  // 0x28
        rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x2c
        EA::Swarm::cTransform mTransform;  // 0x34
        SP::cVolumeBoxCorner mTransformedCorners[8];  // 0x6c  (was [192] in PDB dump: dim was bytes, sizeof(SP::cVolumeBoxCorner)=24)
        eastl::vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ mSliceListBuffer;  // 0x12c
        eastl::vector_int_eastl__sp_vector_allocator_ mSizeListBuffer;  // 0x13c
        void SliceVolume(rw::math::fpu::Vector3Template_float_0_, eastl::vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ *, eastl::vector_int_eastl__sp_vector_allocator_ *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVolumeEffect) == 0x14c, "SP::cVolumeEffect size mismatch vs pre-release PDB");
}
