#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x1186a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}


namespace SP {
    class cSPConversationAction
    {
    public:
        eConversationAction mDoAction;  // 0x0
        EA::ResourceMan::Key mGroupKey;  // 0x4
        cSPConversationAction();
    };

    static_assert(sizeof(cSPConversationAction) == 0x10, "SP::cSPConversationAction size mismatch vs pre-release PDB");
}
