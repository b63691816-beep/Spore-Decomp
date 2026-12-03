#pragma once
#include "SP/DEATH_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x218e3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class DEATH_memory_block
    {
    public:
        enum __unnamed {
            kDeadRemovalTime = 15,
            kDeadCreatureRemovalTime = 60,
        };
        float deadTimer;  // 0x0
        float fadeTimer;  // 0x4
        float checkTimer;  // 0x8
        float desiredAlpha;  // 0xc
        unsigned int deathAnimation;  // 0x10
        bool8 mbFading;  // 0x14
        bool8 bDeathAnimPlayed;  // 0x15
        bool8 mbSpawnedSkeleton;  // 0x16
        bool8 mbWasDead;  // 0x17
    };

    static_assert(sizeof(DEATH_memory_block) == 0x18, "SP::DEATH_memory_block size mismatch vs pre-release PDB");
}
