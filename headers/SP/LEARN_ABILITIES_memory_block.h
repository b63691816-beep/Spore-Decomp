#pragma once
#include "SP/LEARN_ABILITIES_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221dc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class LEARN_ABILITIES_memory_block
    {
    public:
        enum state {
            kOffBalance = 0,
            kGreetMom = 1,
            kWatching = 2,
            kLearningAbility = 3,
            kCelebrating = 4,
        };
        SP::LEARN_ABILITIES_memory_block::state mState;  // 0x0
        unsigned int mAbilityIdx;  // 0x4
        unsigned int mFlashingAbilityIdx;  // 0x8
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0xc
    };

    static_assert(sizeof(LEARN_ABILITIES_memory_block) == 0x10, "SP::LEARN_ABILITIES_memory_block size mismatch vs pre-release PDB");
}
