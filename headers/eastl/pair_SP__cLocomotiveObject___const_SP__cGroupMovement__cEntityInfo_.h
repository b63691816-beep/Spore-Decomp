#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cActionCircle.h"
#include "SP/cGroupMovement_cEntityInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x20d81, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocomotiveObject;
}

namespace eastl {
    class pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_
    {
    public:
        SP::cLocomotiveObject * first;  // 0x0
        SP::cGroupMovement_cEntityInfo second;  // 0x4
        pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_(SP::cLocomotiveObject * *, const SP::cGroupMovement_cEntityInfo *);
        pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_();
    };

    static_assert(sizeof(pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_) == 0x10, "eastl::pair_SP__cLocomotiveObject___const_SP__cGroupMovement__cEntityInfo_ size mismatch vs pre-release PDB");
}
