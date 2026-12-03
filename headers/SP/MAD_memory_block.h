#pragma once
#include "SP/MAD_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219f9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MAD_memory_block
    {
    public:
        enum mad_state {
            kMovingAway = 0,
            kGettingDown = 1,
            kPouting = 2,
        };
        SP::MAD_memory_block::mad_state mState;  // 0x0
        float mTimer;  // 0x4
    };

    static_assert(sizeof(MAD_memory_block) == 0x8, "SP::MAD_memory_block size mismatch vs pre-release PDB");
}
