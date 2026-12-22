#pragma once
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
namespace SP { class MessageBasicRC_5_; }

// Extracted from SP::cAppStateManager::cActionMessage (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace SP {
    class cAppStateManager_cActionMessage
    {
    public:
        EA::AutoRefCount_SP__MessageBasicRC_5___ mMessage;  // 0x0
        unsigned int mFlags;  // 0x4
        cAppStateManager_cActionMessage(const SP::cAppStateManager_cActionMessage *);
        cAppStateManager_cActionMessage(SP::MessageBasicRC_5_ *, unsigned int);
        ~cAppStateManager_cActionMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
