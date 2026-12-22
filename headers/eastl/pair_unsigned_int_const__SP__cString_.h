#pragma once
#include "SP/cString.h"
// Generated from App1.pdb TPI stream - type_index=0x1ac1b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cString_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cString second;  // 0x4
        pair_unsigned_int_const__SP__cString_(const eastl::pair_unsigned_int_const__SP__cString_ *);
        pair_unsigned_int_const__SP__cString_(const unsigned int *, const SP::cString *);
        pair_unsigned_int_const__SP__cString_();
        ~pair_unsigned_int_const__SP__cString_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cString_) == 0x20, "eastl::pair_unsigned_int_const__SP__cString_ size mismatch vs pre-release PDB");
}
