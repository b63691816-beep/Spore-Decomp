#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29dc2, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionWar : public SP::cSPMission
    {
    public:
        enum eWarMissionState {
            kMissionStateFight = 0,
            kMissionStateReturnForReward = 1,
            kMissionStateFailCityDestroyed = 2,
            kMissionStateFailTimeExpired = 3,
        };
        cSPMissionWar(const SP::cSPMissionWar *);
        cSPMissionWar();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionWar_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual unsigned int GetProgressTextID();
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnTimerExpire();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual bool8 IsFailed();
        virtual void GetStatusText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 HasProgressDisplay();
        virtual void GetProgressDisplayText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
    private:
        SP::cSPMissionWar::eWarMissionState mWarMissionState;  // 0x188
        int mNumCitiesDestroyed;  // 0x18c
        int mInitialNumCities;  // 0x190
        bool8 mbTurretsOnly;  // 0x194
        void UpdateEventLog();
        int GetNumCities();
        void ReturnForRewards();
        void FailureCityDestroyed();
        void SetSubstate(SP::cSPMissionWar::eWarMissionState);
    public:
        virtual ~cSPMissionWar();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionWar) == 0x198, "SP::cSPMissionWar size mismatch vs pre-release PDB");
}
