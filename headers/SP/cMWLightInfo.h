#pragma once
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x48fb9, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cMWLightInfo
    {
    public:
        int mNumLights;  // 0x0
        float * mStrengths;  // 0x4
        cSPColorRGB * mColours;  // 0x8
        float * mSizes;  // 0xc
        cSPVector3 * mOffsets;  // 0x10
        unsigned int mIDs[1];  // 0x14  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        static SP::cMWLightInfo * Create(int);
    };

    static_assert(sizeof(cMWLightInfo) == 0x18, "SP::cMWLightInfo size mismatch vs pre-release PDB");
}
