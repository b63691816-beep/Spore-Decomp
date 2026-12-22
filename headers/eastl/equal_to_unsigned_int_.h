#pragma once
#include "eastl/binary_function_unsigned_int_unsigned_int_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x3788, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_unsigned_int_ : public eastl::binary_function_unsigned_int_unsigned_int_bool_
    {
    public:
        bool8 operator()(const unsigned int *, const unsigned int *);
    };

    static_assert(sizeof(equal_to_unsigned_int_) == 0x1, "eastl::equal_to_unsigned_int_ size mismatch vs pre-release PDB");
}
