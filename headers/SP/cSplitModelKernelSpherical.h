#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x496b6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSplitModelKernelSpherical
    {
    public:
        enum __unnamed {
            kSplitModelKernelTypeID = 1,
        };
        cSPVector3 mOrigin;  // 0x0
        float mRadiusSquared;  // 0xc
        int ClassifyPoint(const cSPVector3 *);
        float FindIntersection(const cSPVector3 *, const cSPVector3 *);
        cSplitModelKernelSpherical(const SP::cSplitModelKernelSpherical *);
        cSplitModelKernelSpherical();
    };

    static_assert(sizeof(cSplitModelKernelSpherical) == 0x10, "SP::cSplitModelKernelSpherical size mismatch vs pre-release PDB");
}
