#pragma once
namespace SP { class cSPCreatureAnimal; }
#include "eastl/binary_function_SP__cSPCreatureAnimal___SP__cSPCreatureAnimal___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x26f4e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cSPCreatureAnimal___ : public eastl::binary_function_SP__cSPCreatureAnimal___SP__cSPCreatureAnimal___bool_
    {
    public:
        bool8 operator()(SP::cSPCreatureAnimal * *, SP::cSPCreatureAnimal * *);
    };

    static_assert(sizeof(less_SP__cSPCreatureAnimal___) == 0x1, "eastl::less_SP__cSPCreatureAnimal___ size mismatch vs pre-release PDB");
}
