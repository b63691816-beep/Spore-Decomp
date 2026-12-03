#pragma once
#include "SP/CitizenTree/eMassReactionState.h"
// Generated from App1.pdb TPI stream - type_index=0x21569, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        enum eMassReactionState;
    }
}

namespace SP {
    namespace CitizenTree {
        class MassReaction_memory_block
        {
        public:
            SP::CitizenTree::eMassReactionState mState;  // 0x0
            MassReaction_memory_block();
        };

        static_assert(sizeof(MassReaction_memory_block) == 0x4, "SP::CitizenTree::MassReaction_memory_block size mismatch vs pre-release PDB");
    }
}
