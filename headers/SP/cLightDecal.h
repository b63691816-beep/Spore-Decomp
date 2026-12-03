#pragma once
#include "SP/cTerrainDecal.h"
// Generated from App1.pdb TPI stream - type_index=0x58278, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightDecal : public SP::cTerrainDecal
    {
    public:
        unsigned int mLightID;  // 0x6c
        unsigned short mModCount;  // 0x70
        cLightDecal(const SP::cLightDecal *);
        cLightDecal();
    };

    static_assert(sizeof(cLightDecal) == 0x74, "SP::cLightDecal size mismatch vs pre-release PDB");
}
