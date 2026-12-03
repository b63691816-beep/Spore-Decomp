#pragma once
#include "SP/KNOCKED_DOWN_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219b1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class KNOCKED_DOWN_memory_block
    {
    public:
        enum InteractionState {
            kKnockedDown = 0,
            kOnGround = 1,
            kGettingUp = 2,
        };
        unsigned int state;  // 0x0
        unsigned int knockedDownAnimation;  // 0x4
        unsigned int loopAnimation;  // 0x8
        unsigned int getUpAnimation;  // 0xc
        float recoverTime;  // 0x10
    };

    static_assert(sizeof(KNOCKED_DOWN_memory_block) == 0x14, "SP::KNOCKED_DOWN_memory_block size mismatch vs pre-release PDB");
}
