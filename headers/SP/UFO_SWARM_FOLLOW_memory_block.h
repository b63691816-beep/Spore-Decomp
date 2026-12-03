#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20125, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class UFO_SWARM_FOLLOW_memory_block
    {
    public:
        cSPVector3 mCurrentFollowOffset;  // 0x0
        float mFormationLerpNoise;  // 0xc
        float mFollowDuration;  // 0x10
        UFO_SWARM_FOLLOW_memory_block(const SP::UFO_SWARM_FOLLOW_memory_block *);
        UFO_SWARM_FOLLOW_memory_block();
    };

    static_assert(sizeof(UFO_SWARM_FOLLOW_memory_block) == 0x14, "SP::UFO_SWARM_FOLLOW_memory_block size mismatch vs pre-release PDB");
}
