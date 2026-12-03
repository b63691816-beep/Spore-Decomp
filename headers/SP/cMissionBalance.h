#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29f39, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionBalance : public SP::cSPMission
    {
    public:
        enum eBalanceMissionState {
            kMissionStateBalance = 0,
            kMissionStateReturnForReward = 1,
        };
        cMissionBalance(const SP::cMissionBalance *);
        cMissionBalance();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcMissionBalance_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void OnAccept();
        virtual void OnReject();
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
    protected:
        void ReturnForRewards();
        void ModifyTargetPlanetsFoodWeb();
        void SetSubstate(SP::cMissionBalance::eBalanceMissionState);
        SP::cMissionBalance::eBalanceMissionState mBalanceMissionState;  // 0x188
        int mTargetNumFullRows;  // 0x18c
    public:
        virtual ~cMissionBalance();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionBalance) == 0x190, "SP::cMissionBalance size mismatch vs pre-release PDB");
}
