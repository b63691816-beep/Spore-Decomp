#pragma once
#include "SP/REST_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21934, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class REST_memory_block
    {
    public:
        enum state {
            kPlayingGetDown = 0,
            kResting = 1,
        };
        SP::REST_memory_block::state mState;  // 0x0
    };

    static_assert(sizeof(REST_memory_block) == 0x4, "SP::REST_memory_block size mismatch vs pre-release PDB");
}
