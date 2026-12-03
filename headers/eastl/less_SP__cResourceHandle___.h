#pragma once
namespace SP { class cResourceHandle; }
#include "eastl/binary_function_SP__cResourceHandle___SP__cResourceHandle___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x1912a, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cResourceHandle___ : public eastl::binary_function_SP__cResourceHandle___SP__cResourceHandle___bool_
    {
    public:
        bool8 operator()(SP::cResourceHandle * *, SP::cResourceHandle * *);
    };

    static_assert(sizeof(less_SP__cResourceHandle___) == 0x1, "eastl::less_SP__cResourceHandle___ size mismatch vs pre-release PDB");
}
