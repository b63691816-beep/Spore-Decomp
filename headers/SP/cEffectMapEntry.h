#pragma once
#include "SP/EffectLocation.h"
#include "SP/cExplicitEffect.h"
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x193d6, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum EffectLocation;
}
namespace SP {
    class cExplicitEffect;
}
namespace SP {
    enum eLevel;
}

namespace SP {
    class cEffectMapEntry
    {
    public:
        SP::cExplicitEffect effect;  // 0x0
        SP::EffectLocation location;  // 0x4
        float ramp[4];  // 0x8  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        SP::eLevel tilingGrid;  // 0x18
    };

    static_assert(sizeof(cEffectMapEntry) == 0x1c, "SP::cEffectMapEntry size mismatch vs pre-release PDB");
}
