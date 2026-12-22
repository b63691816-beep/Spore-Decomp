#pragma once
#include "SP/UFO_STRAFE_ATTACK_TARGET_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x2010f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UFO_STRAFE_ATTACK_TARGET_memory_block
    {
    public:
        float mElapsedTimeS;  // 0x0
        float mTimePerLeaf;  // 0x4
        float mLeafSize;  // 0x8
    };

    static_assert(sizeof(UFO_STRAFE_ATTACK_TARGET_memory_block) == 0xc, "SP::UFO_STRAFE_ATTACK_TARGET_memory_block size mismatch vs pre-release PDB");
}
