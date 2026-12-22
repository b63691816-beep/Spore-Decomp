#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x221c5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class BABY_FOLLOW_memory_block
    {
    public:
        bool8 mbMomWasMoving;  // 0x0
        cSPVector3 mMomsLastPosition;  // 0x4
        BABY_FOLLOW_memory_block(const SP::BABY_FOLLOW_memory_block *);
        BABY_FOLLOW_memory_block();
    };

    static_assert(sizeof(BABY_FOLLOW_memory_block) == 0x10, "SP::BABY_FOLLOW_memory_block size mismatch vs pre-release PDB");
}
