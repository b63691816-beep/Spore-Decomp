#pragma once
#include "SP/eConversationGroupID.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29dcb, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionTrade : public SP::cSPMission
    {
    public:
        enum eTradeState {
            kStateTradeWithNPC = 0,
            kStateFulfilled = 1,
        };
        cSPMissionTrade(const SP::cSPMissionTrade *);
        cSPMissionTrade();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionTrade_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual bool8 IsFulfilled();
        virtual void Fulfill();
        virtual SP::eConversationGroupID GetConversationGroupID();
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionTrade::eTradeState);
    protected:
        SP::cSPMissionTrade::eTradeState mTradeState;  // 0x188
    public:
        virtual ~cSPMissionTrade();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionTrade) == 0x190, "SP::cSPMissionTrade size mismatch vs pre-release PDB");
}
