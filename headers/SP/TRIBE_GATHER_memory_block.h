#pragma once
#include "EA/AutoRefCount_SP__cFruitPart_.h"
#include "EA/AutoRefCount_SP__cTreeData_.h"
// Generated from App1.pdb TPI stream - type_index=0x21c46, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_GATHER_memory_block
    {
    public:
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cFruitPart_ mGroundFruit;  // 0x4
        EA::AutoRefCount_SP__cTreeData_ mTreeTarget;  // 0x8
        unsigned int mFruitTargetIndex;  // 0xc
        float mFruitFoodValue;  // 0x10
        float mFoodGathered;  // 0x14
        unsigned int mNumFailures;  // 0x18
        bool8 mPickedFruitAlready;  // 0x1c
        bool8 mbScheduled;  // 0x1d
        TRIBE_GATHER_memory_block(const SP::TRIBE_GATHER_memory_block *);
        TRIBE_GATHER_memory_block();
        ~TRIBE_GATHER_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_GATHER_memory_block) == 0x20, "SP::TRIBE_GATHER_memory_block size mismatch vs pre-release PDB");
}
