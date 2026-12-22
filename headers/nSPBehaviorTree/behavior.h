#pragma once
namespace nSPBehaviorTree { class behavior_memory_block; }
// Generated from App1.pdb TPI stream - type_index=0xd308, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior
    {
    public:
        unsigned int ID;  // 0x0
        bool8 (__near_c *Activate)(void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *);  // 0x4
        bool8 (__near_c *Tick)(void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::behavior_memory_block *, float);  // 0x8
        void (__near_c *Deactivate)(void *, double, unsigned int, unsigned int, nSPBehaviorTree::behavior_memory_block *);  // 0xc
        const char * DebugName;  // 0x10
    };

    static_assert(sizeof(behavior) == 0x14, "nSPBehaviorTree::behavior size mismatch vs pre-release PDB");
}
