#pragma once
#include "SP/eDistributeType.h"
#include "SP/eLevel.h"
#include "SP/eMarkerType.h"
#include "SP/ePlantType.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x193a4, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eDistributeType;
}
namespace SP {
    enum eLevel;
}
namespace SP {
    enum eMarkerType;
}
namespace SP {
    enum ePlantType;
}
class cSPVector3;

namespace SP {
    class cMarker
    {
    public:
        cSPVector3 position;  // 0x0
        float zOffset;  // 0xc
        float zOffsetMax;  // 0x10
        SP::eMarkerType markerType;  // 0x14
        SP::cResourceHandle * keyCellDistribute;  // 0x18
        SP::cResourceHandle * keyCellCluster;  // 0x1c
        SP::cResourceHandle * keyCellEncounter;  // 0x20
        SP::ePlantType plantType;  // 0x24
        SP::eDistributeType distributeType;  // 0x28
        float count;  // 0x2c
        SP::eLevel size;  // 0x30
        int parts;  // 0x34
        bool8 linear;  // 0x38
        float extentsScaleFactor;  // 0x3c
        cMarker(const SP::cMarker *);
        cMarker();
    };

    static_assert(sizeof(cMarker) == 0x40, "SP::cMarker size mismatch vs pre-release PDB");
}
