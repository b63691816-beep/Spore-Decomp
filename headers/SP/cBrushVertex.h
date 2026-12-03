#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23e49, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    class cBrushVertex
    {
    public:
        cSPVector3 mPosition;  // 0x0
        cSPVector2 mUV;  // 0xc
        float mIntensity;  // 0x14
        float mSize;  // 0x18
        cBrushVertex(const SP::cBrushVertex *);
        cBrushVertex();
    };

    static_assert(sizeof(cBrushVertex) == 0x1c, "SP::cBrushVertex size mismatch vs pre-release PDB");
}
