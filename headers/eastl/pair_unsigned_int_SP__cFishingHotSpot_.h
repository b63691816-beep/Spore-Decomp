#pragma once
#include "SP/cFishingHotSpot.h"
// Generated from App1.pdb TPI stream - type_index=0xeb89, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFishingHotSpot;
}

namespace eastl {
    class pair_unsigned_int_SP__cFishingHotSpot_
    {
    public:
        unsigned int first;  // 0x0
        SP::cFishingHotSpot second;  // 0x8
        pair_unsigned_int_SP__cFishingHotSpot_(const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        pair_unsigned_int_SP__cFishingHotSpot_(const unsigned int *, const SP::cFishingHotSpot *);
        pair_unsigned_int_SP__cFishingHotSpot_();
        ~pair_unsigned_int_SP__cFishingHotSpot_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_SP__cFishingHotSpot_) == 0x58, "eastl::pair_unsigned_int_SP__cFishingHotSpot_ size mismatch vs pre-release PDB");
}
