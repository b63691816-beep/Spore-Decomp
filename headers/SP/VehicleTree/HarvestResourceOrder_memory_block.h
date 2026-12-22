#pragma once
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
#include "EA/AutoRefCount_SP__cTribeHut_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fcca, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class HarvestResourceOrder_memory_block
        {
        public:
        enum eState {
                kInactive = 0,
                kHeadingForResource = 1,
                kWaitingInQueue = 2,
                kMovingToMiningPosition = 3,
                kMining = 4,
                kHeadingForCity = 5,
                kKickedOffResource = 6,
                kDroppingOffResource = 7,
            };
            SP::VehicleTree::HarvestResourceOrder_memory_block::eState mState;  // 0x0
            EA::AutoRefCount_SP__cCommodityNode_ mpMineral;  // 0x4
            EA::AutoRefCount_SP__cTribeHut_ mpTribe;  // 0x8
            float mHarvestTime;  // 0xc
            HarvestResourceOrder_memory_block(const SP::VehicleTree::HarvestResourceOrder_memory_block *);
            HarvestResourceOrder_memory_block();
            ~HarvestResourceOrder_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HarvestResourceOrder_memory_block) == 0x10, "SP::VehicleTree::HarvestResourceOrder_memory_block size mismatch vs pre-release PDB");
    }
}
