#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0xf33a, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSPUIAssetBrowserCallback;
}

namespace SP {
    class cSPUIAssetBrowserLaunch
    {
    public:
        cSPUIAssetBrowserLaunch();
        unsigned int mConfigID;  // 0x0
        unsigned int mCallerID;  // 0x4
        unsigned int mSubscriptionFeedID;  // 0x8
        unsigned int mCallbackButtonID;  // 0xc
        EA::ResourceMan::Key mInitialKey;  // 0x10
        EA::COM::IUnknown32 * mCallerData;  // 0x1c
        SP::cSPUIAssetBrowserCallback * mCallback;  // 0x20
        bool8 mIsForGameplay;  // 0x24
    };

    static_assert(sizeof(cSPUIAssetBrowserLaunch) == 0x28, "SP::cSPUIAssetBrowserLaunch size mismatch vs pre-release PDB");
}
