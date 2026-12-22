#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x496c5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSplitModelKernelPlanar
    {
    public:
        enum __unnamed {
            kSplitModelKernelTypeID = 0,
        };
        cSPVector3 mNormal;  // 0x0
        float mOffset;  // 0xc
        int ClassifyPoint(const cSPVector3 *);
        float FindIntersection(const cSPVector3 *, const cSPVector3 *);
        cSplitModelKernelPlanar(const SP::cSplitModelKernelPlanar *);
        cSplitModelKernelPlanar();
    };

    static_assert(sizeof(cSplitModelKernelPlanar) == 0x10, "SP::cSplitModelKernelPlanar size mismatch vs pre-release PDB");
}
