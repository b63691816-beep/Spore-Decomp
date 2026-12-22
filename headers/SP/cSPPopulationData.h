#pragma once
#include "SP/cExplicitEffect.h"
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x19399, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cExplicitEffect;
}
namespace SP {
    class cMarker;
}
namespace SP {
    enum eLevel;
}

namespace SP {
    class cSPPopulationData
    {
    public:
        SP::eLevel scale;  // 0x0
        SP::cExplicitEffect maskTexture;  // 0x4
        int numMarkers;  // 0x8
        SP::cMarker * markers;  // 0xc
    };

    static_assert(sizeof(cSPPopulationData) == 0x10, "SP::cSPPopulationData size mismatch vs pre-release PDB");
}
