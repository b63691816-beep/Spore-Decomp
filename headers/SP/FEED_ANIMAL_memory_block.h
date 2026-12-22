#pragma once
#include "SP/FEED_ANIMAL_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21186, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class FEED_ANIMAL_memory_block
    {
    public:
        enum eFeedAnimalState {
            kPutDownFood = 0,
            kCallToAnimals = 1,
        };
        unsigned int mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
    };

    static_assert(sizeof(FEED_ANIMAL_memory_block) == 0x8, "SP::FEED_ANIMAL_memory_block size mismatch vs pre-release PDB");
}
