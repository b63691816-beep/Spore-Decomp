#pragma once
#include "SP/TRIBE_HEAL_SELF_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20e61, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_HEAL_SELF_memory_block
    {
    public:
        enum eHealState {
            kHealStateBegin = 0,
            kHealStateGoHome = 1,
            kHealStateHealBegin = 2,
            kHealStateHeal = 3,
            kHealStateHealEnd = 4,
        };
        unsigned int mState;  // 0x0
        bool8 mIsHealing;  // 0x4
        float mHealingDelta;  // 0x8
    };

    static_assert(sizeof(TRIBE_HEAL_SELF_memory_block) == 0xc, "SP::TRIBE_HEAL_SELF_memory_block size mismatch vs pre-release PDB");
}
