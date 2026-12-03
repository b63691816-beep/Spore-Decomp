#pragma once
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { namespace Audio { class cMixEventDescription; }}
#include "EA/Swarm/cComponentBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5b7bd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cMixEventEffect : public EA::Swarm::cComponentBase
        {
        public:
            cMixEventEffect(const SP::Audio::cMixEventEffect *);
            cMixEventEffect(SP::Audio::cMixEventDescription *);
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            const unsigned int mPropertyId;  // 0xc
            const float mValue;  // 0x10
            virtual ~cMixEventEffect();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMixEventEffect) == 0x14, "SP::Audio::cMixEventEffect size mismatch vs pre-release PDB");
    }
}
