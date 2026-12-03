#pragma once
#include "SP/MATE_LEAD_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x2204e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class MATE_LEAD_memory_block
    {
    public:
        enum state {
            kWaitingForFollower = 0,
            kWaitingFail = 1,
            kMatingStates = 2,
        };
        enum mate_state {
            kApproaching = 0,
            kMating = 1,
            kFinish = 2,
        };
        SP::MATE_LEAD_memory_block::state mState;  // 0x0
        SP::MATE_LEAD_memory_block::mate_state mMateState;  // 0x4
        unsigned int mMateMusicID;  // 0x8
        bool8 mbMated;  // 0xc
        nSPCreatureAnim::anim_handle_t * mMateLeadAnimHandle;  // 0x10
    };

    static_assert(sizeof(MATE_LEAD_memory_block) == 0x14, "SP::MATE_LEAD_memory_block size mismatch vs pre-release PDB");
}
