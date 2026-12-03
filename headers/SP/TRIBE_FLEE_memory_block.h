#pragma once
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0x20e46, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_FLEE_memory_block
    {
    public:
        enum __unnamed {
            kStart = 0,
            kRunning = 1,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x4
        float mTimer;  // 0x8
        bool8 mStartedInTribe;  // 0xc
        TRIBE_FLEE_memory_block(const SP::TRIBE_FLEE_memory_block *);
        TRIBE_FLEE_memory_block();
        ~TRIBE_FLEE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_FLEE_memory_block) == 0x10, "SP::TRIBE_FLEE_memory_block size mismatch vs pre-release PDB");
}
