#pragma once
#include "SP/DRINK_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x2197e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class DRINK_memory_block
    {
    public:
        enum state {
            kApproaching = 0,
            kWaiting = 1,
            kStartDrinking = 2,
            kDrinking = 3,
            kStopDrinking = 4,
        };
        SP::DRINK_memory_block::state mState;  // 0x0
        float mTimer;  // 0x4
    };

    static_assert(sizeof(DRINK_memory_block) == 0x8, "SP::DRINK_memory_block size mismatch vs pre-release PDB");
}
