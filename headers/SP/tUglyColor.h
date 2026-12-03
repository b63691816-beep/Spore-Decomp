#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x34734, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class tUglyColor
    {
    public:
        cSPColorRGB color;  // 0x0
        bool8 inUse;  // 0xc
        tUglyColor(const SP::tUglyColor *);
        tUglyColor();
    };

    static_assert(sizeof(tUglyColor) == 0x10, "SP::tUglyColor size mismatch vs pre-release PDB");
}
