#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x147c3, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cRandomWalk
        {
        public:
            rw::math::fpu::Vector2Template_float_0_ mTime;  // 0x0
            rw::math::fpu::Vector2Template_float_0_ mStrength;  // 0x8
            float mTurnRange;  // 0x10
            float mTurnOffset;  // 0x14
            float mMix;  // 0x18
            eastl::vector_float_eastl__sp_vector_allocator_ mTurnOffsets;  // 0x1c
            unsigned char mWalkLoopType;  // 0x2c
            cRandomWalk(const EA::Swarm::cRandomWalk *);
            cRandomWalk();
            ~cRandomWalk();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRandomWalk) == 0x30, "EA::Swarm::cRandomWalk size mismatch vs pre-release PDB");
    }
}
