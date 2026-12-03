#pragma once
// Generated from App1.pdb TPI stream - type_index=0x215ce, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class CultureAttack_memory_block
        {
        public:
        enum __unnamed {
                kMovingToPosition = 0,
                kReacting = 1,
            };
            int mState;  // 0x0
            int mStageIndex;  // 0x4
            int mGroupIndex;  // 0x8
            CultureAttack_memory_block();
        };

        static_assert(sizeof(CultureAttack_memory_block) == 0xc, "SP::CitizenTree::CultureAttack_memory_block size mismatch vs pre-release PDB");
    }
}
