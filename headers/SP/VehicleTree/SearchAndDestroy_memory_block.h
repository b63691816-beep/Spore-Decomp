#pragma once
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1fce9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace VehicleTree {
        class SearchAndDestroy_memory_block
        {
        public:
            EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x0
            cSPVector3 mLastTargetPosition;  // 0x4
            SearchAndDestroy_memory_block(const SP::VehicleTree::SearchAndDestroy_memory_block *);
            SearchAndDestroy_memory_block();
            ~SearchAndDestroy_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SearchAndDestroy_memory_block) == 0x10, "SP::VehicleTree::SearchAndDestroy_memory_block size mismatch vs pre-release PDB");
    }
}
