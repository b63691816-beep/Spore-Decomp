#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cComponentBase.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e78d, size=0x4c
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
        class cScreenDescription;
    }
}

namespace EA {
    namespace Swarm {
        class cScreenEffect : public EA::Swarm::cComponentBase
        {
        public:
            cScreenEffect(const EA::Swarm::cScreenEffect *);
            cScreenEffect(EA::Swarm::cScreenDescription *);
            virtual ~cScreenEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
        protected:
            EA::Swarm::cScreenDescription * mDesc;  // 0xc
            EA::Swarm::cGlobalParams * mParams;  // 0x10
            EA::Swarm::cIRenderer * mRenderer;  // 0x14
            bool8 mActive;  // 0x18
            bool8 mVisible;  // 0x19
            int mScreenID;  // 0x1c
            float mAge;  // 0x20
            float mInvTime;  // 0x24
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x28
            float mAlphaScale;  // 0x30
            rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x34
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x40
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cScreenEffect) == 0x4c, "EA::Swarm::cScreenEffect size mismatch vs pre-release PDB");
    }
}
