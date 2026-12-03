#pragma once
#include "SP/PLANNER_STEAL_CONGREGATE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x287ed, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PLANNER_STEAL_CONGREGATE_memory_block
    {
    public:
        enum __unnamed {
            kMoving = 0,
            kCongregate = 1,
        };
        unsigned int taskType;  // 0x0
        unsigned int taskIndex;  // 0x4
        unsigned int state;  // 0x8
        float checkTime;  // 0xc
    };

    static_assert(sizeof(PLANNER_STEAL_CONGREGATE_memory_block) == 0x10, "SP::PLANNER_STEAL_CONGREGATE_memory_block size mismatch vs pre-release PDB");
}
