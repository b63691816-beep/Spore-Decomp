#pragma once
#include "SP/cActionCircle.h"
#include "SP/cMovingFormation_cEntityInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x1fe95, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocomotiveObject;
}

namespace eastl {
    class pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_
    {
    public:
        SP::cLocomotiveObject * first;  // 0x0
        SP::cMovingFormation_cEntityInfo second;  // 0x4
        pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_(const eastl::pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_ *);
        pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_(SP::cLocomotiveObject * *, const SP::cMovingFormation_cEntityInfo *);
        pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_();
    };

    static_assert(sizeof(pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_) == 0x20, "eastl::pair_SP__cLocomotiveObject___const_SP__cMovingFormation__cEntityInfo_ size mismatch vs pre-release PDB");
}
