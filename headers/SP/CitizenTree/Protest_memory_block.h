#pragma once
// Generated from App1.pdb TPI stream - type_index=0x215c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class Protest_memory_block
        {
        public:
        enum eProtestState {
                kMovingToCircle = 0,
                kProtesting = 1,
            };
            SP::CitizenTree::Protest_memory_block::eProtestState mState;  // 0x0
            Protest_memory_block();
        };

        static_assert(sizeof(Protest_memory_block) == 0x4, "SP::CitizenTree::Protest_memory_block size mismatch vs pre-release PDB");
    }
}
