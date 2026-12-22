#pragma once
#include "SP/cInteractionTarget.h"
#include "eastl/rbtree_node_base.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cCommunity.h"
#include "SP/cActionCircle.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cCreatureAbility.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSocialProgressValues.h"
#include "SP/cTribe.h"
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTribe; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x210db, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSocialProgressValues;
}
class cSPVector3;

namespace SP {
    class SOCIAL_GROUP_memory_block
    {
    public:
        enum group_state {
            kWaitingForEveryoneToJoin = 0,
            kRequestProposersStartSocial = 1,
            kWaitingForProposers = 2,
            kWaitingForProposersToFinish = 3,
            kRequestRespondersStartSocial = 4,
            kWaitingForResponders = 5,
            kWaitingForRespondersToFinish = 6,
            kFinishedWon = 7,
            kFinishedLost = 8,
        };
        SP::SOCIAL_GROUP_memory_block::group_state mState;  // 0x0
        EA::AutoRefCount_SP__cTribe_ mpProposingTribe;  // 0x4
        EA::AutoRefCount_SP__cTribe_ mpRespondingTribe;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mProposers;  // 0xc
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mResponders;  // 0x1c
        eastl::vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_ mProposedSocials;  // 0x2c
        unsigned int mNumProposedSocials;  // 0x3c
        SP::cSocialProgressValues * mpSocialProgressValues;  // 0x40
        cSPVector3 proposerArea;  // 0x44
        float mTimer;  // 0x50
        unsigned int mCurrentIdx;  // 0x54
        SP::cCreatureAbility::ability_type mCurrentAbilityType;  // 0x58
        unsigned int mNumProposersContributing;  // 0x5c
        unsigned int mNumRespondersContributing;  // 0x60
        float mContributionPerResponder;  // 0x64
        bool8 mbProposersFinished;  // 0x68
        bool8 mbRespondersFinished;  // 0x69
        unsigned int mNumProposersReady;  // 0x6c
        SOCIAL_GROUP_memory_block(const SP::SOCIAL_GROUP_memory_block *);
        SOCIAL_GROUP_memory_block();
        void Init(SP::cTribe *, SP::cTribe *, const cSPVector3 *);
        void SelectRounds();
        void AddProposer(SP::cSPCreatureCitizen *);
        void AddResponder(SP::cSPCreatureCitizen *);
        void RemoveProposer(SP::cSPCreatureCitizen *);
        void RemoveResponder(SP::cSPCreatureCitizen *);
        void RewardPlayer();
        ~SOCIAL_GROUP_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SOCIAL_GROUP_memory_block) == 0x70, "SP::SOCIAL_GROUP_memory_block size mismatch vs pre-release PDB");
}
