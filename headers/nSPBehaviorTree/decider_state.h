#pragma once
#include "nSPBehaviorTree/shuffle_data.h"
// Generated from App1.pdb TPI stream - type_index=0xd2e9, size=0x59
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomMersenneTwister;
    }
}
namespace nSPBehaviorTree {
    class behavior_memory_block;
}
namespace nSPBehaviorTree {
    class decider;
}
namespace nSPBehaviorTree {
    class decider_timer;
}
namespace nSPBehaviorTree {
    class shuffle_data;
}

namespace nSPBehaviorTree {
    class decider_state
    {
    public:
        nSPBehaviorTree::decider * Current;  // 0x0
        unsigned int CurrentIdx;  // 0x4
        bool8 CurrentDelegated;  // 0x8
        unsigned int PreviousActiveIdx;  // 0x9
        unsigned int ActiveIdx;  // 0xd
        unsigned int RunIdx;  // 0x11
        nSPBehaviorTree::shuffle_data Shuffle;  // 0x15
        nSPBehaviorTree::decider * MaskedDecider;  // 0x29
        unsigned int Depth;  // 0x2d
        void * Agent;  // 0x31
        double Time;  // 0x35
        nSPBehaviorTree::decider_timer * Timers;  // 0x3d
        unsigned int DecisionFlags;  // 0x41
        uint64 * StimuliAllFlags;  // 0x45
        EA::Random::RandomMersenneTwister * rnd;  // 0x49
        nSPBehaviorTree::behavior_memory_block * AvailableDBlock;  // 0x4d
        nSPBehaviorTree::behavior_memory_block * CurrentDBlock;  // 0x51
        nSPBehaviorTree::decider * CurrentDBlockOwner;  // 0x55
    };

    static_assert(sizeof(decider_state) == 0x59, "nSPBehaviorTree::decider_state size mismatch vs pre-release PDB");
}
