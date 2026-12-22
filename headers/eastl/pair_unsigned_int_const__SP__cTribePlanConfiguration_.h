#pragma once
#include "SP/cTribePlanConfiguration.h"
// Generated from App1.pdb TPI stream - type_index=0x28777, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribePlanConfiguration;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cTribePlanConfiguration_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cTribePlanConfiguration second;  // 0x4
        pair_unsigned_int_const__SP__cTribePlanConfiguration_(const eastl::pair_unsigned_int_const__SP__cTribePlanConfiguration_ *);
        pair_unsigned_int_const__SP__cTribePlanConfiguration_(const unsigned int *, const SP::cTribePlanConfiguration *);
        pair_unsigned_int_const__SP__cTribePlanConfiguration_();
        ~pair_unsigned_int_const__SP__cTribePlanConfiguration_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cTribePlanConfiguration_) == 0x5c, "eastl::pair_unsigned_int_const__SP__cTribePlanConfiguration_ size mismatch vs pre-release PDB");
}
