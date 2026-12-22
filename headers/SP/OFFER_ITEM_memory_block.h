#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x219e8, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class OFFER_ITEM_memory_block
    {
    public:
        enum InteractionState {
            kMoveTowardRecipient = 0,
            kHoldOutItem = 1,
            kDone = 2,
            kFailed = 3,
        };
        unsigned int mState;  // 0x0
        float mOverallOfferTime;  // 0x4
        float mHeldOutItemTime;  // 0x8
        cSPVector3 mDesiredPos;  // 0xc
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpRecipient;  // 0x18
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x1c
        bool8 mbUseMouth;  // 0x20
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x24
        OFFER_ITEM_memory_block(const SP::OFFER_ITEM_memory_block *);
        OFFER_ITEM_memory_block();
        ~OFFER_ITEM_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(OFFER_ITEM_memory_block) == 0x28, "SP::OFFER_ITEM_memory_block size mismatch vs pre-release PDB");
}
