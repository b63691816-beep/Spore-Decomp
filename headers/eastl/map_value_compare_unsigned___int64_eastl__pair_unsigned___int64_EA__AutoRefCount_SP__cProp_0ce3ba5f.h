#pragma once
namespace eastl { class less_unsigned___int64_; }
namespace eastl { class pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/binary_function_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl___58358107.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___.h"
// Generated from App1.pdb TPI stream - type_index=0x4bca6, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___ : public eastl::binary_function_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____bool_
    {
    public:
        eastl::less_unsigned___int64_ c;  // 0x0
        map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___(const eastl::less_unsigned___int64_ *);
        bool8 operator()(const uint64 *, const uint64 *);
        bool8 operator()(const uint64 *, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        bool8 operator()(const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const uint64 *);
        bool8 operator()(const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
    };

    static_assert(sizeof(map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___) == 0x1, "eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___ size mismatch vs pre-release PDB");
}
