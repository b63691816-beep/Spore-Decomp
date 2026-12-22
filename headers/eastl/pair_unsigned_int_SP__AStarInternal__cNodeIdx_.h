#pragma once
#include "SP/AStarInternal/cNodeIdx.h"
namespace SP { namespace AStarInternal { union cNodeIdx; }}
// Generated from App1.pdb TPI stream - type_index=0xcf23, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace AStarInternal {
        union cNodeIdx;
    }
}

namespace eastl {
    class pair_unsigned_int_SP__AStarInternal__cNodeIdx_
    {
    public:
        unsigned int first;  // 0x0
        SP::AStarInternal::cNodeIdx second;  // 0x4
        pair_unsigned_int_SP__AStarInternal__cNodeIdx_(const unsigned int *, const SP::AStarInternal::cNodeIdx *);
        pair_unsigned_int_SP__AStarInternal__cNodeIdx_();
    };

    static_assert(sizeof(pair_unsigned_int_SP__AStarInternal__cNodeIdx_) == 0x8, "eastl::pair_unsigned_int_SP__AStarInternal__cNodeIdx_ size mismatch vs pre-release PDB");
}
