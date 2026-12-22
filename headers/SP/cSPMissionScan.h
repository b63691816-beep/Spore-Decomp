#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29df1, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPMissionScan : public SP::cSPMission
    {
    public:
        enum eScanMissionState {
            kMissionStateScan = 0,
            kMissionStateReturnForReward = 1,
        };
        cSPMissionScan(const SP::cSPMissionScan *);
        cSPMissionScan();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionScan_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual void OnReject();
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
    protected:
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionScan::eScanMissionState);
        SP::cSPMissionScan::eScanMissionState mScanMissionState;  // 0x188
        EA::ResourceMan::Key mFlight101TutorialAnimal;  // 0x18c
    public:
        virtual ~cSPMissionScan();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionScan) == 0x198, "SP::cSPMissionScan size mismatch vs pre-release PDB");
}
