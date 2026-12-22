#pragma once
namespace SP { class cStarRecord; }
#include "eastl/binary_function_SP__cStarRecord___SP__cStarRecord___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x260a7, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cStarRecord___ : public eastl::binary_function_SP__cStarRecord___SP__cStarRecord___bool_
    {
    public:
        bool8 operator()(SP::cStarRecord * *, SP::cStarRecord * *);
    };

    static_assert(sizeof(less_SP__cStarRecord___) == 0x1, "eastl::less_SP__cStarRecord___ size mismatch vs pre-release PDB");
}
