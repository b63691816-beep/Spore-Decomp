#pragma once
#include "SP/cCubeMapIndex.h"
// Generated from App1.pdb TPI stream - type_index=0x156f6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapIndex;
}
namespace SP {
    class cCubeSimData;
}

namespace SP {
    class cCubeSimIt
    {
    public:
        SP::cCubeMapIndex mIndex;  // 0x0
        SP::cCubeSimData * mpData;  // 0xc
        cCubeSimIt();
    };

    static_assert(sizeof(cCubeSimIt) == 0x10, "SP::cCubeSimIt size mismatch vs pre-release PDB");
}
