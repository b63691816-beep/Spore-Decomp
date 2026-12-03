#pragma once
#include "SP/BABY_FIGHT_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221d2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class BABY_FIGHT_memory_block
    {
    public:
        enum state {
            kHiding = 0,
            kWatching = 1,
        };
        enum __unnamed {
            kANIM_BABY_COWER = 90616614,
            kANIM_BABY_CHEER = 90616736,
        };
        SP::BABY_FIGHT_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
    };

    static_assert(sizeof(BABY_FIGHT_memory_block) == 0x8, "SP::BABY_FIGHT_memory_block size mismatch vs pre-release PDB");
}
