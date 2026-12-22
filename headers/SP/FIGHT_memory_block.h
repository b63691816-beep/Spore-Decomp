#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cGroupData.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/cSpeciesArchetype.h"
namespace SP { class cGroupData; }
namespace SP { class cSPCreatureAnimal; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x220b0, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesArchetype;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class FIGHT_memory_block
    {
    public:
        enum tState {
            kWaiting = 0,
            kInGroup = 1,
        };
        enum __unnamed {
            kGroupData_AttackAngle = 0,
            kGroupData_OriginalTargetFacing = 1,
            kGroupData_TargetIsAvatar = 4,
            kGroupData_MaxIndex = 5,
        };
        float newTargetCheckTimer;  // 0x0
        float evalTimer;  // 0x4
        float moveTimer;  // 0x8
        float noActivityTimer;  // 0xc
        SP::FIGHT_memory_block::tState mState;  // 0x10
        EA::AutoRefCount_SP__cSpatialObject_ mpProtectedObject;  // 0x14
        unsigned int mNextAttackIdx;  // 0x18
        int mStandardAttackCounter;  // 0x1c
        void * mpAgent;  // 0x20
        unsigned int mMaxAgents;  // 0x24
        nSPCreatureAnim::anim_handle_t * mFrustrationAnimHandle;  // 0x28
        nSPCreatureAnim::anim_handle_t * mFirstHitAnimHandle;  // 0x2c
        bool8 mbApproaching;  // 0x30
        const SP::cSpeciesArchetype * pArchetype;  // 0x34
        int numStandardAttacksPerSpecial;  // 0x38
        bool8 startWithSpecialAttack;  // 0x3c
        FIGHT_memory_block(const SP::FIGHT_memory_block *);
        FIGHT_memory_block(void *);
        ~FIGHT_memory_block();
        SP::FIGHT_memory_block * GetPrimaryMemoryBlock(SP::cGroupData *);
        SP::cSPCreatureAnimal * GetPrimaryAgent(SP::cGroupData *);
        float GetAttackAngle(SP::cGroupData *);
        void SetAttackAngle(SP::cGroupData *, float);
        const cSPVector3 * GetOriginalTargetFacing(SP::cGroupData *);
        void SetOriginalTargetFacing(SP::cGroupData *, const cSPVector3 *);
        void SetIsAttackingAvatar(SP::cGroupData *, bool8);
        bool8 GetIsAttackingAvatar(SP::cGroupData *);
        bool8 IsInFightGroup();
        bool8 FindGroup(bool8);
        void LeaveGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(FIGHT_memory_block) == 0x40, "SP::FIGHT_memory_block size mismatch vs pre-release PDB");
}
