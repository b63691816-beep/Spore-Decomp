#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x21a14, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class SEA_MONSTER_KILL_memory_block
    {
    public:
        EA::AutoRefCount_SP__cSPCreatureBase_ mpTarget;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
        bool8 mbAteCreature;  // 0x8
        bool8 mbNeedsCleanup;  // 0x9
        unsigned int mTickCount;  // 0xc
        SEA_MONSTER_KILL_memory_block(const SP::SEA_MONSTER_KILL_memory_block *);
        SEA_MONSTER_KILL_memory_block();
        ~SEA_MONSTER_KILL_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SEA_MONSTER_KILL_memory_block) == 0x10, "SP::SEA_MONSTER_KILL_memory_block size mismatch vs pre-release PDB");
}
