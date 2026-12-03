#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x147ef, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cPathPoint
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0x0
            rw::math::fpu::Vector3Template_float_0_ mVelocity;  // 0xc
            float mTime;  // 0x18
            cPathPoint(const EA::Swarm::cPathPoint *);
            cPathPoint();
        };

        static_assert(sizeof(cPathPoint) == 0x1c, "EA::Swarm::cPathPoint size mismatch vs pre-release PDB");
    }
}
