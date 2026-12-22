#pragma once
#include "SP/CURIOUS_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219f7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class CURIOUS_memory_block
    {
    public:
        float timer;  // 0x0
        unsigned int lastAnimation;  // 0x4
    };

    static_assert(sizeof(CURIOUS_memory_block) == 0x8, "SP::CURIOUS_memory_block size mismatch vs pre-release PDB");
}
