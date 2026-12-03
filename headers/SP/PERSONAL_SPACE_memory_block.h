#pragma once
#include "SP/PERSONAL_SPACE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x22012, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PERSONAL_SPACE_memory_block
    {
    public:
        enum __unnamed {
            kSnort = 0,
            kBackup = 1,
            kMoving = 2,
        };
        bool8 bHasNoFear;  // 0x0
        unsigned int state;  // 0x4
        float timer;  // 0x8
        unsigned int animation;  // 0xc
    };

    static_assert(sizeof(PERSONAL_SPACE_memory_block) == 0x10, "SP::PERSONAL_SPACE_memory_block size mismatch vs pre-release PDB");
}
