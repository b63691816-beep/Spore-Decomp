#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIDecalManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5dc3e, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDecal;
    }
}
namespace EA {
    namespace Swarm {
        class cDecalDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cDecalEffect : public EA::Swarm::cComponentBase
        {
        public:
            cDecalEffect(const EA::Swarm::cDecalEffect *);
            cDecalEffect(EA::Swarm::cDecalDescription *);
            virtual ~cDecalEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
            EA::Swarm::cDecalDescription * mDesc;  // 0xc
            bool8 mIsRunning;  // 0x10
            EA::Swarm::cTransform mTransform;  // 0x14
            float mSize;  // 0x4c
            float mTurns;  // 0x50
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x54
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x5c
            float mOverallAlpha;  // 0x64
            float mOverallSize;  // 0x68
            float mOverallRotation;  // 0x6c
            float mOverallRepeat;  // 0x70
            float mOverallAspect;  // 0x74
            float mAlphaScale;  // 0x78
            bool8 mLockedToTerrain;  // 0x7c
            float mOverallTime;  // 0x80
            float mInvLifetime;  // 0x84
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x88
            EA::AutoRefCount_EA__Swarm__cIDecalManager_ mDecalManager;  // 0x8c
            EA::Swarm::cDecal * mDecal;  // 0x90
            uint64 mOverrideTextureID;  // 0x98
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDecalEffect) == 0xa0, "EA::Swarm::cDecalEffect size mismatch vs pre-release PDB");
    }
}
