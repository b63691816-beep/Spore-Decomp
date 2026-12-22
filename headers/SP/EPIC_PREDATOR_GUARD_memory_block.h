#pragma once
#include "SP/EPIC_PREDATOR_GUARD_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x22003, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class EPIC_PREDATOR_GUARD_memory_block
    {
    public:
        enum state {
            kPatroling = 0,
            kWaiting = 1,
            kLookingAround = 2,
            kRoaring = 3,
        };
        SP::EPIC_PREDATOR_GUARD_memory_block::state mState;  // 0x0
    };

    static_assert(sizeof(EPIC_PREDATOR_GUARD_memory_block) == 0x4, "SP::EPIC_PREDATOR_GUARD_memory_block size mismatch vs pre-release PDB");
}
