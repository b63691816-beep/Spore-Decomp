#pragma once
namespace SP { class UniverseEvent; }
#include "eastl/binary_function_SP__UniverseEvent___SP__UniverseEvent___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x23528, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__UniverseEvent___ : public eastl::binary_function_SP__UniverseEvent___SP__UniverseEvent___bool_
    {
    public:
        bool8 operator()(SP::UniverseEvent * *, SP::UniverseEvent * *);
    };

    static_assert(sizeof(less_SP__UniverseEvent___) == 0x1, "eastl::less_SP__UniverseEvent___ size mismatch vs pre-release PDB");
}
