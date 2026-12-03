#pragma once
#include "SP/ADMIRE_BABY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class ADMIRE_BABY_memory_block
    {
    public:
        enum state {
            ktoAvatar = 0,
            kAdmiring = 1,
        };
        SP::ADMIRE_BABY_memory_block::state mState;  // 0x0
    };

    static_assert(sizeof(ADMIRE_BABY_memory_block) == 0x4, "SP::ADMIRE_BABY_memory_block size mismatch vs pre-release PDB");
}
