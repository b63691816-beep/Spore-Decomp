#pragma once
#include "SP/TRIBE_BABY_PLAY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21f01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_BABY_PLAY_memory_block
    {
    public:
        enum eBabyPlayState {
            kNone = 0,
            kPlaying = 1,
        };
        unsigned int mState;  // 0x0
    };

    static_assert(sizeof(TRIBE_BABY_PLAY_memory_block) == 0x4, "SP::TRIBE_BABY_PLAY_memory_block size mismatch vs pre-release PDB");
}
