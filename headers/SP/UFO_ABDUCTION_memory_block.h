#pragma once
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0x201c8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UFO_ABDUCTION_memory_block
    {
    public:
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x0
        float mMovementTimer;  // 0x4
        UFO_ABDUCTION_memory_block(const SP::UFO_ABDUCTION_memory_block *);
        UFO_ABDUCTION_memory_block();
        ~UFO_ABDUCTION_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(UFO_ABDUCTION_memory_block) == 0x8, "SP::UFO_ABDUCTION_memory_block size mismatch vs pre-release PDB");
}
