#pragma once
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb05, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cPointLight
    {
    public:
        cSPColorRGB mColor;  // 0x0
        float mStrength;  // 0xc
        float mRadius;  // 0x10
        cSPVector3 mPosition;  // 0x14
        cPointLight(const SP::cPointLight *);
        cPointLight();
    };

    static_assert(sizeof(cPointLight) == 0x20, "SP::cPointLight size mismatch vs pre-release PDB");
}
