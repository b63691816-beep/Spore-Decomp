#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x5772d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cRibbonFaceVertex
    {
    public:
        cSPVector2 mPos;  // 0x0
        cSPVector2 mTC;  // 0x8
        float mAlpha;  // 0x10
        cRibbonFaceVertex(const SP::cRibbonFaceVertex *);
        cRibbonFaceVertex(const SP::cRibbonFaceVertex *, const SP::cRibbonFaceVertex *, float);
        cRibbonFaceVertex();
    };

    static_assert(sizeof(cRibbonFaceVertex) == 0x14, "SP::cRibbonFaceVertex size mismatch vs pre-release PDB");
}
