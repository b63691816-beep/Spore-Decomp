#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x13c76, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpatialObject;
}
class cSPVector3;

namespace eastl {
    class pair_SP__cSpatialObject___const_cSPVector3_
    {
    public:
        SP::cSpatialObject * first;  // 0x0
        cSPVector3 second;  // 0x4
        pair_SP__cSpatialObject___const_cSPVector3_(const eastl::pair_SP__cSpatialObject___const_cSPVector3_ *);
        pair_SP__cSpatialObject___const_cSPVector3_(SP::cSpatialObject * *, const cSPVector3 *);
        pair_SP__cSpatialObject___const_cSPVector3_();
    };

    static_assert(sizeof(pair_SP__cSpatialObject___const_cSPVector3_) == 0x10, "eastl::pair_SP__cSpatialObject___const_cSPVector3_ size mismatch vs pre-release PDB");
}
