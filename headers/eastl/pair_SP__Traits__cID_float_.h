#pragma once
#include "SP/Traits/cID.h"
// Generated from App1.pdb TPI stream - type_index=0x3f338, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cID;
    }
}

namespace eastl {
    class pair_SP__Traits__cID_float_
    {
    public:
        SP::Traits::cID first;  // 0x0
        float second;  // 0x8
        pair_SP__Traits__cID_float_(const SP::Traits::cID *, const float *);
        pair_SP__Traits__cID_float_();
    };

    static_assert(sizeof(pair_SP__Traits__cID_float_) == 0xc, "eastl::pair_SP__Traits__cID_float_ size mismatch vs pre-release PDB");
}
