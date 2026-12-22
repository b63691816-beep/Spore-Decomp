#pragma once
#include "SP/cStarManager.h"
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
#include "SP/ePlanetClueType.h"
#include "SP/eStarClueType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPlanetClue.h"
#include "SP/cStarClue.h"
#include "SP/cString.h"
#include "SP/eMissionState.h"
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPMissionBase.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_4_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dad8, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cPlanetClue;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    class cStarClue;
}
namespace SP {
    class cString;
}
namespace SP {
    enum eMissionState;
}

namespace SP {
    class cSPMission : public SP::cSPMissionBase
    {
    public:
        enum eMissionFlags {
            kFlagEvent = 0,
            kFlagHideStarName = 1,
            kFlagHidePlanetName = 2,
            kFlagTutorial = 3,
            kNumFlags = 4,
        };
        cSPMission(const SP::cSPMission *);
        cSPMission();
        virtual ~cSPMission();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual void Shutdown();
        virtual void PostLoad();
        void Accept();
        void Reject();
        void Abort();
        void Complete();
        void Fail();
        virtual void ShutdownSystems();
        virtual void OnAccept();
        virtual void OnReject();
        virtual void OnAbort();
        virtual void OnComplete();
        virtual void OnFail();
        virtual void OnTimerExpire();
        virtual void OnArchive();
        virtual SP::eConversationGroupID OnDelivery(SP::cEmpire *, SP::cPlanet *);
        virtual eastl::basic_string_wchar_t_eastl__allocator_ * GetDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual SP::eConversationID GetConversationFileID();
        unsigned int GetDuration();
        unsigned int GetRemainingTime();
        float GetRewardProfit();
        float GetRewardRelation();
        float GetPunishmentRelation();
        unsigned int ReadTargetPlanetType();
        unsigned int ReadTargetAnimalSpeciesType();
        float ReadMinRange();
        float ReadMaxRange();
        int ReadNumJumps();
        bool8 ReadPickClosestStar();
        virtual const SP::cSpeciesProfile * GetTargetAnimalSpecies();
        virtual void GetTargetAnimalSpeciesName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        EA::ResourceMan::Key GetUIIconResource();
        virtual void GetUITitle(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescriptionSoFar(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStatusText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetText(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetTargetStarName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetTargetPlanetName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetSourceStarName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetSourcePlanetName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetTravelCostClue(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetTravelCostClueRangeMin(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetTravelCostClueRangeMax(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStarClueStrLandmarkName(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStarClueStrDistance(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStarClueStrDistanceRangeMin(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStarClueStrDistanceRangeMax(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetPlanetClueStrOrbitOrder(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetPlanetClueStrType(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual unsigned int GetMissionIconEffectGroup();
        virtual unsigned int GetMissionIconEffect();
        virtual int GetTotalTravelCost();
        virtual float GetTotalTravelDistance();
        SP::cPlanetRecord * PickPlanet(SP::cEmpire *, SP::cStarManager::tGenerationPreferences *);
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        void SetMissionID(unsigned int);
        unsigned int GetMissionID();
        void SetSourcePlanet(SP::cPlanetRecord *);
        SP::cPlanet * GetSourcePlanet();
        void SetTargetPlanet(SP::cPlanet *);
        void SetTargetPlanet(SP::cPlanetRecord *);
        SP::cPlanet * GetTargetPlanet();
        void SetState(SP::eMissionState);
        virtual SP::eMissionState GetState();
        bool8 IsActive();
        bool8 IsArchived();
        bool8 IsEvent();
        bool8 IsTutorialMission();
        virtual bool8 IsFulfilled();
        virtual bool8 IsFailed();
        void SetOwnerEmpire(SP::cEmpire *);
        SP::cEmpire * GetOwnerEmpire();
        void RemoveEventLogOnCompletion(unsigned int);
        bool8 HasTimer();
        virtual bool8 IsInTimerContext();
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual SP::eConversationGroupID GetDynamicResponseID(SP::cEmpire *, unsigned int);
        virtual void DebugDraw();
        void GetRewardsNames(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetTargetEmpireName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetTargetEmpireHomeStarName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetSourceEmpireName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetSourceEmpireHomeStarName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual unsigned int GetProgressTextID();
        bool8 IsVisibleInUI();
        virtual bool8 HasProgressDisplay();
        virtual void GetProgressDisplayText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        SP::ePlanetClueType GetPlanetClueType();
        SP::eStarClueType GetStarClueType();
        virtual bool8 PickClues();
        virtual bool8 PickStarClue();
        virtual bool8 PickPlanetClue();
        virtual bool8 HasConversationWith(const SP::cEmpire *, const unsigned int);
        virtual bool8 HasEnoughCargoSpaceForItemsOnAccept();
        virtual bool8 HasEnoughCargoSpaceForRewards();
        virtual bool8 DoesMissionPreventRelationshipChange(SP::cPlanet *, const EA::ResourceMan::Key *);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual bool8 IsParentMission();
        bool8 IsSubMission();
        SP::cSPMission * GetParentMission();
        void SetParentMission(SP::cSPMission *);
        virtual void Fulfill();
        virtual bool8 Validate();
        void GetTutorialSpeciesID(EA::ResourceMan::Key *);
        void SetTutorialSpeciesID(const EA::ResourceMan::Key *);
        virtual void DataImportOnInit();
        virtual void DataExportOnInit();
        static void CacheLocalizedStrings();
        SP::cPlanetRecord * GetPlanetRecordFromTargetType(unsigned int);
        void GetAnimalSpeciesFromType(unsigned int, EA::ResourceMan::Key *);
        bool8 IsTargetPlanetNameKnown();
        bool8 IsTargetStarNameKnown();
        void ExportPlanet(SP::cPlanet *, unsigned int);
        void ExportSpecies(const SP::cSpeciesProfile *, unsigned int);
        virtual void StartCompletedFeedbackTimer();
    protected:
        unsigned int mMissionID;  // 0x50
        unsigned int mElapsedTimeMS;  // 0x54
        unsigned int mDuration;  // 0x58
        SP::eMissionState mState;  // 0x5c
        bool8 mSystemsShutdown;  // 0x60
        unsigned int mOwnerEmpireID;  // 0x64
        EA::AutoRefCount_SP__cEmpire_ mpOwnerEmpire;  // 0x68
        unsigned int mTargetEmpireID;  // 0x6c
        EA::AutoRefCount_SP__cEmpire_ mpTargetEmpire;  // 0x70
        EA::AutoRefCount_SP__cPlanet_ mpSourcePlanet;  // 0x74
        float mRewardMoney;  // 0x78
        EA::ResourceMan::Key mRewardToolID;  // 0x7c
        SP::cString mRewardToolName;  // 0x88
        SP::cStarClue mStarClue;  // 0xa4
        SP::cPlanetClue mPlanetClue;  // 0xcc
        unsigned int mStarMapIconEffectID;  // 0xd8
        unsigned int mStarMapDestEffectID;  // 0xdc
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mStarMapEffects;  // 0xe0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mUnlockToolIDList;  // 0xf0
        eastl::bitset_4_ mFlags;  // 0x100
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mEventLogsToRemove;  // 0x104
        unsigned int mProgressEventID;  // 0x114
        eastl::basic_string_wchar_t_eastl__allocator_ mUIText;  // 0x118
        eastl::basic_string_wchar_t_eastl__allocator_ mUITitle;  // 0x128
        const SP::cSpeciesProfile * mTargetAnimalSpecies;  // 0x138
        EA::ResourceMan::Key mTargetAnimalSpeciesKey;  // 0x13c
        EA::AutoRefCount_SP__cSPMission_ mpParentMission;  // 0x148
        EA::AutoRefCount_SP__cPropertyList_ mMissionPropList;  // 0x14c
        int mGiveOnAcceptMoney;  // 0x150
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mGiveOnAcceptToolIDs;  // 0x154
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mGiveOnAcceptAnimalIDs;  // 0x164
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mGiveOnAcceptPlantIDs;  // 0x174
        static SP::cString mStringHere;  // static const/member (value not captured)
        static SP::cString mStringStarCalled;  // static const/member (value not captured)
        static SP::cString mStringWormholeCalled;  // static const/member (value not captured)
        static SP::cString mStringBigStarCalled;  // static const/member (value not captured)
        static SP::cString mStringRedStarCalled;  // static const/member (value not captured)
        static SP::cString mStringProtoPlanetaryCalled;  // static const/member (value not captured)
        static SP::cString mStringGalacticCore;  // static const/member (value not captured)
        static SP::cString mStringGasGiant;  // static const/member (value not captured)
        static SP::cString mStringTerrestrial0;  // static const/member (value not captured)
        static SP::cString mStringTerrestrial1;  // static const/member (value not captured)
        static SP::cString mStringTerrestrial2;  // static const/member (value not captured)
        static SP::cString mStringTerrestrial3;  // static const/member (value not captured)
        static SP::cString mStringAsteroidBelt;  // static const/member (value not captured)
        static SP::cString mStringAnd;  // static const/member (value not captured)
        static SP::cString mStringCostFormat;  // static const/member (value not captured)
        static SP::cString mStringInProgress;  // static const/member (value not captured)
        static SP::cString mStringFulfilled;  // static const/member (value not captured)
        static SP::cString mStringOrdinalNumbers[280];  // static const/member (value not captured)
        SP::cEmpire * GetTargetEmpire();
        void SetTargetEmpire(SP::cEmpire *);
        void PickGiveOnAcceptItems();
        void GiveOnAcceptItems();
        void PickRewards();
        virtual unsigned int CalculateDuration();
        virtual void CreateStarMapEffects();
        virtual bool8 ShowStarMapDestinationIndicator(bool8);
        virtual void ShowStarMapStarClues();
        void SetVisibleInStarmap(bool8);
        void RefreshStarMapEffect();
        void QueueConversation();
        void PostProgressEvent();
        void RemoveProgressEvent();
        void ValidateProgressEvent();
        void TriggerUIUpdate();
        EA::ResourceMan::Key PickRewardTool();
        void PickRewardUnlockTools();
        static bool8 UnlockTool(EA::ResourceMan::Key);
    private:
        EA::AutoRefCount_SP__cPlanet_ mpTargetPlanet;  // 0x184
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMission) == 0x188, "SP::cSPMission size mismatch vs pre-release PDB");
}
