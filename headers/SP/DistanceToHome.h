#pragma once
namespace SP { class cStarRecord; }
#include "eastl/binary_function_SP__cStarRecord_const___SP__cStarRecord_const___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x8063, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class DistanceToHome : public eastl::binary_function_SP__cStarRecord_const___SP__cStarRecord_const___bool_
    {
    public:
        DistanceToHome(const SP::DistanceToHome *);
        DistanceToHome(const cSPVector3 *);
        bool8 operator()(const SP::cStarRecord *, const SP::cStarRecord *);
    private:
        cSPVector3 mHomePosition;  // 0x0
    };

    static_assert(sizeof(DistanceToHome) == 0xc, "SP::DistanceToHome size mismatch vs pre-release PDB");
}
