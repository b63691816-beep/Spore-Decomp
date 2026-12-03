#pragma once
namespace SP { class cRuntimeCreatureBlock; }
namespace eastl { class less_SP__cRuntimeCreatureBlock___; }
namespace eastl { class pair_SP__cRuntimeCreatureBlock___float_; }
#include "eastl/binary_function_eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__pair_SP__cRuntimeCre_ff4ca0f3.h"
#include "eastl/less_SP__cRuntimeCreatureBlock___.h"
#include "eastl/pair_SP__cRuntimeCreatureBlock___float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a039, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____ : public eastl::binary_function_eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__pair_SP__cRuntimeCreatureBlock___float__bool_
    {
    public:
        eastl::less_SP__cRuntimeCreatureBlock___ c;  // 0x0
        map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____(const eastl::less_SP__cRuntimeCreatureBlock___ *);
        bool8 operator()(SP::cRuntimeCreatureBlock * *, SP::cRuntimeCreatureBlock * *);
        bool8 operator()(SP::cRuntimeCreatureBlock * *, const eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
        bool8 operator()(const eastl::pair_SP__cRuntimeCreatureBlock___float_ *, SP::cRuntimeCreatureBlock * *);
        bool8 operator()(const eastl::pair_SP__cRuntimeCreatureBlock___float_ *, const eastl::pair_SP__cRuntimeCreatureBlock___float_ *);
    };

    static_assert(sizeof(map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____) == 0x1, "eastl::map_value_compare_SP__cRuntimeCreatureBlock___eastl__pair_SP__cRuntimeCreatureBlock___float__eastl__less_SP__cRuntimeCreatureBlock_____ size mismatch vs pre-release PDB");
}
