#pragma once
#include "SP/PLANNER_STEALING_FOOD_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x287ee, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PLANNER_STEALING_FOOD_memory_block
    {
    public:
        unsigned int taskType;  // 0x0
        unsigned int taskIndex;  // 0x4
        float checkTime;  // 0x8
    };

    static_assert(sizeof(PLANNER_STEALING_FOOD_memory_block) == 0xc, "SP::PLANNER_STEALING_FOOD_memory_block size mismatch vs pre-release PDB");
}
