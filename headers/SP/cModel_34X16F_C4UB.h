#pragma once
#include "SP/cModel_34X16F_C4UB.h"
// Generated from App1.pdb TPI stream - type_index=0x46320, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModel_34X16F_C4UB
    {
    public:
        float mXform[12];  // 0x0  (was [48] in PDB dump: dim was bytes, sizeof(float)=4)
        unsigned int mColor;  // 0x30
    };

    static_assert(sizeof(cModel_34X16F_C4UB) == 0x34, "SP::cModel_34X16F_C4UB size mismatch vs pre-release PDB");
}
