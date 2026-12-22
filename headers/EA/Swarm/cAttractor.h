#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x147ce, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cAttractor
        {
        public:
            eastl::vector_float_eastl__sp_vector_allocator_ mStrengthCurve;  // 0x0
            float mRange;  // 0x10
            float mKillRange;  // 0x14
            cAttractor(const EA::Swarm::cAttractor *);
            cAttractor();
            ~cAttractor();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAttractor) == 0x18, "EA::Swarm::cAttractor size mismatch vs pre-release PDB");
    }
}
