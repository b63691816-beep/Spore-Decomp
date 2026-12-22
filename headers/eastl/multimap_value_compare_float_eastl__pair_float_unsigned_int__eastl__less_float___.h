#pragma once
namespace eastl { class less_float_; }
namespace eastl { class pair_float_unsigned_int_; }
#include "eastl/binary_function_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__bool_.h"
#include "eastl/less_float_.h"
#include "eastl/pair_float_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3f602, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___ : public eastl::binary_function_eastl__pair_float_unsigned_int__eastl__pair_float_unsigned_int__bool_
    {
    public:
        eastl::less_float_ c;  // 0x0
        multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___(const eastl::less_float_ *);
        bool8 operator()(const float *, const float *);
        bool8 operator()(const float *, const eastl::pair_float_unsigned_int_ *);
        bool8 operator()(const eastl::pair_float_unsigned_int_ *, const float *);
        bool8 operator()(const eastl::pair_float_unsigned_int_ *, const eastl::pair_float_unsigned_int_ *);
    };

    static_assert(sizeof(multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___) == 0x1, "eastl::multimap_value_compare_float_eastl__pair_float_unsigned_int__eastl__less_float___ size mismatch vs pre-release PDB");
}
