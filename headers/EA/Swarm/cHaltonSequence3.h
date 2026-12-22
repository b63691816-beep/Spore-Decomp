#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x1993b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cHaltonSequence3
        {
        public:
            rw::math::fpu::Vector3Template_float_0_ mPoint;  // 0x0
            unsigned int mBase2;  // 0xc
            unsigned int mBase3;  // 0x10
            unsigned int mBase5;  // 0x14
            cHaltonSequence3(const EA::Swarm::cHaltonSequence3 *);
            cHaltonSequence3();
            int inc();
            void reset();
            void set(int);
            int operator++();
        };

        static_assert(sizeof(cHaltonSequence3) == 0x18, "EA::Swarm::cHaltonSequence3 size mismatch vs pre-release PDB");
    }
}
