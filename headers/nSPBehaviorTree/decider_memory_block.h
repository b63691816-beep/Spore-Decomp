#pragma once
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "nSPBehaviorTree/shuffle_data.h"
// Generated from App1.pdb TPI stream - type_index=0xd31d, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior_memory_block;
}
namespace nSPBehaviorTree {
    class shuffle_data;
}

namespace nSPBehaviorTree {
    // PDB layout has double StartTime at 0x10 but size 0xac (no tail pad to 8): pre-release built with 4-byte packing
#pragma pack(push, 4)
    class decider_memory_block
    {
    public:
        unsigned int DeciderID;  // 0x0
        unsigned int OverrideBehaviorFlags;  // 0x4
        unsigned int ActiveIdx;  // 0x8
        unsigned int RedecideCount;  // 0xc
        double StartTime;  // 0x10
        nSPBehaviorTree::shuffle_data Shuffle;  // 0x18
        nSPBehaviorTree::behavior_memory_block BehaviorBlock;  // 0x2c
        void Reset();
    };
#pragma pack(pop)

    static_assert(sizeof(decider_memory_block) == 0xac, "nSPBehaviorTree::decider_memory_block size mismatch vs pre-release PDB");
}
