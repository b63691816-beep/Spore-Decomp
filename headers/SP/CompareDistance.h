#pragma once
namespace SP { class cSpatialObject; }
#include "eastl/binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe42f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class CompareDistance : public eastl::binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_
    {
    public:
        CompareDistance(const SP::CompareDistance *);
        CompareDistance(const cSPVector3 *);
        cSPVector3 mPos;  // 0x0
        bool8 operator()(const SP::cSpatialObject *, const SP::cSpatialObject *);
    };

    static_assert(sizeof(CompareDistance) == 0xc, "SP::CompareDistance size mismatch vs pre-release PDB");
}
