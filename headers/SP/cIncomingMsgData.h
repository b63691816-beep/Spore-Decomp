#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d262, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEmpire;
}
namespace SP {
    class cStarRecord;
}
namespace SP {
    enum eConversationGroupID;
}
namespace SP {
    enum eConversationID;
}

namespace SP {
    class cIncomingMsgData : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        cIncomingMsgData(const SP::cIncomingMsgData *);
        cIncomingMsgData();
        virtual ~cIncomingMsgData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        SP::cEmpire * mpEmpire;  // 0xc
        SP::cStarRecord * mpStarRecord;  // 0x10
        unsigned int mPlanetKey;  // 0x14
        SP::eConversationID mFile;  // 0x18
        SP::eConversationGroupID mKey;  // 0x1c
        int mPriority;  // 0x20
        unsigned int mStarEffectID;  // 0x24
        unsigned int mEventLogID;  // 0x28
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIncomingMsgData) == 0x2c, "SP::cIncomingMsgData size mismatch vs pre-release PDB");
}
