#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x47f99, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDualEdge;
}
class cSPVector3;

namespace SP {
    class cFaceCluster
    {
    public:
        cSPVector3 mSumAreaPoint;  // 0x0
        cSPVector3 mSumAreaNormal;  // 0xc
        float mArea;  // 0x18
        int mFirstEdge;  // 0x1c
        int mParentCluster;  // 0x20
        SP::cDualEdge * mPreviousDE;  // 0x24
        cFaceCluster(const SP::cFaceCluster *);
        cFaceCluster();
    };

    static_assert(sizeof(cFaceCluster) == 0x28, "SP::cFaceCluster size mismatch vs pre-release PDB");
}
