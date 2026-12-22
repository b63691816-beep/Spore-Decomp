#pragma once
#include "SP/eLayer.h"
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x18d61, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLayer;
}
namespace SP {
    enum eLevel;
}

namespace SP {
    class cBlockCoord
    {
    public:
        SP::eLayer layer;  // 0x0
        SP::eLevel level;  // 0x4
        int i;  // 0x8
        int j;  // 0xc
        bool8 startTile;  // 0x10
    };

    static_assert(sizeof(cBlockCoord) == 0x14, "SP::cBlockCoord size mismatch vs pre-release PDB");
}
