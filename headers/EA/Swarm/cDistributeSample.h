#pragma once
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xd6d7, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cDistributeSample
        {
        public:
            EA::Swarm::cTransform mTransform;  // 0x0
            rw::math::fpu::Vector4Template_float_0_ mColorAlpha;  // 0x38
            int mNumber;  // 0x48
            cDistributeSample(const EA::Swarm::cDistributeSample *);
            cDistributeSample(const EA::Swarm::cTransform *, int);
        };

        static_assert(sizeof(cDistributeSample) == 0x4c, "EA::Swarm::cDistributeSample size mismatch vs pre-release PDB");
    }
}
