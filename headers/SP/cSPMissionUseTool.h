#pragma once
#include "SP/eConversationGroupID.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29dc5, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPMissionUseTool : public SP::cSPMission
    {
    public:
        enum eUseToolState {
            kStateUseTool = 0,
            kStateReturnForReward = 1,
        };
        cSPMissionUseTool(const SP::cSPMissionUseTool *);
        cSPMissionUseTool();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionUseTool_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual bool8 IsFulfilled();
        virtual void Fulfill();
        virtual SP::eConversationGroupID GetConversationGroupID();
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionUseTool::eUseToolState);
    protected:
        SP::cSPMissionUseTool::eUseToolState mUseToolMissionState;  // 0x188
        EA::ResourceMan::Key mToolID;  // 0x18c
    public:
        virtual ~cSPMissionUseTool();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionUseTool) == 0x198, "SP::cSPMissionUseTool size mismatch vs pre-release PDB");
}
