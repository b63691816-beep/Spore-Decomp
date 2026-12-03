#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2011b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class UFO_WEDGE_FOLLOW_memory_block
    {
    public:
        cSPVector3 mCurrentFollowOffset;  // 0x0
        float mFormationLerpNoise;  // 0xc
        UFO_WEDGE_FOLLOW_memory_block(const SP::UFO_WEDGE_FOLLOW_memory_block *);
        UFO_WEDGE_FOLLOW_memory_block();
    };

    static_assert(sizeof(UFO_WEDGE_FOLLOW_memory_block) == 0x10, "SP::UFO_WEDGE_FOLLOW_memory_block size mismatch vs pre-release PDB");
}
