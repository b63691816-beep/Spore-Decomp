#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCity; }
namespace SP { class cCombatant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPCreatureBase; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x24b1f, size=0x1d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionEradicate : public SP::cSPMission
    {
    public:
        enum eEradicateType {
            kInvalidEradicateType = -1,
            kAnimalEradication = 949388280,
            kCityCitizenEradication = 2000739,
        };
        enum eEradicateMissionState {
            kEradicateCreatures = 0,
            kReturnForReward = 1,
            kTooManyHealthyKills = 2,
            kTimeExpired = 3,
        };
        cSPMissionEradicate(const SP::cSPMissionEradicate *);
        cSPMissionEradicate();
        virtual ~cSPMissionEradicate();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionEradicate_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void PostLoad();
        virtual SP::eMissionState Update(unsigned int);
        virtual void DebugDraw();
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual unsigned int GetProgressTextID();
        virtual bool8 HasProgressDisplay();
        virtual void GetProgressDisplayText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStatusText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual bool8 IsFailed();
        virtual void OnAccept();
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual unsigned int CalculateDuration();
        virtual void OnTimerExpire();
        virtual int GetMaxNumHealthyKills();
        virtual int GetNumKillsNeeded();
        virtual int GetNumDiseasedCreatures();
        virtual int GetNumDiseasedLeft();
        virtual int GetMinDiseasedPerHerd();
        virtual int GetMaxDiseasedPerHerd();
        void PostAlertEvent();
        void PostStatusEvent();
        void PostWarningEvent();
        void RemoveAlertEvent();
        void RemoveStatusEvent();
        void RemoveWarningEvent();
        void ValidateAlertEvent();
        void ValidateStatusEvent();
        void ValidateWarningEvent();
        void UpdateEventLog();
        virtual bool8 DoesMissionPreventRelationshipChange(SP::cPlanet *, const EA::ResourceMan::Key *);
        unsigned int GetDiseaseEffectID();
        bool8 GetClosestDiseasedAnimal(const cSPVector3 *, cSPVector3 *);
    private:
        SP::cSPMissionEradicate::eEradicateType mEradicateType;  // 0x188
        SP::cSPMissionEradicate::eEradicateMissionState mEradicateMissionState;  // 0x18c
        int mMaxNumDiseasedCreatures;  // 0x190
        int mMinDiseasedPerHerd;  // 0x194
        int mMaxDiseasedPerHerd;  // 0x198
        int mTotalNumKillsNeeded;  // 0x19c
        int mNumDiseasedKills;  // 0x1a0
        int mMaxNumHealthyKills;  // 0x1a4
        int mNumHealthyKills;  // 0x1a8
        bool8 mCanFail;  // 0x1ac
        unsigned int mAlertEventID;  // 0x1b0
        unsigned int mWarningEventID;  // 0x1b4
        unsigned int mStatusEventID;  // 0x1b8
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ mHerds;  // 0x1bc
        void CreateHerds();
        void DestroyHerds();
        void ReadEradicateType();
        void ReadCanFail();
        void OnPlanetActivate();
        void OnPlanetDeactivate();
        void OnCombatantKilled(SP::cCombatant *);
        void OnAbduction(SP::cSPCreatureBase *);
        void OnCityDestroyed(SP::cCity *);
        bool8 PickAnimal();
        void ReturnForRewards();
        void ValidateSpecies(EA::ResourceMan::Key *);
        void ValidateHerds();
        void SetSubstate(SP::cSPMissionEradicate::eEradicateMissionState);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionEradicate) == 0x1d0, "SP::cSPMissionEradicate size mismatch vs pre-release PDB");
}
