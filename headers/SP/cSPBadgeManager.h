#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSimulator.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPBadgeManager_eBadgeStatus.h"
#include "SP/cSPBadgeManager_eBadgeEventType.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_enum_SP__cSPBadgeManager__eBadgeEventType_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_enum_SP__cSPBadgeManager__eBadgeEventType_int_eastl__less_enum_SP__cSPBadgeManager__eB_5d69979f.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bebb, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPBadgeManager : public SP::cGonzagoSimulator
    {
    public:
        // eBadgeStatus and eBadgeEventType extracted to standalone files
        // (Fix #41 follow-up) to break a circular include: the eastl map
        // headers below need these enums complete before cSPBadgeManager
        // finishes defining itself. See SP/cSPBadgeManager_eBadgeStatus.h
        // and SP/cSPBadgeManager_eBadgeEventType.h. Aliases preserve the
        // original nested-name spelling.
        typedef SP::cSPBadgeManager_eBadgeStatus eBadgeStatus;
        static const eBadgeStatus kStatusEarnedAndObsolete = kStatusEarnedAndObsolete_eBadgeStatus;
        static const eBadgeStatus kStatusEarnedWhileCheating = kStatusEarnedWhileCheating_eBadgeStatus;
        static const eBadgeStatus kStatusEarned = kStatusEarned_eBadgeStatus;
        static const eBadgeStatus kStatusInReach = kStatusInReach_eBadgeStatus;
        static const eBadgeStatus kStatusOutOfReach = kStatusOutOfReach_eBadgeStatus;
        static const eBadgeStatus kStatusInvalid = kStatusInvalid_eBadgeStatus;

        typedef SP::cSPBadgeManager_eBadgeEventType eBadgeEventType;
        static const eBadgeEventType kPlanetColonized = kPlanetColonized_eBadgeEventType;
        static const eBadgeEventType kAllianceCreated = kAllianceCreated_eBadgeEventType;
        static const eBadgeEventType kStarExplored = kStarExplored_eBadgeEventType;
        static const eBadgeEventType kPlanetTerraformed = kPlanetTerraformed_eBadgeEventType;
        static const eBadgeEventType kEmpireMet = kEmpireMet_eBadgeEventType;
        static const eBadgeEventType kWarStarted = kWarStarted_eBadgeEventType;
        static const eBadgeEventType kWorshipCompletions_OBSOLETE = kWorshipCompletions_OBSOLETE_eBadgeEventType;
        static const eBadgeEventType kFetchMissionCompletions = kFetchMissionCompletions_eBadgeEventType;
        static const eBadgeEventType kEradicateMissionCompletions = kEradicateMissionCompletions_eBadgeEventType;
        static const eBadgeEventType kEcoDisasterMissionCompletions = kEcoDisasterMissionCompletions_eBadgeEventType;
        static const eBadgeEventType kFoodWebCompletions = kFoodWebCompletions_eBadgeEventType;
        static const eBadgeEventType kRaresCollected = kRaresCollected_eBadgeEventType;
        static const eBadgeEventType kBadgePointsEarned = kBadgePointsEarned_eBadgeEventType;
        static const eBadgeEventType kTradeValues = kTradeValues_eBadgeEventType;
        static const eBadgeEventType kMissionSuccesses = kMissionSuccesses_eBadgeEventType;
        static const eBadgeEventType kGrobDefeats = kGrobDefeats_eBadgeEventType;
        static const eBadgeEventType kGrobAlliances = kGrobAlliances_eBadgeEventType;
        static const eBadgeEventType kFlight101Completions = kFlight101Completions_eBadgeEventType;
        static const eBadgeEventType kFriendsDefended = kFriendsDefended_eBadgeEventType;
        static const eBadgeEventType kCivsPromoted = kCivsPromoted_eBadgeEventType;
        static const eBadgeEventType kCreaturesPromoted = kCreaturesPromoted_eBadgeEventType;
        static const eBadgeEventType kSightseers = kSightseers_eBadgeEventType;
        static const eBadgeEventType kFlightsMade = kFlightsMade_eBadgeEventType;
        static const eBadgeEventType kAestheticToolsOwned = kAestheticToolsOwned_eBadgeEventType;
        static const eBadgeEventType kStoryBookPlanets = kStoryBookPlanets_eBadgeEventType;
        static const eBadgeEventType kTradeRoutes = kTradeRoutes_eBadgeEventType;
        static const eBadgeEventType kSystemPurchased = kSystemPurchased_eBadgeEventType;
        static const eBadgeEventType kPlanetConquered = kPlanetConquered_eBadgeEventType;
        static const eBadgeEventType kToolsPurchased = kToolsPurchased_eBadgeEventType;
        static const eBadgeEventType kCheater = kCheater_eBadgeEventType;
        static const eBadgeEventType kBadgeEventNone = kBadgeEventNone_eBadgeEventType;
        cSPBadgeManager(const SP::cSPBadgeManager *);
        cSPBadgeManager();
        virtual ~cSPBadgeManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPBadgeManager_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void TrackEvent(SP::cSPBadgeManager::eBadgeEventType, int);
        const EA::ResourceMan::Key GetBadgeImageKey(unsigned int);
        const eastl::map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_ * GetBadgeMap();
        SP::cSPBadgeManager::eBadgeStatus GetBadgeStatus(unsigned int);
        bool8 IsBadgeEarned(unsigned int);
        SP::cPropertyList * GetBadgePropList(unsigned int);
        unsigned int GetReplacement(unsigned int);
        int GetUserScore();
        int GetEarnedBadgeCount();
        void ToggleIgnoreCheating();
        bool8 GetIgnoreCheating();
        void ResetCheatedBadges();
        float GetMissionRewardMultiplier(unsigned int);
        float GetMissionDurationMultiplier(unsigned int);
        unsigned int GetCurrentHintBadge();
        void SetCurrentHintBadge(unsigned int);
        unsigned int PickAvailableHintBadge(SP::cSPBadgeManager::eBadgeEventType);
        void GetBadgeName(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetBadgeDescription(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetBadgeHintActionString(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetBadgeProgress(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int GetProgressCount(unsigned int);
        unsigned int GetBadgeStarCount(unsigned int);
        int GetMasterBadgeLevel();
        bool8 GetMasterBadgeReady();
        bool8 GetMasterBadgeClaimed();
        void SetMasterBadgeClaimed();
    private:
        float TestRequirement(unsigned int, int);
        bool8 BadgeRequiresEvent(unsigned int, SP::cSPBadgeManager::eBadgeEventType);
        void UnlockBadge(unsigned int);
        void UpdateHints(uint64);
        float GetProgressScore(unsigned int, bool8);
        eastl::map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_ mBadgeMap;  // 0x10
        eastl::map_enum_SP__cSPBadgeManager__eBadgeEventType_int_eastl__less_enum_SP__cSPBadgeManager__eBadgeEventType__eastl__allocator_ mEventCounts;  // 0x2c
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_ mPropList;  // 0x48
        bool8 mIgnoreCheating;  // 0x64
        unsigned int mTimeSinceLastHintPick;  // 0x68
        unsigned int mCurrentHintBadge;  // 0x6c
        unsigned int mTimeSinceLastBadge;  // 0x70
        bool8 mbMasterBadgeReady;  // 0x74
        bool8 mbMasterBadgeClaimed;  // 0x75
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPBadgeManager) == 0x78, "SP::cSPBadgeManager size mismatch vs pre-release PDB");
}
