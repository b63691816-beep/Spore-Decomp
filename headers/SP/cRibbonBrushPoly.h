#pragma once
#include "SP/cBrushVertex.h"
// Generated from App1.pdb TPI stream - type_index=0x23e22, size=0x1c4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBrushVertex;
}

namespace SP {
    class cRibbonBrushPoly
    {
    public:
        int mNumVertices;  // 0x0
        SP::cBrushVertex mVertices[16];  // 0x4  (was [448] in PDB dump: dim was bytes, sizeof(SP::cBrushVertex)=28)
        cRibbonBrushPoly(const SP::cRibbonBrushPoly *);
        cRibbonBrushPoly();
    };

    static_assert(sizeof(cRibbonBrushPoly) == 0x1c4, "SP::cRibbonBrushPoly size mismatch vs pre-release PDB");
}
