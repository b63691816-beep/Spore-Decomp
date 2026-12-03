#pragma once
namespace SP { namespace Traits { class cID; }}
namespace eastl { class less_SP__Traits__cID_; }
namespace eastl { class pair_SP__Traits__cID_SP__Traits__cAnnotation_; }
#include "eastl/binary_function_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__pair_SP__Trait_114ea546.h"
#include "eastl/less_SP__Traits__cID_.h"
#include "eastl/pair_SP__Traits__cID_SP__Traits__cAnnotation_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ec39, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___ : public eastl::binary_function_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__bool_
    {
    public:
        eastl::less_SP__Traits__cID_ c;  // 0x0
        map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___(const eastl::less_SP__Traits__cID_ *);
        bool8 operator()(const SP::Traits::cID *, const SP::Traits::cID *);
        bool8 operator()(const SP::Traits::cID *, const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        bool8 operator()(const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *, const SP::Traits::cID *);
        bool8 operator()(const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *, const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
    };

    static_assert(sizeof(map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___) == 0x1, "eastl::map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___ size mismatch vs pre-release PDB");
}
