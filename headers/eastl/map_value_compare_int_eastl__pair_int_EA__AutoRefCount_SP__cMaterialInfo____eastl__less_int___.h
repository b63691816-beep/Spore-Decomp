#pragma once
namespace eastl { class less_int_; }
namespace eastl { class pair_int_EA__AutoRefCount_SP__cMaterialInfo___; }
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "eastl/binary_function_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__pair_int_EA___b18af968.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x35410, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___ : public eastl::binary_function_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____bool_
    {
    public:
        eastl::less_int_ c;  // 0x0
        map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___(const eastl::less_int_ *);
        bool8 operator()(const int *, const int *);
        bool8 operator()(const int *, const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        bool8 operator()(const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *, const int *);
        bool8 operator()(const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *, const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
    };

    static_assert(sizeof(map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___) == 0x1, "eastl::map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___ size mismatch vs pre-release PDB");
}
