#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x58499, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    class cRibbonDispatchVert
    {
    public:
        cSPVector3 mPos;  // 0x0
        cSPVector3 mNorm;  // 0xc
        unsigned int mColor;  // 0x18
        cSPVector2 mTex;  // 0x1c
        cRibbonDispatchVert(const SP::cRibbonDispatchVert *);
        cRibbonDispatchVert();
    };

    static_assert(sizeof(cRibbonDispatchVert) == 0x24, "SP::cRibbonDispatchVert size mismatch vs pre-release PDB");
}
