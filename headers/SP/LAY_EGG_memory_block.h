#pragma once
#include "EA/AutoRefCount_SP__cEgg_.h"
#include "EA/AutoRefCount_SP__cNest_.h"
// Generated from App1.pdb TPI stream - type_index=0x22030, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class LAY_EGG_memory_block
    {
    public:
        enum state {
            kToNest = 0,
            kLaying = 1,
            kFinish = 2,
        };
        SP::LAY_EGG_memory_block::state mState;  // 0x0
        bool8 mbLayedEgg;  // 0x4
        EA::AutoRefCount_SP__cEgg_ mpEgg;  // 0x8
        EA::AutoRefCount_SP__cNest_ mpNest;  // 0xc
        LAY_EGG_memory_block(const SP::LAY_EGG_memory_block *);
        LAY_EGG_memory_block();
        ~LAY_EGG_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(LAY_EGG_memory_block) == 0x10, "SP::LAY_EGG_memory_block size mismatch vs pre-release PDB");
}
