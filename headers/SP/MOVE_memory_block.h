#pragma once
#include "SP/MOVE_memory_block.h"
#include "SP/eIntentionTowardsTarget.h"
// Generated from App1.pdb TPI stream - type_index=0x20e2e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eIntentionTowardsTarget;
}

namespace SP {
    class MOVE_memory_block
    {
    public:
        float mJumpTimer;  // 0x0
        float mCatchUpTimer;  // 0x4
        float mAirborneTimer;  // 0x8
        bool8 mbPreviousShouldUseMovementStyle;  // 0xc
        bool8 mbCatchUp;  // 0xd
        SP::eIntentionTowardsTarget mIntention;  // 0x10
    };

    static_assert(sizeof(MOVE_memory_block) == 0x14, "SP::MOVE_memory_block size mismatch vs pre-release PDB");
}
