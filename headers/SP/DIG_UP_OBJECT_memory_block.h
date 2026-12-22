#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x21904, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class DIG_UP_OBJECT_memory_block
    {
    public:
        enum InteractionState {
            kStart = 0,
            kPlayAnimation = 1,
            kEnd = 2,
        };
        unsigned int mState;  // 0x0
        unsigned int mAnimId;  // 0x4
        EA::AutoRefCount_SP__cSpatialObject_ mpInteractableObj;  // 0x8
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0xc
        DIG_UP_OBJECT_memory_block(const SP::DIG_UP_OBJECT_memory_block *);
        DIG_UP_OBJECT_memory_block();
        ~DIG_UP_OBJECT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DIG_UP_OBJECT_memory_block) == 0x10, "SP::DIG_UP_OBJECT_memory_block size mismatch vs pre-release PDB");
}
