#pragma once
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___; }
#include "eastl/binary_function_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_e0f9108a.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2880e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__less_unsigned_int___ : public eastl::binary_function_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____bool_
    {
    public:
        eastl::less_unsigned_int_ c;  // 0x0
        map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__less_unsigned_int___(const eastl::less_unsigned_int_ *);
        bool8 operator()(const unsigned int *, const unsigned int *);
        bool8 operator()(const unsigned int *, const eastl::pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___ *);
        bool8 operator()(const eastl::pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___ *, const unsigned int *);
        bool8 operator()(const eastl::pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___ *, const eastl::pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___ *);
    };

    static_assert(sizeof(map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__less_unsigned_int___) == 0x1, "eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__less_unsigned_int___ size mismatch vs pre-release PDB");
}
