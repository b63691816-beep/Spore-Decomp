#pragma once
#include "SP/MATING_CALL_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x2204c, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MATING_CALL_memory_block
    {
    public:
        unsigned int mState;  // 0x0
        float mTimer;  // 0x4
        float mCallDuration;  // 0x8
    };

    static_assert(sizeof(MATING_CALL_memory_block) == 0xc, "SP::MATING_CALL_memory_block size mismatch vs pre-release PDB");
}
