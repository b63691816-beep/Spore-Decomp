#pragma once
#include "SP/UFO_FOLLOW_AVATAR_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x201a1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UFO_FOLLOW_AVATAR_memory_block
    {
    public:
        float mMovementTimer;  // 0x0
        bool8 mbDone;  // 0x4
        unsigned int mState;  // 0x8
    };

    static_assert(sizeof(UFO_FOLLOW_AVATAR_memory_block) == 0xc, "SP::UFO_FOLLOW_AVATAR_memory_block size mismatch vs pre-release PDB");
}
