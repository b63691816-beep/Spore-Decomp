#pragma once
#include "nSPBehaviorTree/decider_preconditions.h"
namespace nSPBehaviorTree { class behavior_memory_block; }
namespace nSPBehaviorTree { class decider_state; }
// Generated from App1.pdb TPI stream - type_index=0xd315, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior;
}
namespace nSPBehaviorTree {
    class decider;
}
namespace nSPBehaviorTree {
    class decider_preconditions;
}

namespace nSPBehaviorTree {
    class decider
    {
    public:
        enum type {
            kBehavior = 0,
            kGroup = 1,
            kReference = 2,
            kNumTypes = 3,
        };
        enum group_policy {
            kGroupPrioritizedList = 0,
            kGroupSequential = 1,
            kGroupSequentialLooped = 2,
            kGroupShuffle = 3,
            kGroupShuffleLooped = 4,
            kGroupRandomSingle = 5,
            kGroupRandomLooped = 6,
            kGroupScored = 7,
            kGroupScoredEveryTick = 8,
            kNumPolicies = 9,
        };
        enum flags {
            kFlagsCallDecideOnRedecide = 1,
        };
        unsigned int ID;  // 0x0
        nSPBehaviorTree::decider::type Type;  // 0x4
        float (__near_c *Decide)(void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, bool8 *, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *);  // 0x8
        void (__near_c *DecideDtor)(void *, double, unsigned int, nSPBehaviorTree::behavior_memory_block *, nSPBehaviorTree::decider *);  // 0xc
        unsigned int DeciderFlags;  // 0x10
        nSPBehaviorTree::decider_preconditions Preconditions;  // 0x18
        nSPBehaviorTree::behavior * Behavior;  // 0x70
        unsigned int BehaviorFlags;  // 0x74
        nSPBehaviorTree::decider::group_policy GroupPolicy;  // 0x78
        unsigned int NumChildren;  // 0x7c
        nSPBehaviorTree::decider * Children;  // 0x80
        unsigned int DeciderIDRef;  // 0x84
        nSPBehaviorTree::decider * DebugParent;  // 0x88
        const char * DebugName;  // 0x8c
        const char * DebugBehaviorFlagsName;  // 0x90
    };

    static_assert(sizeof(decider) == 0x98, "nSPBehaviorTree::decider size mismatch vs pre-release PDB");
}
