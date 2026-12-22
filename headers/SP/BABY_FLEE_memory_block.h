#pragma once
#include "SP/BABY_FLEE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221d4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class BABY_FLEE_memory_block
    {
    public:
        enum state {
            kScattering = 0,
            kFleeing = 1,
            kHiding = 2,
        };
        enum __unnamed {
            kANIM_BABY_FREAKOUT = 90616683,
        };
        SP::BABY_FLEE_memory_block::state mState;  // 0x0
    };

    static_assert(sizeof(BABY_FLEE_memory_block) == 0x4, "SP::BABY_FLEE_memory_block size mismatch vs pre-release PDB");
}
