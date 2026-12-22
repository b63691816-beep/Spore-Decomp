#pragma once
#include "EA/AutoRefCount_SP__cGameBundleContainer_.h"
#include "EA/AutoRefCount_SP__cGameBundle_.h"
#include "EA/AutoRefCount_SP__cTribeHut_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20e99, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class TRIBE_NPC_GIFT_memory_block
    {
    public:
        enum eNPCGiveGift {
            kNone = 0,
            kWaitForGift = 1,
            kInitPickup = 2,
            kPickingUp = 3,
            kPickedUp = 4,
            kMoveToWithinRange = 5,
            kFollowing = 6,
            kSlotting = 7,
            kMoveToHomeTribe = 8,
            kCheer = 9,
            kWaitForSlot = 10,
            kMoveToTribe = 11,
            kStartChanting = 12,
            kPutDownGift = 13,
            kDetachGift = 14,
            kFinishGift = 15,
            kWaitingToCharge = 16,
            kBeginCharge = 17,
            kDone = 18,
        };
        enum __unnamed {
            kANIM_TRIBE_OBJ_GIVE = 46189187,
            kANIM_GIFT_CALLOVER = 90692438,
            kANIM_GIFT_BOW = 90692448,
            kANIM_GIFT_WALK = 93550648,
            kANIM_GIFT_IDLE = 93551834,
            kANIM_GIFT_CARRY = 93723029,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cTribeHut_ mpHut;  // 0x4
        EA::AutoRefCount_SP__cGameBundle_ mpBundle;  // 0x8
        EA::AutoRefCount_SP__cTribe_ mpTargetTribe;  // 0xc
        EA::AutoRefCount_SP__cGameBundle_ mpTargetBundle;  // 0x10
        EA::AutoRefCount_SP__cGameBundleContainer_ mpFromContainer;  // 0x14
        cSPVector3 mBundleLocation;  // 0x18
        bool8 mbIsATool;  // 0x24
        bool8 mbSuccessful;  // 0x25
        int mSlotIdx;  // 0x28
        cSPVector3 mSlotPos;  // 0x2c
        float mRefresh;  // 0x38
        TRIBE_NPC_GIFT_memory_block(const SP::TRIBE_NPC_GIFT_memory_block *);
        TRIBE_NPC_GIFT_memory_block();
        ~TRIBE_NPC_GIFT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_NPC_GIFT_memory_block) == 0x3c, "SP::TRIBE_NPC_GIFT_memory_block size mismatch vs pre-release PDB");
}
