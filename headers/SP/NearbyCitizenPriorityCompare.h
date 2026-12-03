#pragma once
namespace SP { class cSPCreatureCitizen; }
#include "eastl/binary_function_SP__cSPCreatureCitizen___SP__cSPCreatureCitizen___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2a193, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class NearbyCitizenPriorityCompare : public eastl::binary_function_SP__cSPCreatureCitizen___SP__cSPCreatureCitizen___bool_
    {
    public:
        NearbyCitizenPriorityCompare(const SP::NearbyCitizenPriorityCompare *);
        NearbyCitizenPriorityCompare(const cSPVector3 *, const cSPVector3 *);
        cSPVector3 mPos;  // 0x0
        cSPVector3 mFacing;  // 0xc
        bool8 operator()(const SP::cSPCreatureCitizen *, const SP::cSPCreatureCitizen *);
    };

    static_assert(sizeof(NearbyCitizenPriorityCompare) == 0x18, "SP::NearbyCitizenPriorityCompare size mismatch vs pre-release PDB");
}
