#pragma once
#include "SP/BABY_IDLE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221aa, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class BABY_IDLE_memory_block
    {
    public:
        enum state {
            kMoving = 0,
            kPlaying = 1,
        };
        SP::BABY_IDLE_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
    };

    static_assert(sizeof(BABY_IDLE_memory_block) == 0x8, "SP::BABY_IDLE_memory_block size mismatch vs pre-release PDB");
}
