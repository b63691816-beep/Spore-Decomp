#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21564, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class CityHallCircle_memory_block
        {
        public:
        enum eState {
                kMovingToCircle = 0,
                kLookingAtUFO = 1,
            };
            SP::CitizenTree::CityHallCircle_memory_block::eState mState;  // 0x0
        };

        static_assert(sizeof(CityHallCircle_memory_block) == 0x4, "SP::CitizenTree::CityHallCircle_memory_block size mismatch vs pre-release PDB");
    }
}
