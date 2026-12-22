#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x2494e, size=0x1b0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPRaidEvent : public SP::cSPMission
    {
    public:
        cSPRaidEvent(const SP::cSPRaidEvent *);
        cSPRaidEvent();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPRaidEvent_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual void Shutdown();
        virtual SP::eMissionState Update(unsigned int);
        virtual bool8 DoesMissionPreventRelationshipChange(SP::cPlanet *, const EA::ResourceMan::Key *);
        virtual bool8 IsInTimerContext();
        virtual bool8 HandleMessage(unsigned int, void *);
        void SetAttackerEmpire(SP::cEmpire *);
        void ShowDefaultEventLog(bool8);
        int GenerateBomberCount(int);
        int GenerateFighterCount(int);
        int GetPlanetCount(int);
        void SetUFOCounts(int, int);
    private:
        virtual void OnAccept();
        virtual void OnAbort();
        virtual void OnComplete();
        virtual void OnFail();
        int mNumBombers;  // 0x188
        int mNumFighters;  // 0x18c
        EA::ResourceMan::Key mPendingUFOKey;  // 0x190
        float mDamageRemainder;  // 0x19c
        float mDamageRemainderUFO;  // 0x1a0
        bool8 mShouldDestroyColonyObject;  // 0x1a4
        bool8 mWaitingForRaid;  // 0x1a5
        int mBuildingsDestroyedByPlayer;  // 0x1a8
        bool8 mUFOsLeaveOnArrival;  // 0x1ac
        bool8 mInitialized;  // 0x1ad
        bool8 mShowDefaultEventLog;  // 0x1ae
    public:
        virtual ~cSPRaidEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPRaidEvent) == 0x1b0, "SP::cSPRaidEvent size mismatch vs pre-release PDB");
}
