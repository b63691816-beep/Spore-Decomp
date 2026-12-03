#pragma once
#include "EA/AutoRefCount_SP__cCity_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fcf6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class Drone_memory_block
        {
        public:
            EA::AutoRefCount_SP__cCity_ mpCityTarget;  // 0x0
            Drone_memory_block(const SP::VehicleTree::Drone_memory_block *);
            Drone_memory_block();
            ~Drone_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Drone_memory_block) == 0x4, "SP::VehicleTree::Drone_memory_block size mismatch vs pre-release PDB");
    }
}
