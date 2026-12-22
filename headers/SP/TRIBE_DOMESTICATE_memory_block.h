#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
// Generated from App1.pdb TPI stream - type_index=0x20f6f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class TRIBE_DOMESTICATE_memory_block
    {
    public:
        enum __unnamed {
            kANIM_GET_STAFF = 90525079,
            kANIM_HIDE_STAFF = 90525172,
            kANIM_GIVE_APPLE = 90525173,
            kANIM_HAPPY = 90525174,
            kANIM_MOVE_TO_PEN_START = 90525175,
            kANIM_MOVE_TO_PEN_LOOP = 90525176,
            kANIM_MOVE_TO_PEN_END = 90525177,
            kANIM_NPC_CONVERT = 96128606,
        };
        unsigned int mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x4
        nSPCreatureAnim::anim_handle_t * mTargetAnimationHandle;  // 0x8
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpTarget;  // 0xc
        TRIBE_DOMESTICATE_memory_block(const SP::TRIBE_DOMESTICATE_memory_block *);
        TRIBE_DOMESTICATE_memory_block();
        ~TRIBE_DOMESTICATE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_DOMESTICATE_memory_block) == 0x10, "SP::TRIBE_DOMESTICATE_memory_block size mismatch vs pre-release PDB");
}
