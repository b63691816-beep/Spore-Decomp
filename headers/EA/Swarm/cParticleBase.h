#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2650f, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cParticleBase
        {
        public:
            float mAge;  // 0x0
            float mLife;  // 0x4
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0x8
            rw::math::fpu::Vector3Template_float_0_ mVelocity;  // 0x14
            cParticleBase(const EA::Swarm::cParticleBase *);
            cParticleBase();
        };

        static_assert(sizeof(cParticleBase) == 0x20, "EA::Swarm::cParticleBase size mismatch vs pre-release PDB");
    }
}
