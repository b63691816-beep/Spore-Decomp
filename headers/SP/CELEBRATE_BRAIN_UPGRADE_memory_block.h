#pragma once
#include "SP/CELEBRATE_BRAIN_UPGRADE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x219f5, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class CELEBRATE_BRAIN_UPGRADE_memory_block
    {
    public:
        float finalScale;  // 0x0
        float previousScale;  // 0x4
        float morphTime;  // 0x8
        float totalDuration;  // 0xc
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x10
        bool8 bStartGrow;  // 0x14
    };

    static_assert(sizeof(CELEBRATE_BRAIN_UPGRADE_memory_block) == 0x18, "SP::CELEBRATE_BRAIN_UPGRADE_memory_block size mismatch vs pre-release PDB");
}
