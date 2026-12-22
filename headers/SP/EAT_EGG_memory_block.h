#pragma once
#include "EA/AutoRefCount_SP__cEgg_.h"
// Generated from App1.pdb TPI stream - type_index=0x21fc6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class EAT_EGG_memory_block
    {
    public:
        enum InteractionState {
            kToFood = 0,
            kHitEgg = 1,
            kEating = 2,
            kSkitterAway = 3,
        };
        EAT_EGG_memory_block(const SP::EAT_EGG_memory_block *);
        EAT_EGG_memory_block();
        SP::EAT_EGG_memory_block::InteractionState mState;  // 0x0
        float timer;  // 0x4
        EA::AutoRefCount_SP__cEgg_ mpEgg;  // 0x8
        ~EAT_EGG_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EAT_EGG_memory_block) == 0xc, "SP::EAT_EGG_memory_block size mismatch vs pre-release PDB");
}
