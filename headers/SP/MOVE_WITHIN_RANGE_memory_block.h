#pragma once
#include "EA/AutoRefCount_SP__cFruitPart_.h"
// Generated from App1.pdb TPI stream - type_index=0x2191c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MOVE_WITHIN_RANGE_memory_block
    {
    public:
        unsigned int mAttackOrSocialIdx;  // 0x0
        EA::AutoRefCount_SP__cFruitPart_ mTargetFruit;  // 0x4
        MOVE_WITHIN_RANGE_memory_block(const SP::MOVE_WITHIN_RANGE_memory_block *);
        MOVE_WITHIN_RANGE_memory_block();
        ~MOVE_WITHIN_RANGE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MOVE_WITHIN_RANGE_memory_block) == 0x8, "SP::MOVE_WITHIN_RANGE_memory_block size mismatch vs pre-release PDB");
}
