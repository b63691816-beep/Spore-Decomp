#pragma once
namespace SP { class cSpatialObject; }
#include "eastl/binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x31666, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class CompareDistanceToCamera : public eastl::binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_
    {
    public:
        CompareDistanceToCamera();
        bool8 operator()(const SP::cSpatialObject *, const SP::cSpatialObject *);
    };

    static_assert(sizeof(CompareDistanceToCamera) == 0x1, "SP::CompareDistanceToCamera size mismatch vs pre-release PDB");
}
