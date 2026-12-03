#pragma once
#include "SP/cExplicitEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x18e68, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cExplicitEffect;
}
namespace SP {
    class cSPAttachment;
}

namespace SP {
    class cSPStructureData
    {
    public:
        SP::cExplicitEffect triggeredEffect[10];  // 0x0  (was [40] in PDB dump: dim was bytes, sizeof(SP::cExplicitEffect)=4)
        SP::cSPAttachment * attachments;  // 0x28
        int numAttachments;  // 0x2c
    };

    static_assert(sizeof(cSPStructureData) == 0x30, "SP::cSPStructureData size mismatch vs pre-release PDB");
}
