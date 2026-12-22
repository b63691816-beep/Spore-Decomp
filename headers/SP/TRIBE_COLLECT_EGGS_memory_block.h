#pragma once
#include "SP/TRIBE_COLLECT_EGGS_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20ebd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_COLLECT_EGGS_memory_block
    {
    public:
        enum __unnamed {
            kStateBegin = 0,
            kStateMove = 1,
            kStateFacePen = 2,
            kStateBreakingEgg = 3,
            kStatePickupPlatter = 4,
            kStateWait = 5,
        };
        unsigned int mState;  // 0x0
    };

    static_assert(sizeof(TRIBE_COLLECT_EGGS_memory_block) == 0x4, "SP::TRIBE_COLLECT_EGGS_memory_block size mismatch vs pre-release PDB");
}
