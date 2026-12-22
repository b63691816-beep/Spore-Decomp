#pragma once
#include "SP/MATE_FOLLOW_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x22050, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MATE_FOLLOW_memory_block
    {
    public:
        enum state {
            kWaitingForLeader = 0,
            kMating = 1,
        };
        SP::MATE_FOLLOW_memory_block::state mState;  // 0x0
    };

    static_assert(sizeof(MATE_FOLLOW_memory_block) == 0x4, "SP::MATE_FOLLOW_memory_block size mismatch vs pre-release PDB");
}
