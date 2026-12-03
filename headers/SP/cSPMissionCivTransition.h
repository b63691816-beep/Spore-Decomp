#pragma once
#include "SP/eConversationGroupID.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29f30, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionCivTransition : public SP::cSPMission
    {
    public:
        enum eMissionCivTransitionState {
            kMissionStateCommunicate = 0,
            kMissionStateReturnForReward = 1,
        };
        cSPMissionCivTransition(const SP::cSPMissionCivTransition *);
        cSPMissionCivTransition();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionCivTransition_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void OnAccept();
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual void OnFail();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual bool8 Validate();
        virtual bool8 HandleMessage(unsigned int, void *);
    protected:
        SP::cSPMissionCivTransition::eMissionCivTransitionState mMissionCivTransitionState;  // 0x188
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionCivTransition::eMissionCivTransitionState);
    public:
        virtual ~cSPMissionCivTransition();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionCivTransition) == 0x190, "SP::cSPMissionCivTransition size mismatch vs pre-release PDB");
}
