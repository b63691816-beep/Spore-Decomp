#pragma once
#include "EA/AutoRefCount_SP__cGameBundle_.h"
// Generated from App1.pdb TPI stream - type_index=0x20ea4, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_EAT_memory_block
    {
    public:
        enum eEatState {
            kEatStateBegin = 0,
            kEatStateWalkToFood = 1,
            kEatStatePickup = 2,
            kEatStateFoodInHand = 3,
            kEatStateLoop = 4,
        };
        bool8 mScheduled;  // 0x0
        unsigned int mState;  // 0x4
        EA::AutoRefCount_SP__cGameBundle_ mpBundle;  // 0x8
        TRIBE_EAT_memory_block(const SP::TRIBE_EAT_memory_block *);
        TRIBE_EAT_memory_block();
        ~TRIBE_EAT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_EAT_memory_block) == 0xc, "SP::TRIBE_EAT_memory_block size mismatch vs pre-release PDB");
}
