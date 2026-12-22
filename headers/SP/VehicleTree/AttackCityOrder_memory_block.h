#pragma once
#include "EA/AutoRefCount_SP__cMilitaryAttackCityOrder_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fc4b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class AttackCityOrder_memory_block
        {
        public:
            EA::AutoRefCount_SP__cMilitaryAttackCityOrder_ mpOrder;  // 0x0
            AttackCityOrder_memory_block(const SP::VehicleTree::AttackCityOrder_memory_block *);
            AttackCityOrder_memory_block();
            ~AttackCityOrder_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AttackCityOrder_memory_block) == 0x4, "SP::VehicleTree::AttackCityOrder_memory_block size mismatch vs pre-release PDB");
    }
}
