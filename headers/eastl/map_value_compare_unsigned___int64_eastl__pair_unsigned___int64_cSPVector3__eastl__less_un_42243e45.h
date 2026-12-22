#pragma once
namespace eastl { class less_unsigned___int64_; }
namespace eastl { class pair_unsigned___int64_cSPVector3_; }
#include "eastl/binary_function_eastl__pair_unsigned___int64_cSPVector3__eastl__pair_unsigned___int64_cSPV_1c52c400.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_cSPVector3_.h"
// Generated from App1.pdb TPI stream - type_index=0x208a4, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___ : public eastl::binary_function_eastl__pair_unsigned___int64_cSPVector3__eastl__pair_unsigned___int64_cSPVector3__bool_
    {
    public:
        eastl::less_unsigned___int64_ c;  // 0x0
        map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___(const eastl::less_unsigned___int64_ *);
        bool8 operator()(const uint64 *, const uint64 *);
        bool8 operator()(const uint64 *, const eastl::pair_unsigned___int64_cSPVector3_ *);
        bool8 operator()(const eastl::pair_unsigned___int64_cSPVector3_ *, const uint64 *);
        bool8 operator()(const eastl::pair_unsigned___int64_cSPVector3_ *, const eastl::pair_unsigned___int64_cSPVector3_ *);
    };

    static_assert(sizeof(map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___) == 0x1, "eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___ size mismatch vs pre-release PDB");
}
