#pragma once
#include "SP/TEACH_ABILITIES_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x221d6, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class TEACH_ABILITIES_memory_block
    {
    public:
        enum state {
            kToAvatar = 0,
            kAvatarOffBalance = 1,
            kGreetBaby = 2,
            kStartAbility = 3,
            kWaitingForResponse = 4,
            kTeachingAbility = 5,
            kSuccessFeedback = 6,
            kFailureFeedback = 7,
            kEndCelebration = 8,
            kWaitForAvatarToMove = 9,
        };
        SP::TEACH_ABILITIES_memory_block::state mState;  // 0x0
        unsigned int mAbilityIdx;  // 0x4
        unsigned int mFlashingAbilityIdx;  // 0x8
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0xc
        float mResponseTimer;  // 0x10
        bool8 mbResponseComing;  // 0x14
    };

    static_assert(sizeof(TEACH_ABILITIES_memory_block) == 0x18, "SP::TEACH_ABILITIES_memory_block size mismatch vs pre-release PDB");
}
