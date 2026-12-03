#pragma once
#include "cSPVector2.h"
#include "eastl/pair_cSPVector3_cSPVector3_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x57783, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    class cRibbonUnmorphedVert
    {
    public:
        eastl::pair_cSPVector3_cSPVector3_ mPos;  // 0x0
        cSPVector3 mNorm;  // 0x18
        unsigned int mColor;  // 0x24
        cSPVector2 mTex;  // 0x28
        cRibbonUnmorphedVert(const SP::cRibbonUnmorphedVert *);
        cRibbonUnmorphedVert();
    };

    static_assert(sizeof(cRibbonUnmorphedVert) == 0x30, "SP::cRibbonUnmorphedVert size mismatch vs pre-release PDB");
}
