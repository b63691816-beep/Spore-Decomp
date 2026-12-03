#pragma once
#include "nSPBehaviorTree/decider_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0xd2e2, size=0x418
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class decider;
}
namespace nSPBehaviorTree {
    class decider_memory_block;
}

namespace nSPBehaviorTree {
    class behavior_tree_memory
    {
    public:
        unsigned int CurrentDeciderID;  // 0x0
        nSPBehaviorTree::decider * CurrentDecider;  // 0x4
        unsigned int CurrentBehaviorID;  // 0x8
        unsigned int CurrentTreeDepth;  // 0xc
        nSPBehaviorTree::decider_memory_block Blocks[6];  // 0x10  (was [1032] in PDB dump: dim was bytes, sizeof(nSPBehaviorTree::decider_memory_block)=172)
        behavior_tree_memory();
        void Clear();
    };

    static_assert(sizeof(behavior_tree_memory) == 0x418, "nSPBehaviorTree::behavior_tree_memory size mismatch vs pre-release PDB");
}
