#pragma once
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___; }
#include "eastl/binary_function_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl___bf2df52f.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x223a3, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_unsigned_int_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__less_unsigned_int___ : public eastl::binary_function_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____bool_
    {
    public:
        eastl::less_unsigned_int_ c;  // 0x0
        map_value_compare_unsigned_int_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__less_unsigned_int___(const eastl::less_unsigned_int_ *);
        bool8 operator()(const unsigned int *, const unsigned int *);
        bool8 operator()(const unsigned int *, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
        bool8 operator()(const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, const unsigned int *);
        bool8 operator()(const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *, const eastl::pair_unsigned_int_rw__math__fpu__Vector3Template_float_0___ *);
    };

    static_assert(sizeof(map_value_compare_unsigned_int_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__less_unsigned_int___) == 0x1, "eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_rw__math__fpu__Vector3Template_float_0____eastl__less_unsigned_int___ size mismatch vs pre-release PDB");
}
