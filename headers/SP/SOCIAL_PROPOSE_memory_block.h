#pragma once
#include "EA/COM/ClassId.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cCreatureAbility.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSocialProgressValues.h"
#include "SP/eSocialGoals.h"
namespace SP { class cSPCreatureBase; }
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x21161, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSocialProgressValues;
}
namespace SP {
    enum eSocialGoals;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SOCIAL_PROPOSE_memory_block
    {
    public:
        enum state {
            kToTarget = 0,
            kStartSocial = 1,
            kProposingSocial = 2,
            kWaitingForResponse = 3,
            kPositiveFeedback = 4,
            kNegativeFeedback = 5,
            kFinishedWon = 6,
            kFinishedLost = 7,
        };
        SP::SOCIAL_PROPOSE_memory_block::state mState;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureBase_ mTarget;  // 0x4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mProposedSocialIdxs;  // 0x8
        unsigned int mNumProposedSocials;  // 0x18
        unsigned int mCurrentIdx;  // 0x1c
        SP::cCreatureAbility::ability_type mAbilityType;  // 0x20
        SP::cSocialProgressValues mSocialProgressValues;  // 0x24
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x3c
        bool8 mbAddAsPosse;  // 0x40
        SP::eSocialGoals mSocialGoal;  // 0x44
        bool8 mbVerbsEnabled;  // 0x48
        float mResponseTimer;  // 0x4c
        float mMinTimeBeforeResponseTimer;  // 0x50
        void RewardPlayer(SP::cSPCreatureBase *, SP::cSPCreatureBase *);
        SOCIAL_PROPOSE_memory_block(const SP::SOCIAL_PROPOSE_memory_block *);
        SOCIAL_PROPOSE_memory_block();
        ~SOCIAL_PROPOSE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SOCIAL_PROPOSE_memory_block) == 0x54, "SP::SOCIAL_PROPOSE_memory_block size mismatch vs pre-release PDB");
}
