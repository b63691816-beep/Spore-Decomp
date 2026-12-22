#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x19f74, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cTelemetryItem;
}

namespace SP {
    class sAssetData
    {
    public:
        EA::ResourceMan::Key mKey;  // 0x0
        const SP::cTelemetryItem * mTelemetryItem;  // 0xc
        sAssetData();
    };

    static_assert(sizeof(sAssetData) == 0x10, "SP::sAssetData size mismatch vs pre-release PDB");
}
