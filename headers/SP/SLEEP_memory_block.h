#pragma once
#include "SP/SLEEP_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21fdc, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SLEEP_memory_block
    {
    public:
        enum state {
            kDropHeldItems = 0,
            kFindLocation = 1,
            kApproaching = 2,
            kGettingDown = 3,
            kResting = 4,
        };
        SP::SLEEP_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
    };

    static_assert(sizeof(SLEEP_memory_block) == 0x8, "SP::SLEEP_memory_block size mismatch vs pre-release PDB");
}
