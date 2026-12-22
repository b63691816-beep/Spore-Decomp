#pragma once
#include "SP/cAnimationData.h"
// Generated from App1.pdb TPI stream - type_index=0x59d39, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimationData;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cAnimationData_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cAnimationData second;  // 0x4
        pair_unsigned_int_const__SP__cAnimationData_(const eastl::pair_unsigned_int_const__SP__cAnimationData_ *);
        pair_unsigned_int_const__SP__cAnimationData_(const unsigned int *, const SP::cAnimationData *);
        pair_unsigned_int_const__SP__cAnimationData_();
        ~pair_unsigned_int_const__SP__cAnimationData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cAnimationData_) == 0x38, "eastl::pair_unsigned_int_const__SP__cAnimationData_ size mismatch vs pre-release PDB");
}
