#pragma once
#include "eastl/binary_function_unsigned_short_unsigned_short_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x16ab5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_unsigned_short_ : public eastl::binary_function_unsigned_short_unsigned_short_bool_
    {
    public:
        bool8 operator()(const unsigned short *, const unsigned short *);
    };

    static_assert(sizeof(equal_to_unsigned_short_) == 0x1, "eastl::equal_to_unsigned_short_ size mismatch vs pre-release PDB");
}
