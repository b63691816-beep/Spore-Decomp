#pragma once
#include "SP/EPIC_ROAR_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21a07, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EPIC_ROAR_memory_block
    {
    public:
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x0
    };

    static_assert(sizeof(EPIC_ROAR_memory_block) == 0x4, "SP::EPIC_ROAR_memory_block size mismatch vs pre-release PDB");
}
