#pragma once
#include "EA/AutoRefCount_SP__cCulturalConvertCityOrder_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fc76, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class ConvertCityOrder_memory_block
        {
        public:
            unsigned int mOriginalOwner;  // 0x0
            EA::AutoRefCount_SP__cCulturalConvertCityOrder_ mpOrder;  // 0x4
            ConvertCityOrder_memory_block(const SP::VehicleTree::ConvertCityOrder_memory_block *);
            ConvertCityOrder_memory_block();
            ~ConvertCityOrder_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ConvertCityOrder_memory_block) == 0x8, "SP::VehicleTree::ConvertCityOrder_memory_block size mismatch vs pre-release PDB");
    }
}
