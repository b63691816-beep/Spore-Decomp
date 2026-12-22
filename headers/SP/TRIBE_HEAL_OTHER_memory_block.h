#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x20e5f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_HEAL_OTHER_memory_block
    {
    public:
        enum __unnamed {
            kShamanHealEffectId = 90362388,
            kANIM_SHAMAN_HEAL = 90361791,
        };
        EA::AutoRefCount_SP__cSPCreatureBase_ mpTarget;  // 0x0
        TRIBE_HEAL_OTHER_memory_block(const SP::TRIBE_HEAL_OTHER_memory_block *);
        TRIBE_HEAL_OTHER_memory_block();
        ~TRIBE_HEAL_OTHER_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_HEAL_OTHER_memory_block) == 0x4, "SP::TRIBE_HEAL_OTHER_memory_block size mismatch vs pre-release PDB");
}
