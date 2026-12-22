#pragma once
#include "EA/Swarm/cRWState.h"
#include "EA/Swarm/cParticleBase.h"
#include "EA/Swarm/cParticleProperties.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e115, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cRWState;
    }
}

namespace EA {
    namespace Swarm {
        class cMetaParticle : public eastl::intrusive_list_node, public EA::Swarm::cParticleBase, public EA::Swarm::cParticleProperties
        {
        public:
            float mRoll;  // 0x44
            float mHeading;  // 0x48
            EA::Swarm::cRWState mRandomWalkStates[2];  // 0x4c  (was [48] in PDB dump: dim was bytes, sizeof(EA::Swarm::cRWState)=24)
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0x7c
            rw::math::fpu::QuaternionTemplate_float_0_ mFrame;  // 0x80
            int mSlot;  // 0x90
            float mOverallHeading;  // 0x94
            float mOverallPitch;  // 0x98
            float mOverallRoll;  // 0x9c
            cMetaParticle(const EA::Swarm::cMetaParticle *);
            cMetaParticle();
            ~cMetaParticle();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMetaParticle) == 0xa0, "EA::Swarm::cMetaParticle size mismatch vs pre-release PDB");
    }
}
