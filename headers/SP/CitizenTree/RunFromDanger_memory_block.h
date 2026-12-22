#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x215ba, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace CitizenTree {
        class RunFromDanger_memory_block
        {
        public:
            float mDuration;  // 0x0
            float mTimer;  // 0x4
            cSPVector3 mDangerSpot;  // 0x8
            unsigned int mSourceID;  // 0x14
            RunFromDanger_memory_block(const SP::CitizenTree::RunFromDanger_memory_block *);
            RunFromDanger_memory_block();
        };

        static_assert(sizeof(RunFromDanger_memory_block) == 0x18, "SP::CitizenTree::RunFromDanger_memory_block size mismatch vs pre-release PDB");
    }
}
