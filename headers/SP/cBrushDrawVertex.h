#pragma once
#include "cSPVector2.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x23e2b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector4;

namespace SP {
    class cBrushDrawVertex
    {
    public:
        cSPVector4 mPosition;  // 0x0
        cSPVector4 mMiscParams;  // 0x10
        unsigned int mColor;  // 0x20
        cSPVector2 mUV;  // 0x24
        cBrushDrawVertex(const SP::cBrushDrawVertex *);
        cBrushDrawVertex();
    };

    static_assert(sizeof(cBrushDrawVertex) == 0x2c, "SP::cBrushDrawVertex size mismatch vs pre-release PDB");
}
