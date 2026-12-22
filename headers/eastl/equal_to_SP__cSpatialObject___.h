#pragma once
namespace SP { class cSpatialObject; }
#include "eastl/binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ec18, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_SP__cSpatialObject___ : public eastl::binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_
    {
    public:
        bool8 operator()(SP::cSpatialObject * *, SP::cSpatialObject * *);
    };

    static_assert(sizeof(equal_to_SP__cSpatialObject___) == 0x1, "eastl::equal_to_SP__cSpatialObject___ size mismatch vs pre-release PDB");
}
