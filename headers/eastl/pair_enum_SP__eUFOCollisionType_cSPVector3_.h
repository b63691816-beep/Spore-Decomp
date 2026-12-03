#pragma once
#include "SP/eUFOCollisionType.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x11516, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eUFOCollisionType;
}
class cSPVector3;

namespace eastl {
    class pair_enum_SP__eUFOCollisionType_cSPVector3_
    {
    public:
        SP::eUFOCollisionType first;  // 0x0
        cSPVector3 second;  // 0x4
        pair_enum_SP__eUFOCollisionType_cSPVector3_(const eastl::pair_enum_SP__eUFOCollisionType_cSPVector3_ *);
        pair_enum_SP__eUFOCollisionType_cSPVector3_(const SP::eUFOCollisionType *, const cSPVector3 *);
        pair_enum_SP__eUFOCollisionType_cSPVector3_();
    };

    static_assert(sizeof(pair_enum_SP__eUFOCollisionType_cSPVector3_) == 0x10, "eastl::pair_enum_SP__eUFOCollisionType_cSPVector3_ size mismatch vs pre-release PDB");
}
