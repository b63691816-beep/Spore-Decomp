#pragma once
namespace SP { class cStarRecord; }
#include "eastl/binary_function_SP__cStarRecord___SP__cStarRecord___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe43e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class CompareStarDistance : public eastl::binary_function_SP__cStarRecord___SP__cStarRecord___bool_
    {
    public:
        CompareStarDistance(const SP::CompareStarDistance *);
        CompareStarDistance(const cSPVector3 *);
        cSPVector3 mPos;  // 0x0
        bool8 operator()(const SP::cStarRecord *, const SP::cStarRecord *);
    };

    static_assert(sizeof(CompareStarDistance) == 0xc, "SP::CompareStarDistance size mismatch vs pre-release PDB");
}
