#pragma once
namespace eastl { class less_int_; }
namespace eastl { class pair_int_SP__cCollisionSound_; }
#include "eastl/binary_function_eastl__pair_int_SP__cCollisionSound__eastl__pair_int_SP__cCollisionSound__bool_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_SP__cCollisionSound_.h"
// Generated from App1.pdb TPI stream - type_index=0x191dc, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___ : public eastl::binary_function_eastl__pair_int_SP__cCollisionSound__eastl__pair_int_SP__cCollisionSound__bool_
    {
    public:
        eastl::less_int_ c;  // 0x0
        map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___(const eastl::less_int_ *);
        bool8 operator()(const int *, const int *);
        bool8 operator()(const int *, const eastl::pair_int_SP__cCollisionSound_ *);
        bool8 operator()(const eastl::pair_int_SP__cCollisionSound_ *, const int *);
        bool8 operator()(const eastl::pair_int_SP__cCollisionSound_ *, const eastl::pair_int_SP__cCollisionSound_ *);
    };

    static_assert(sizeof(map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___) == 0x1, "eastl::map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___ size mismatch vs pre-release PDB");
}
