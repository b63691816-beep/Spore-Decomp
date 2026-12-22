#pragma once
#include "SP/ATTACK_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21911, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class ATTACK_memory_block
    {
    public:
        unsigned int mAttackIdx;  // 0x0
        float mTimer;  // 0x4
        bool8 mAttackRoar;  // 0x8
        bool8 mDropItems;  // 0x9
        float mChaseDistance;  // 0xc
    };

    static_assert(sizeof(ATTACK_memory_block) == 0x10, "SP::ATTACK_memory_block size mismatch vs pre-release PDB");
}
