#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x496a9, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSplitModelKernelCylindrical
    {
    public:
        enum __unnamed {
            kSplitModelKernelTypeID = 2,
        };
        cSPVector3 mOrigin;  // 0x0
        cSPVector3 mDirection;  // 0xc
        float mRadiusSquared;  // 0x18
        int ClassifyPoint(const cSPVector3 *);
        float FindIntersection(const cSPVector3 *, const cSPVector3 *);
        cSplitModelKernelCylindrical(const SP::cSplitModelKernelCylindrical *);
        cSplitModelKernelCylindrical();
    };

    static_assert(sizeof(cSplitModelKernelCylindrical) == 0x1c, "SP::cSplitModelKernelCylindrical size mismatch vs pre-release PDB");
}
