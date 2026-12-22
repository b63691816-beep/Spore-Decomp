#pragma once
#include "EA/AutoRefCount_SP__cNest_.h"
// Generated from App1.pdb TPI stream - type_index=0x21932, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class CELEBRATE_NEW_NEST_memory_block
    {
    public:
        enum InteractionState {
            kNavigating = 0,
            kCelebrate = 1,
            kDone = 2,
        };
        SP::CELEBRATE_NEW_NEST_memory_block::InteractionState mState;  // 0x0
        EA::AutoRefCount_SP__cNest_ mpNest;  // 0x4
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x8
        unsigned int mCelebrateAnim;  // 0xc
        float mCelebrateDist;  // 0x10
        CELEBRATE_NEW_NEST_memory_block(const SP::CELEBRATE_NEW_NEST_memory_block *);
        CELEBRATE_NEW_NEST_memory_block();
        ~CELEBRATE_NEW_NEST_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CELEBRATE_NEW_NEST_memory_block) == 0x14, "SP::CELEBRATE_NEW_NEST_memory_block size mismatch vs pre-release PDB");
}
