#pragma once
namespace SP { class cSPCreatureBase; }
#include "eastl/binary_function_SP__cSPCreatureBase___SP__cSPCreatureBase___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x2097d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cSPCreatureBase___ : public eastl::binary_function_SP__cSPCreatureBase___SP__cSPCreatureBase___bool_
    {
    public:
        bool8 operator()(SP::cSPCreatureBase * *, SP::cSPCreatureBase * *);
    };

    static_assert(sizeof(less_SP__cSPCreatureBase___) == 0x1, "eastl::less_SP__cSPCreatureBase___ size mismatch vs pre-release PDB");
}
