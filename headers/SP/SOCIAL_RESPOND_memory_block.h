#pragma once
#include "EA/COM/ClassId.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cCreatureAbility.h"
#include "SP/cSPCreatureBase.h"
namespace SP { class cCreatureAbility; }
namespace SP { class cSPCreatureBase; }
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x2117e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SOCIAL_RESPOND_memory_block
    {
    public:
        enum state {
            kToTarget = 0,
            kInitiating = 1,
            kWatching = 2,
            kResponding = 3,
        };
        SP::SOCIAL_RESPOND_memory_block::state mState;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureBase_ mTarget;  // 0x4
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x8
        unsigned int mSocialIdx;  // 0xc
        SP::cCreatureAbility::ability_type mAbilityType;  // 0x10
        SP::cCreatureAbility::ability_type mExpectedAbilityType;  // 0x14
        void MoveToTarget(SP::cSPCreatureBase *);
        float CalculateGroupContribution(SP::cSPCreatureBase *, SP::cCreatureAbility *);
        SOCIAL_RESPOND_memory_block(const SP::SOCIAL_RESPOND_memory_block *);
        SOCIAL_RESPOND_memory_block();
        ~SOCIAL_RESPOND_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SOCIAL_RESPOND_memory_block) == 0x18, "SP::SOCIAL_RESPOND_memory_block size mismatch vs pre-release PDB");
}
