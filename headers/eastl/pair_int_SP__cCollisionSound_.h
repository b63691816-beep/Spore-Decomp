#pragma once
#include "SP/cCollisionSound.h"
// Generated from App1.pdb TPI stream - type_index=0x191cd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCollisionSound;
}

namespace eastl {
    class pair_int_SP__cCollisionSound_
    {
    public:
        int first;  // 0x0
        SP::cCollisionSound second;  // 0x4
        pair_int_SP__cCollisionSound_(const eastl::pair_int_SP__cCollisionSound_ *);
        pair_int_SP__cCollisionSound_(const int *, const SP::cCollisionSound *);
        pair_int_SP__cCollisionSound_();
    };

    static_assert(sizeof(pair_int_SP__cCollisionSound_) == 0x2c, "eastl::pair_int_SP__cCollisionSound_ size mismatch vs pre-release PDB");
}
