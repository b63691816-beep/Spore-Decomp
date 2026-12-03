#pragma once
#include "EA/ArgScript/cState.h"
// Generated from App1.pdb TPI stream - type_index=0x11ae5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cConversation;
}
namespace SP {
    class cSPConversationAnimationGroup;
}
namespace SP {
    class cSPConversationArchetypeGroup;
}
namespace SP {
    class cSPConversationDialog;
}
namespace SP {
    class cSPDialogResponse;
}
namespace SP {
    class cSPTextGroup;
}

namespace SP {
    class cSPConversationParseState : public EA::ArgScript::cState
    {
    public:
        static const unsigned int kStateID;  // static const/member (value not captured)
        cSPConversationParseState();
        unsigned int mpCurrentKey;  // 0x4
        SP::cSPConversationDialog * mpCurrentDialog;  // 0x8
        SP::cSPDialogResponse * mpCurrentResponse;  // 0xc
        SP::cSPTextGroup * mpCurrentTextGroup;  // 0x10
        SP::cSPConversationArchetypeGroup * mpCurrentArchetype;  // 0x14
        SP::cSPConversationAnimationGroup * mpCurrentAnim;  // 0x18
        SP::cConversation * mpCurrentConversation;  // 0x1c
    };

    static_assert(sizeof(cSPConversationParseState) == 0x20, "SP::cSPConversationParseState size mismatch vs pre-release PDB");
}
