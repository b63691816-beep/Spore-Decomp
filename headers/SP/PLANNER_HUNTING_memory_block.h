#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x287fa, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class PLANNER_HUNTING_memory_block
    {
    public:
        unsigned int taskType;  // 0x0
        unsigned int taskIndex;  // 0x4
        cSPVector3 huntLocation;  // 0x8
        float checkTime;  // 0x14
        PLANNER_HUNTING_memory_block(const SP::PLANNER_HUNTING_memory_block *);
        PLANNER_HUNTING_memory_block();
    };

    static_assert(sizeof(PLANNER_HUNTING_memory_block) == 0x18, "SP::PLANNER_HUNTING_memory_block size mismatch vs pre-release PDB");
}
