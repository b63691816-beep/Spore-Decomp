#pragma once
#include "eastl/unary_function_int_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5abea, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pointer_to_unary_function_int_int_ : public eastl::unary_function_int_int_
    {
    protected:
        int (__near_c *mpFunction)(int);  // 0x0
    public:
        pointer_to_unary_function_int_int_(int (__near_c *)(int));
        pointer_to_unary_function_int_int_();
        int operator()(int);
    };

    static_assert(sizeof(pointer_to_unary_function_int_int_) == 0x4, "eastl::pointer_to_unary_function_int_int_ size mismatch vs pre-release PDB");
}
