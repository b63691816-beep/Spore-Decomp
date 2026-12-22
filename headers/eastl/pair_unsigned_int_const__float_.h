#pragma once
namespace eastl { class pair_unsigned_int_float_; }
#include "eastl/pair_unsigned_int_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fa7c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__float_
    {
    public:
        const unsigned int first;  // 0x0
        float second;  // 0x4
        pair_unsigned_int_const__float_(const eastl::pair_unsigned_int_float_ *);
        pair_unsigned_int_const__float_(const unsigned int *, const float *);
        pair_unsigned_int_const__float_();
    };

    static_assert(sizeof(pair_unsigned_int_const__float_) == 0x8, "eastl::pair_unsigned_int_const__float_ size mismatch vs pre-release PDB");
}
