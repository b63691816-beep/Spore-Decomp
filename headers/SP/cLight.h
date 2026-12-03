#pragma once
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3fafb, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cLight
    {
    public:
        cSPColorRGB mColor;  // 0x0
        float mStrength;  // 0xc
        cSPVector3 mDir;  // 0x10
        cLight(const SP::cLight *);
        cLight();
    };

    static_assert(sizeof(cLight) == 0x1c, "SP::cLight size mismatch vs pre-release PDB");
}
