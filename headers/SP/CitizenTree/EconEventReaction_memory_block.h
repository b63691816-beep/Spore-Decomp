#pragma once
// Generated from App1.pdb TPI stream - type_index=0x215d8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class EconEventReaction_memory_block
        {
        public:
        enum __unnamed {
                kMovingToPosition = 0,
                kReacting = 1,
            };
            int mState;  // 0x0
            float stateTimer;  // 0x4
            int mStageIndex;  // 0x8
            int mGroupIndex;  // 0xc
            EconEventReaction_memory_block();
        };

        static_assert(sizeof(EconEventReaction_memory_block) == 0x10, "SP::CitizenTree::EconEventReaction_memory_block size mismatch vs pre-release PDB");
    }
}
