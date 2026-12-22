#pragma once
namespace SP { class cSPUIFeedListItem; }
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListItem_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x40331, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedListItemSelectedMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        cSPUIFeedListItemSelectedMessage(const SP::cSPUIFeedListItemSelectedMessage *);
        cSPUIFeedListItemSelectedMessage(unsigned int);
        cSPUIFeedListItemSelectedMessage(SP::cSPUIFeedListItem *);
        unsigned int mConfigID;  // 0xc
        EA::AutoRefCount_SP__cSPUIFeedListItem_ mFeedItem;  // 0x10
        bool8 mbSubscriptionFeed;  // 0x14
        virtual int AddRef();
        virtual int Release();
        virtual ~cSPUIFeedListItemSelectedMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedListItemSelectedMessage) == 0x18, "SP::cSPUIFeedListItemSelectedMessage size mismatch vs pre-release PDB");
}
