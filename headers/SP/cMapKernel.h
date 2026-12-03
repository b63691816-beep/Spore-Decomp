#pragma once
#include "SP/tCondOps.h"
#include "SP/tFallOffOps.h"
// Generated from App1.pdb TPI stream - type_index=0x23f4c, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tCondOps;
}
namespace SP {
    enum tFallOffOps;
}

namespace SP {
    class cMapKernel
    {
    public:
        float mArray[9];  // 0x0  (was [36] in PDB dump: dim was bytes, sizeof(float)=4)
        float mNormalizer;  // 0x24
        unsigned int mOp;  // 0x28
        SP::tCondOps mCondOp;  // 0x2c
        float mCondN1;  // 0x30
        float mCondN2;  // 0x34
        SP::tFallOffOps mFallOffOp;  // 0x38
        float mFallOffN1;  // 0x3c
        float mFallOffN2;  // 0x40
    };

    static_assert(sizeof(cMapKernel) == 0x44, "SP::cMapKernel size mismatch vs pre-release PDB");
}
