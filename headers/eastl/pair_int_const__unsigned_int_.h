#pragma once
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x41e86, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_int_const__unsigned_int_
    {
    public:
        const int first;  // 0x0
        unsigned int second;  // 0x4
        pair_int_const__unsigned_int_(const eastl::pair_unsigned_int_unsigned_int_ *);
        pair_int_const__unsigned_int_(const int *, const unsigned int *);
        pair_int_const__unsigned_int_();
    };

    static_assert(sizeof(pair_int_const__unsigned_int_) == 0x8, "eastl::pair_int_const__unsigned_int_ size mismatch vs pre-release PDB");
}
