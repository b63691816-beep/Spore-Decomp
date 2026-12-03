#pragma once
#include "SP/WAIT_FOR_CARCASS_BABY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21fd7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class WAIT_FOR_CARCASS_BABY_memory_block
    {
    public:
        enum InteractionState {
            kApproach = 0,
            kInterested = 1,
            kScared = 2,
            kCry = 3,
        };
        SP::WAIT_FOR_CARCASS_BABY_memory_block::InteractionState mState;  // 0x0
    };

    static_assert(sizeof(WAIT_FOR_CARCASS_BABY_memory_block) == 0x4, "SP::WAIT_FOR_CARCASS_BABY_memory_block size mismatch vs pre-release PDB");
}
