#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cComponentBase.h"
#include "eastl/vector_rw__math__fpu__Vector2Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e919, size=0x40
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
        class cShakeDescription;
    }
}

namespace EA {
    namespace Swarm {
        class cShakeEffect : public EA::Swarm::cComponentBase
        {
        public:
            cShakeEffect(const EA::Swarm::cShakeEffect *);
            cShakeEffect(EA::Swarm::cShakeDescription *);
            virtual ~cShakeEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        protected:
            EA::Swarm::cShakeDescription * mDesc;  // 0xc
            EA::Swarm::cIRenderer * mRenderer;  // 0x10
            EA::Swarm::cGlobalParams * mParams;  // 0x14
            bool8 mActive;  // 0x18
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x1c
            float mInvTime;  // 0x28
            float mAge;  // 0x2c
            float mCycle;  // 0x30
            float mAlphaScale;  // 0x34
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x38
            static eastl::vector_rw__math__fpu__Vector2Template_float_0__eastl__sp_vector_allocator_ sShakeTableRandom;  // static const/member (value not captured)
            static eastl::vector_rw__math__fpu__Vector2Template_float_0__eastl__sp_vector_allocator_ sShakeTableSineY;  // static const/member (value not captured)
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cShakeEffect) == 0x40, "EA::Swarm::cShakeEffect size mismatch vs pre-release PDB");
    }
}
