#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xf520, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSPUIAssetBrowserCallback;
}

namespace SP {
    class cSPUIAssetBrowserConfigMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        cSPUIAssetBrowserConfigMessage(const SP::cSPUIAssetBrowserConfigMessage *);
        cSPUIAssetBrowserConfigMessage();
        unsigned int mId;  // 0xc
        unsigned int mSubscriptionFeedId;  // 0x10
        unsigned int mCallbackButtonID;  // 0x14
        SP::cSPUIAssetBrowserCallback * mCallback;  // 0x18
        EA::ResourceMan::Key mResourceKey;  // 0x1c
        bool8 mLockSelectedFeed;  // 0x28
        bool8 mShowPreviousFeed;  // 0x29
        virtual int AddRef();
        virtual int Release();
        virtual ~cSPUIAssetBrowserConfigMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetBrowserConfigMessage) == 0x2c, "SP::cSPUIAssetBrowserConfigMessage size mismatch vs pre-release PDB");
}
