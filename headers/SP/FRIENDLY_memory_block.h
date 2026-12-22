#pragma once
#include "SP/FRIENDLY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219fa, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class FRIENDLY_memory_block
    {
    public:
        float timer;  // 0x0
        unsigned int lastAnimation;  // 0x4
    };

    static_assert(sizeof(FRIENDLY_memory_block) == 0x8, "SP::FRIENDLY_memory_block size mismatch vs pre-release PDB");
}
