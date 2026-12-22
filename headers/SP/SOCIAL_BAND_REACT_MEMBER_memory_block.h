#pragma once
#include "SP/cInteractionTarget.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cActionCircle.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSocialBand.h"
namespace SP { class cSPCreatureBase; }
namespace SP { class cSocialBand; }
// Generated from App1.pdb TPI stream - type_index=0x21274, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SOCIAL_BAND_REACT_MEMBER_memory_block
    {
    public:
        enum state {
            kGetIntoPosition = 0,
            kStartReacting = 1,
            kReacting = 2,
            kShowingScoreCard = 3,
        };
        SP::SOCIAL_BAND_REACT_MEMBER_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
        int mSlotIndex;  // 0x8
        SOCIAL_BAND_REACT_MEMBER_memory_block();
        void MoveToAudiencePosition(SP::cSPCreatureBase *, SP::cSocialBand *);
    };

    static_assert(sizeof(SOCIAL_BAND_REACT_MEMBER_memory_block) == 0xc, "SP::SOCIAL_BAND_REACT_MEMBER_memory_block size mismatch vs pre-release PDB");
}
