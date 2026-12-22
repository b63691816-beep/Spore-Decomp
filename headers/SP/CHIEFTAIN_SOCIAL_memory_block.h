#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/CHIEFTAIN_SOCIAL_memory_block.h"
#include "SP/cSPCreatureCitizen.h"
// Generated from App1.pdb TPI stream - type_index=0x20ed7, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureCitizen;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class CHIEFTAIN_SOCIAL_memory_block
    {
    public:
        enum __unnamed {
            kMaxAgents = 2,
        };
        unsigned int mState;  // 0x0
        unsigned int mChatAreaIdx;  // 0x4
        float mTimer;  // 0x8
        SP::cSPCreatureCitizen * mpPartner;  // 0xc
        nSPCreatureAnim::anim_handle_t * mAnimationHandleChief;  // 0x10
        nSPCreatureAnim::anim_handle_t * mAnimationHandlePartner;  // 0x14
    };

    static_assert(sizeof(CHIEFTAIN_SOCIAL_memory_block) == 0x18, "SP::CHIEFTAIN_SOCIAL_memory_block size mismatch vs pre-release PDB");
}
