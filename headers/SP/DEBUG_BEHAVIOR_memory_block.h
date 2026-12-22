#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x21a20, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class DEBUG_BEHAVIOR_memory_block
    {
    public:
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0x0
        unsigned int mModificationCount;  // 0x4
        int mIndex;  // 0x8
        float mTimer;  // 0xc
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x10
        DEBUG_BEHAVIOR_memory_block(const SP::DEBUG_BEHAVIOR_memory_block *);
        DEBUG_BEHAVIOR_memory_block();
        ~DEBUG_BEHAVIOR_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DEBUG_BEHAVIOR_memory_block) == 0x14, "SP::DEBUG_BEHAVIOR_memory_block size mismatch vs pre-release PDB");
}
