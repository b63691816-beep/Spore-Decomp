#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21558, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace CitizenTree {
        class SimFeedback_memory_block
        {
        public:
        enum __unnamed {
                kMoney = 0,
                kHappy = 1,
                kUnhappy = 2,
                kNormal = 3,
            };
            cSPVector3 mStart;  // 0x0
            cSPVector3 mEnd;  // 0xc
            int mMood;  // 0x18
            SimFeedback_memory_block(const SP::CitizenTree::SimFeedback_memory_block *);
            SimFeedback_memory_block();
        };

        static_assert(sizeof(SimFeedback_memory_block) == 0x1c, "SP::CitizenTree::SimFeedback_memory_block size mismatch vs pre-release PDB");
    }
}
