#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x1dea8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class tPlayModeRasterAndKey
    {
    public:
        unsigned int mRasterGroup;  // 0x0
        unsigned int mRasterInstance;  // 0x4
        EA::ResourceMan::Key key;  // 0x8
        tPlayModeRasterAndKey();
    };

    static_assert(sizeof(tPlayModeRasterAndKey) == 0x14, "SP::tPlayModeRasterAndKey size mismatch vs pre-release PDB");
}
