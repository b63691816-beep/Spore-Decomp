#pragma once
namespace SP { class cPlanet; }
#include "eastl/binary_function_SP__cPlanet___SP__cPlanet___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x12063, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cPlanet___ : public eastl::binary_function_SP__cPlanet___SP__cPlanet___bool_
    {
    public:
        bool8 operator()(SP::cPlanet * *, SP::cPlanet * *);
    };

    static_assert(sizeof(less_SP__cPlanet___) == 0x1, "eastl::less_SP__cPlanet___ size mismatch vs pre-release PDB");
}
