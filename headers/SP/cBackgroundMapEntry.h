#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x193d0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cBackgroundMapEntry
    {
    public:
        cSPColorRGB color;  // 0x0
        float zoom;  // 0xc
        cBackgroundMapEntry(const SP::cBackgroundMapEntry *);
        cBackgroundMapEntry();
    };

    static_assert(sizeof(cBackgroundMapEntry) == 0x10, "SP::cBackgroundMapEntry size mismatch vs pre-release PDB");
}
