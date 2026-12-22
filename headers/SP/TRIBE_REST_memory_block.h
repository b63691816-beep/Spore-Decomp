#pragma once
#include "SP/TRIBE_REST_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20ebf, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_REST_memory_block
    {
    public:
        enum eRestState {
            kRestStateBegin = 0,
            kRestStateGoHome = 1,
            kRestStateGoThruDoor = 2,
            kRestStateRest = 3,
            kRestStateGetUp = 4,
        };
        bool8 mIsSleeping;  // 0x0
        int mSlotIdx;  // 0x4
        unsigned int mState;  // 0x8
        float mAlphaStart;  // 0xc
        float mAlphaRange;  // 0x10
    };

    static_assert(sizeof(TRIBE_REST_memory_block) == 0x14, "SP::TRIBE_REST_memory_block size mismatch vs pre-release PDB");
}
