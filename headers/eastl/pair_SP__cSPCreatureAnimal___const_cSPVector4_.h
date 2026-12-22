#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x26f2d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimal;
}
class cSPVector4;

namespace eastl {
    class pair_SP__cSPCreatureAnimal___const_cSPVector4_
    {
    public:
        SP::cSPCreatureAnimal * first;  // 0x0
        cSPVector4 second;  // 0x4
        pair_SP__cSPCreatureAnimal___const_cSPVector4_(const eastl::pair_SP__cSPCreatureAnimal___const_cSPVector4_ *);
        pair_SP__cSPCreatureAnimal___const_cSPVector4_(SP::cSPCreatureAnimal * *, const cSPVector4 *);
        pair_SP__cSPCreatureAnimal___const_cSPVector4_();
    };

    static_assert(sizeof(pair_SP__cSPCreatureAnimal___const_cSPVector4_) == 0x14, "eastl::pair_SP__cSPCreatureAnimal___const_cSPVector4_ size mismatch vs pre-release PDB");
}
