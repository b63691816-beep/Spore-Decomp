#pragma once
#include "EA/AutoRefCount_SP__cGameBundle_.h"
// Generated from App1.pdb TPI stream - type_index=0x21a05, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EAT_BUNDLE_memory_block
    {
    public:
        enum __unnamed {
            kApproaching = 0,
            kStartEating = 1,
            kStartEatingFruit = 2,
            kEatingFruit = 3,
            kStartEatingMeat = 4,
            kEatingMeat = 5,
            kDone = 6,
        };
        EA::AutoRefCount_SP__cGameBundle_ mpBundle;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x4
        unsigned int mState;  // 0x8
        float mAmountToEat;  // 0xc
        EAT_BUNDLE_memory_block(const SP::EAT_BUNDLE_memory_block *);
        EAT_BUNDLE_memory_block();
        ~EAT_BUNDLE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EAT_BUNDLE_memory_block) == 0x10, "SP::EAT_BUNDLE_memory_block size mismatch vs pre-release PDB");
}
