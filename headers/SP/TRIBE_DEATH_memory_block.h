#pragma once
#include "SP/TRIBE_DEATH_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20ec1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_DEATH_memory_block
    {
    public:
        enum __unnamed {
            kDeadRemovalTime = 15,
        };
        float deadTimer;  // 0x0
        float fadeTimer;  // 0x4
        float checkTimer;  // 0x8
        float desiredAlpha;  // 0xc
        bool8 mbFading;  // 0x10
        bool8 bDeathAnimPlayed;  // 0x11
    };

    static_assert(sizeof(TRIBE_DEATH_memory_block) == 0x14, "SP::TRIBE_DEATH_memory_block size mismatch vs pre-release PDB");
}
