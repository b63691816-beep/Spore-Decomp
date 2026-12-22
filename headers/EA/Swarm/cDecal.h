#pragma once
#include "EA/Swarm/cTransform.h"
#include "eastl/bitset_1_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x6506, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cDecal
        {
        public:
        enum tFlags {
                kFlagEnabled = 0,
                kMaxFlags = 1,
            };
            cDecal(const EA::Swarm::cDecal *);
            cDecal();
            EA::Swarm::cTransform mTransform;  // 0x0
            rw::math::fpu::Vector4Template_float_0_ mColorAlpha;  // 0x38
            float mTurns;  // 0x48
            float mAspect;  // 0x4c
            float mRepeatU;  // 0x50
            float mRepeatV;  // 0x54
            float mOffsetU;  // 0x58
            float mOffsetV;  // 0x5c
            unsigned int mLayer;  // 0x60
            eastl::bitset_1_ mFlags;  // 0x64
        };

        static_assert(sizeof(cDecal) == 0x68, "EA::Swarm::cDecal size mismatch vs pre-release PDB");
    }
}
