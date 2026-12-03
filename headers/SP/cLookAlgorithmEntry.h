#pragma once
#include "SP/eLookAtSource.h"
#include "SP/eLookAtState.h"
// Generated from App1.pdb TPI stream - type_index=0x194a3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eLookAtSource;
}
namespace SP {
    enum eLookAtState;
}

namespace SP {
    class cLookAlgorithmEntry
    {
    public:
        SP::eLookAtSource source;  // 0x0
        SP::eLookAtState state;  // 0x4
        SP::cResourceHandle * keyNPC;  // 0x8
        SP::cResourceHandle * keyPlayer;  // 0xc
    };

    static_assert(sizeof(cLookAlgorithmEntry) == 0x10, "SP::cLookAlgorithmEntry size mismatch vs pre-release PDB");
}
