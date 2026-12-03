#pragma once
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1992f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cHaltonSequence2
        {
        public:
            rw::math::fpu::Vector2Template_float_0_ mPoint;  // 0x0
            unsigned int mBase2;  // 0x8
            unsigned int mBase3;  // 0xc
            cHaltonSequence2(const EA::Swarm::cHaltonSequence2 *);
            cHaltonSequence2();
            int inc();
            void reset();
            void set(int);
            int operator++();
        };

        static_assert(sizeof(cHaltonSequence2) == 0x10, "EA::Swarm::cHaltonSequence2 size mismatch vs pre-release PDB");
    }
}
