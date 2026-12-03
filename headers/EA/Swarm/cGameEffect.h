#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5df08, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32;
    }
}
namespace EA {
    namespace Swarm {
        class cGameDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cGameEffect : public EA::Swarm::cComponentBase
        {
        public:
            cGameEffect(const EA::Swarm::cGameEffect *);
            cGameEffect(EA::Swarm::cGameDescription *);
            virtual ~cGameEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        protected:
            EA::Swarm::cGameDescription * mDesc;  // 0xc
            bool8 mActive;  // 0x10
            float mAge;  // 0x14
            EA::Swarm::cTransform mTransform;  // 0x18
            EA::COM::IUnknown32 * mOwner;  // 0x50
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cGameEffect) == 0x54, "EA::Swarm::cGameEffect size mismatch vs pre-release PDB");
    }
}
