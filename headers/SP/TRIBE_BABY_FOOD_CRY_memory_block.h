#pragma once
#include "SP/TRIBE_BABY_FOOD_CRY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21f03, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_BABY_FOOD_CRY_memory_block
    {
    public:
        enum eState {
            kStateBegin = 0,
            kStateWalkToMat = 1,
            kStateCryLoop = 2,
        };
        unsigned int mState;  // 0x0
    };

    static_assert(sizeof(TRIBE_BABY_FOOD_CRY_memory_block) == 0x4, "SP::TRIBE_BABY_FOOD_CRY_memory_block size mismatch vs pre-release PDB");
}
