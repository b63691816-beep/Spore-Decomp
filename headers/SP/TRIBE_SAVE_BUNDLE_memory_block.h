#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureCitizen.h"
#include "EA/AutoRefCount_SP__cGameBundleContainer_.h"
#include "EA/AutoRefCount_SP__cGameBundle_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20eb0, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureCitizen;
}
class cSPVector3;

namespace SP {
    class TRIBE_SAVE_BUNDLE_memory_block
    {
    public:
        enum __unnamed {
            kANIM_GIVE_OBJECT_WITH_EFFECT = 46189186,
        };
        enum InteractionState {
            kInitPickup = 0,
            kPickingUp = 1,
            kPickedUp = 2,
            kFigureOutDelivery = 3,
            kDelivering = 4,
            kDelivered = 5,
        };
        unsigned int mState;  // 0x0
        SP::cSPCreatureCitizen * mpTribeMember;  // 0x4
        EA::AutoRefCount_SP__cGameBundleContainer_ mpFromContainer;  // 0x8
        EA::AutoRefCount_SP__cTribe_ mpDeliverTarget;  // 0xc
        EA::AutoRefCount_SP__cGameBundle_ mpTargetBundle;  // 0x10
        bool8 clickedBundleClaimed;  // 0x14
        bool8 bRelationshipChanged;  // 0x15
        cSPVector3 mBundleLocation;  // 0x18
        bool8 UpdateTargetBundle();
        TRIBE_SAVE_BUNDLE_memory_block(const SP::TRIBE_SAVE_BUNDLE_memory_block *);
        TRIBE_SAVE_BUNDLE_memory_block();
        ~TRIBE_SAVE_BUNDLE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_SAVE_BUNDLE_memory_block) == 0x24, "SP::TRIBE_SAVE_BUNDLE_memory_block size mismatch vs pre-release PDB");
}
