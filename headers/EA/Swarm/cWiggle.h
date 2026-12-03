#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x147e5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cWiggle
        {
        public:
            float mTimeRate;  // 0x0
            rw::math::fpu::Vector3Template_float_0_ mRateDir;  // 0x4
            rw::math::fpu::Vector3Template_float_0_ mWiggleDir;  // 0x10
            cWiggle(const EA::Swarm::cWiggle *);
            cWiggle();
        };

        static_assert(sizeof(cWiggle) == 0x1c, "EA::Swarm::cWiggle size mismatch vs pre-release PDB");
    }
}
