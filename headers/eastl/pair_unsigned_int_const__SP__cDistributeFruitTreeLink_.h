#pragma once
#include "SP/cDistributeFruitTreeLink.h"
// Generated from App1.pdb TPI stream - type_index=0x1a5d3, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDistributeFruitTreeLink;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cDistributeFruitTreeLink_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cDistributeFruitTreeLink second;  // 0x8
        pair_unsigned_int_const__SP__cDistributeFruitTreeLink_(const eastl::pair_unsigned_int_const__SP__cDistributeFruitTreeLink_ *);
        pair_unsigned_int_const__SP__cDistributeFruitTreeLink_(const unsigned int *, const SP::cDistributeFruitTreeLink *);
        pair_unsigned_int_const__SP__cDistributeFruitTreeLink_();
        ~pair_unsigned_int_const__SP__cDistributeFruitTreeLink_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cDistributeFruitTreeLink_) == 0x28, "eastl::pair_unsigned_int_const__SP__cDistributeFruitTreeLink_ size mismatch vs pre-release PDB");
}
