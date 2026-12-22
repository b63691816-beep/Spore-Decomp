#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e892, size=0xbc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectParams;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectsWorld;
    }
}
namespace EA {
    namespace Swarm {
        class cSequenceDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cSequenceEffect : public EA::Swarm::cComponentBase
        {
        public:
            cSequenceEffect(const EA::Swarm::cSequenceEffect *);
            cSequenceEffect(EA::Swarm::cSequenceDescription *, int);
            virtual ~cSequenceEffect();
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
            void CullInactiveEffects();
            EA::Swarm::cSequenceDescription * mDesc;  // 0xc
            int mCollectionIndex;  // 0x10
            EA::Swarm::cEffectsWorld * mWorld;  // 0x14
            EA::Swarm::cEffectParams * mParentParams;  // 0x18
            bool8 mActive;  // 0x1c
            bool8 mFirstStart;  // 0x1d
            float mSequenceTime;  // 0x20
            int mCurrentItem;  // 0x24
            float mNextItemTime;  // 0x28
            bool8 mPlayUntilDone;  // 0x2c
            bool8 mVisible;  // 0x2d
            EA::Swarm::cTransform mSourceTransform;  // 0x30
            EA::Swarm::cTransform mEffectTransform;  // 0x68
            EA::Swarm::cIVisualEffect::tTransitionType mStartTransition;  // 0xa0
            EA::Swarm::cIVisualEffect::tTransitionType mStopTransition;  // 0xa4
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCurrentEffect;  // 0xa8
            eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mStillActiveEffects;  // 0xac
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSequenceEffect) == 0xbc, "EA::Swarm::cSequenceEffect size mismatch vs pre-release PDB");
    }
}
