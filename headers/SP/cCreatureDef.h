#pragma once
#include "SP/eEyeOverlayType.h"
// Generated from App1.pdb TPI stream - type_index=0x3fabe, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eEyeOverlayType;
}

namespace SP {
    class cCreatureDef
    {
    public:
        SP::eEyeOverlayType eyeType;  // 0x0
        unsigned int effectKey;  // 0x4
    };

    static_assert(sizeof(cCreatureDef) == 0x8, "SP::cCreatureDef size mismatch vs pre-release PDB");
}
