#pragma once
#include "SP/IDLE_IN_PLACE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20e4a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class IDLE_IN_PLACE_memory_block
    {
    public:
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x0
        float mWaitTimer;  // 0x4
        float mNextFlavorIdleTime;  // 0x8
    };

    static_assert(sizeof(IDLE_IN_PLACE_memory_block) == 0xc, "SP::IDLE_IN_PLACE_memory_block size mismatch vs pre-release PDB");
}
