#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/IDLE_memory_block.h"
#include "SP/cSPCreatureCitizen.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20ee3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureCitizen;
}

namespace SP {
    class IDLE_memory_block
    {
    public:
        enum InteractionState {
            kNone = 0,
            kSoloActivity = 1,
            kWalking = 2,
        };
        unsigned int mState;  // 0x0
        unsigned int mReservedSpot;  // 0x4
        unsigned int mAnimationID;  // 0x8
        int mLoopCount;  // 0xc
        float mTimer;  // 0x10
        SP::cSPCreatureCitizen * mpTribeMember;  // 0x14
        void FreeReservedSpot();
        void EnterWalk();
        cSPVector3 ChooseDestinationPoint(cSPVector3 *);
        void StartSoloActivity(unsigned int, int);
        void PickNewActivity();
    };

    static_assert(sizeof(IDLE_memory_block) == 0x18, "SP::IDLE_memory_block size mismatch vs pre-release PDB");
}
