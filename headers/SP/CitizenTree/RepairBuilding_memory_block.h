#pragma once
#include "EA/AutoRefCount_SP__cBuilding_.h"
// Generated from App1.pdb TPI stream - type_index=0x21609, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class RepairBuilding_memory_block
        {
        public:
            bool8 isTravelling;  // 0x0
            int circleIndex;  // 0x4
            int slotIndex;  // 0x8
            EA::AutoRefCount_SP__cBuilding_ building;  // 0xc
            RepairBuilding_memory_block(const SP::CitizenTree::RepairBuilding_memory_block *);
            RepairBuilding_memory_block();
            ~RepairBuilding_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RepairBuilding_memory_block) == 0x10, "SP::CitizenTree::RepairBuilding_memory_block size mismatch vs pre-release PDB");
    }
}
