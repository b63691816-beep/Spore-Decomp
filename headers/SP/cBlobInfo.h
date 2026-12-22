#pragma once
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x15403, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
    class cBlobInfo
    {
    public:
        cSPTransform mTrans;  // 0x0
        float mAlpha;  // 0x38
        cBlobInfo(const SP::cBlobInfo *);
        cBlobInfo();
    };

    static_assert(sizeof(cBlobInfo) == 0x3c, "SP::cBlobInfo size mismatch vs pre-release PDB");
}
