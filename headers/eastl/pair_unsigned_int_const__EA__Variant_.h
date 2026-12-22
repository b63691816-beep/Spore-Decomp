#pragma once
#include "EA/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x1b842, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}

namespace eastl {
    class pair_unsigned_int_const__EA__Variant_
    {
    public:
        const unsigned int first;  // 0x0
        EA::Variant second;  // 0x4
        pair_unsigned_int_const__EA__Variant_(const eastl::pair_unsigned_int_const__EA__Variant_ *);
        pair_unsigned_int_const__EA__Variant_(const unsigned int *, const EA::Variant *);
        pair_unsigned_int_const__EA__Variant_();
        ~pair_unsigned_int_const__EA__Variant_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Variant_) == 0x18, "eastl::pair_unsigned_int_const__EA__Variant_ size mismatch vs pre-release PDB");
}
