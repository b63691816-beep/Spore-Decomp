#pragma once
#include "SP/PLANNER_RAIDING_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x287eb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PLANNER_RAIDING_memory_block
    {
    public:
        unsigned int taskType;  // 0x0
        unsigned int taskIndex;  // 0x4
        float checkTime;  // 0x8
        unsigned int musicId;  // 0xc
    };

    static_assert(sizeof(PLANNER_RAIDING_memory_block) == 0x10, "SP::PLANNER_RAIDING_memory_block size mismatch vs pre-release PDB");
}
