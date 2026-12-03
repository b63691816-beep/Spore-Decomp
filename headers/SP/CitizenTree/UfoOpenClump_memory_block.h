#pragma once
#include "SP/CitizenTree/eOpenClumpState.h"
// Generated from App1.pdb TPI stream - type_index=0x21562, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        enum eOpenClumpState;
    }
}

namespace SP {
    namespace CitizenTree {
        class UfoOpenClump_memory_block
        {
        public:
            SP::CitizenTree::eOpenClumpState mState;  // 0x0
            unsigned int mFlags;  // 0x4
            UfoOpenClump_memory_block();
        };

        static_assert(sizeof(UfoOpenClump_memory_block) == 0x8, "SP::CitizenTree::UfoOpenClump_memory_block size mismatch vs pre-release PDB");
    }
}
