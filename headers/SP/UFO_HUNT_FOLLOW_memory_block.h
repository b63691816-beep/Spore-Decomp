#pragma once
#include "SP/UFO_HUNT_FOLLOW_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20111, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UFO_HUNT_FOLLOW_memory_block
    {
    public:
        float mFollowDuration;  // 0x0
        float mOffsetFactor;  // 0x4
    };

    static_assert(sizeof(UFO_HUNT_FOLLOW_memory_block) == 0x8, "SP::UFO_HUNT_FOLLOW_memory_block size mismatch vs pre-release PDB");
}
