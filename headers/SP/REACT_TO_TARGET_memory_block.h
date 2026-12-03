#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
// Generated from App1.pdb TPI stream - type_index=0x21a49, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class REACT_TO_TARGET_memory_block
    {
    public:
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mTarget;  // 0x4
        REACT_TO_TARGET_memory_block(const SP::REACT_TO_TARGET_memory_block *);
        REACT_TO_TARGET_memory_block();
        ~REACT_TO_TARGET_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(REACT_TO_TARGET_memory_block) == 0x8, "SP::REACT_TO_TARGET_memory_block size mismatch vs pre-release PDB");
}
