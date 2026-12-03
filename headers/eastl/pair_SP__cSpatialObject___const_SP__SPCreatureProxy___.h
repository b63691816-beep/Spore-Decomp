#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ec76, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPCreatureProxy;
}
namespace SP {
    class cSpatialObject;
}

namespace eastl {
    class pair_SP__cSpatialObject___const_SP__SPCreatureProxy___
    {
    public:
        SP::cSpatialObject * first;  // 0x0
        SP::SPCreatureProxy * second;  // 0x4
        pair_SP__cSpatialObject___const_SP__SPCreatureProxy___(SP::cSpatialObject * *, SP::SPCreatureProxy * *);
        pair_SP__cSpatialObject___const_SP__SPCreatureProxy___();
    };

    static_assert(sizeof(pair_SP__cSpatialObject___const_SP__SPCreatureProxy___) == 0x8, "eastl::pair_SP__cSpatialObject___const_SP__SPCreatureProxy___ size mismatch vs pre-release PDB");
}
