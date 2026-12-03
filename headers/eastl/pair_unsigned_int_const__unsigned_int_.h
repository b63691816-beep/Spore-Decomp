#pragma once
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ebd5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__unsigned_int_
    {
    public:
        const unsigned int first;  // 0x0
        unsigned int second;  // 0x4
        pair_unsigned_int_const__unsigned_int_(const eastl::pair_unsigned_int_unsigned_int_ *);
        pair_unsigned_int_const__unsigned_int_(const unsigned int *, const unsigned int *);
        pair_unsigned_int_const__unsigned_int_();
    };

    static_assert(sizeof(pair_unsigned_int_const__unsigned_int_) == 0x8, "eastl::pair_unsigned_int_const__unsigned_int_ size mismatch vs pre-release PDB");
}
