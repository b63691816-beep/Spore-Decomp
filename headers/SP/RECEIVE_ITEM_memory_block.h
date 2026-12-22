#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x219f3, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class RECEIVE_ITEM_memory_block
    {
    public:
        enum InteractionState {
            kMoveTowardGiver = 0,
            kTakeItem = 1,
            kDone = 2,
            kFailed = 3,
        };
        unsigned int mState;  // 0x0
        cSPVector3 mDesiredPos;  // 0x4
        float mOverallReceiveTime;  // 0x10
        bool8 mAttachedItem;  // 0x14
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpGiver;  // 0x18
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x1c
        bool8 mbUseMouth;  // 0x20
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x24
        RECEIVE_ITEM_memory_block(const SP::RECEIVE_ITEM_memory_block *);
        RECEIVE_ITEM_memory_block();
        ~RECEIVE_ITEM_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RECEIVE_ITEM_memory_block) == 0x28, "SP::RECEIVE_ITEM_memory_block size mismatch vs pre-release PDB");
}
