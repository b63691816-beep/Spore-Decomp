#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSPCreatureBase.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cActionCircle.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSocialBand.h"
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cSocialBand; }
// Generated from App1.pdb TPI stream - type_index=0x21263, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SOCIAL_BAND_PLAY_MEMBER_memory_block
    {
    public:
        enum state {
            kGetInFormation = 0,
            kWaitForOthers = 1,
            kStartPerformance = 2,
            kPerforming = 3,
            kEndPerformance = 4,
            kReactToScore = 5,
        };
        SP::SOCIAL_BAND_PLAY_MEMBER_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
        int mSlotIndex;  // 0x8
        unsigned int mSequencedAnimRemappedIdx;  // 0xc
        SOCIAL_BAND_PLAY_MEMBER_memory_block();
        void MovePerformerIntoPosition(SP::cSPCreatureCitizen *, SP::cSocialBand *);
    };

    static_assert(sizeof(SOCIAL_BAND_PLAY_MEMBER_memory_block) == 0x10, "SP::SOCIAL_BAND_PLAY_MEMBER_memory_block size mismatch vs pre-release PDB");
}
