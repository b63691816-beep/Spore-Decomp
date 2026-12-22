#pragma once
#include "SP/AVATAR_IDLE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219a6, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class AVATAR_IDLE_memory_block
    {
    public:
        enum __unnamed {
            kTimeBeforeBoredRange = 10,
            kMinTimeBeforeBored = 5,
        };
        float timer;  // 0x0
        float timerThreshold;  // 0x4
    };

    static_assert(sizeof(AVATAR_IDLE_memory_block) == 0x8, "SP::AVATAR_IDLE_memory_block size mismatch vs pre-release PDB");
}
