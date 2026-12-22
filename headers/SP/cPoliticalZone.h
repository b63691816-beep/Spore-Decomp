#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4d70, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}
class cSPVector3;

namespace SP {
    class cPoliticalZone
    {
    public:
        unsigned int mPoliticalID;  // 0x0
        cSPVector3 mCenter;  // 0x4
        bool8 mCityZone;  // 0x10
        bool8 mVisible;  // 0x11
        SP::cCity * mCity;  // 0x14
        cPoliticalZone(const SP::cPoliticalZone *);
        cPoliticalZone();
    };

    static_assert(sizeof(cPoliticalZone) == 0x18, "SP::cPoliticalZone size mismatch vs pre-release PDB");
}
