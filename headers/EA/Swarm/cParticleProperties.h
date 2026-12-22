#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x26518, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cParticleProperties
        {
        public:
            float mOverallSize;  // 0x0
            float mOverallAspect;  // 0x4
            float mOverallRotation;  // 0x8
            float mOverallAlpha;  // 0xc
            rw::math::fpu::Vector3Template_float_0_ mOverallColor;  // 0x10
            cParticleProperties(const EA::Swarm::cParticleProperties *);
            cParticleProperties();
        };

        static_assert(sizeof(cParticleProperties) == 0x1c, "EA::Swarm::cParticleProperties size mismatch vs pre-release PDB");
    }
}
