#pragma once
#include "EA/AutoRefCount_SP__cGameBundle_.h"
// Generated from App1.pdb TPI stream - type_index=0x21191, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EAT_PRESENTED_FOOD_memory_block
    {
    public:
        enum eEatFoodState {
            kApproachBundle = 0,
            kPickingUpFood = 1,
            kStartEatFood = 2,
            kEatFood = 3,
            kCelebrate = 4,
        };
        unsigned int mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
        EA::AutoRefCount_SP__cGameBundle_ mpBundle;  // 0x8
        EAT_PRESENTED_FOOD_memory_block(const SP::EAT_PRESENTED_FOOD_memory_block *);
        EAT_PRESENTED_FOOD_memory_block();
        ~EAT_PRESENTED_FOOD_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EAT_PRESENTED_FOOD_memory_block) == 0xc, "SP::EAT_PRESENTED_FOOD_memory_block size mismatch vs pre-release PDB");
}
