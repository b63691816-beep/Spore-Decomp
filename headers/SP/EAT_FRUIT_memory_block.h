#pragma once
#include "EA/COM/ClassId.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureBase.h"
#include "EA/AutoRefCount_SP__cFruitPart_.h"
// Generated from App1.pdb TPI stream - type_index=0x2193f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EAT_FRUIT_memory_block
    {
    public:
        enum InteractionState {
            kMoving = 0,
            kPickFromTree = 1,
            kPickUpFromGround = 2,
            kEating = 3,
            kDoneEating = 4,
            kLostFruit = 5,
            kCantReach = 6,
            kPickingNewFruit = 7,
        };
        SP::EAT_FRUIT_memory_block::InteractionState state;  // 0x0
        SP::cSPCreatureBase::eCreatureParts mInteractionBodyPart;  // 0x4
        EA::AutoRefCount_SP__cFruitPart_ mFruit;  // 0x8
        unsigned int mModifierHandle;  // 0xc
        unsigned int mFruitInteractAnim;  // 0x10
        nSPCreatureAnim::anim_handle_t * mEatFruitAnimHandle;  // 0x14
        bool8 mbFruitAttached;  // 0x18
        bool8 mbFruitEaten;  // 0x19
        EAT_FRUIT_memory_block(const SP::EAT_FRUIT_memory_block *);
        EAT_FRUIT_memory_block();
        ~EAT_FRUIT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EAT_FRUIT_memory_block) == 0x1c, "SP::EAT_FRUIT_memory_block size mismatch vs pre-release PDB");
}
