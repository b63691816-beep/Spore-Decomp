#pragma once
#include "SP/cInteractionTarget.h"
#include "eastl/rbtree_node_base.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "SP/cActionCircle.h"
#include "SP/cVehicle.h"
#include "SP/cCommunity.h"
#include "SP/cCity.h"
#include "SP/eModelType.h"
#include "SP/eVehicleLocomotion.h"
#include "SP/eVehiclePurpose.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCultureSet.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eAttitudeTypes.h"
namespace SP { namespace Audio { class cICityMusic; }}
namespace SP { class cBuilding; }
namespace SP { class cCommodityNode; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cTribe; }
namespace SP { class cVehicle; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGameData.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPIdentity.h"
#include "EA/AutoRefCount_SP__Audio__cICityMusic_.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_EA__AutoRefCount_SP__cCity___.h"
#include "eastl/map_EA__AutoRefCount_SP__cCity__float_eastl__less_EA__AutoRefCount_SP__cCity____eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x31d78, size=0x588
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cCity;
}
namespace SP {
    class cCultureSet;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cUfoReactionHelper;
}
namespace SP {
    enum eAttitudeTypes;
}
class cSPColorRGB;

namespace SP {
    #include "EA/AutoRefCount_SP__cCivilization_.h"
class cCivilization : public SP::cGameData, public SP::cISPEditorNameProvider, public EA::Messaging::IHandlerRC, public SP::cSPIdentity
    {
    public:
        enum tVehicleTechLevel {
            kVehicleTechLevelStart = 0,
            kVehicleTechLevelHarvester = 0,
            kVehicleTechLevelLand = 1,
            kVehicleTechLevelSea = 2,
            kVehicleTechLevelAir = 3,
            kVehicleTechLevelSpace = 4,
            kTechLevelCount = 5,
        };
        enum tOfferState {
            kOfferStateInvalid = -1,
            kOfferStateStart = 0,
            kOfferStateInProgress = 0,
            kOfferStateAccepted = 1,
            kOfferStateRejected = 2,
            kOfferStateTooHigh = 3,
            kOfferStateTooLow = 4,
            kOfferStateCount = 5,
        };
        enum tCommEventId {
            kCommEventInvalid = -1,
            kCommEventStart = 0,
            kCommEventAnnounceFirstCityCapture = 0,
            kCommEventWarWarning = 1,
            kCommEventSeverTradeRouteCity = 2,
            kCommEventCount = 3,
        };
        enum ePersonality {
            kHawk = 0,
            kDove = 1,
            kPreacher = 2,
            kPersonalityCount = 3,
        };
        cCivilization(const SP::cCivilization *);
        cCivilization();
        virtual ~cCivilization();
        virtual bool8 HandleMessage(unsigned int, void *);
        void NotifyDataCreated(SP::cGameData *);
        void NotifyDataDestroyed(SP::cGameData *);
        void Init(unsigned int, bool8, unsigned int);
        void InitFromPlayerTribe(SP::cTribe *);
        virtual void Shutdown();
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerList0[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        void Update();
        bool8 IsPlayerOwned();
        bool8 IsNeutral();
        void SetNeutral(bool8);
        float GetCivWealth();
        float GetCivWealthPlusPlan();
        void DeductWealth(float);
        void AddWealth(float, bool8);
        float GetIncomeRate();
        void AddCity(SP::cCity *);
        void RemoveCity(SP::cCity *, bool8);
        void NoteCitySpecialtyChange(SP::cCity *);
        const eastl::vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_ * GetCities();
        SP::cCity * ClosestCityToPoint(const cSPVector3 *, SP::cCity *);
        bool8 ShareOceanWith(const cSPVector3 *, SP::eVehiclePurpose);
        bool8 ShareContinentWith(int, SP::eVehiclePurpose);
        bool8 ShareContinentWithCity(SP::cCity *, SP::eVehiclePurpose);
        bool8 ShareContinentWithCiv(SP::cCivilization *);
        bool8 ShareContinentWithRivals();
        bool8 ContinentHasOurCities(const cSPVector3 *);
        bool8 ContinentHasRivalCities(const cSPVector3 *);
        bool8 ContinentHasRivalMinerals(const cSPVector3 *);
        int GetNumCities();
        int GetNumSpecialityCities(SP::eVehiclePurpose, bool8);
        int GetNumLocomotionCities(SP::eVehicleLocomotion);
        SP::cCivilization * GetNemesisCiv();
        void UpdateNemesisCiv();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        const eastl::vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_ * Vehicles();
        void AddVehicle(SP::cVehicle *);
        void RemoveVehicle(SP::cVehicle *);
        void DestroyVehicle(SP::cVehicle *);
        int GetTotalVehicleCount();
        int GetVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion, bool8);
        int GetSelectedVehicleCount(SP::eVehiclePurpose, int, SP::eVehicleLocomotion);
        int GetVehicleCap(SP::eVehiclePurpose);
        int GetTotalVehicleCap();
        int GetVehicleCapMinusCount(SP::eVehiclePurpose);
        int RemainingCap(SP::eVehiclePurpose);
        void GetMostPurchasedVehicle(EA::ResourceMan::Key *);
        float CostToProduceVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion);
        int CountVehicleChaseTarget(SP::cBuilding *);
        SP::cVehicle * CreateVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, const cSPVector3 *, bool8);
        bool8 GetOwnsDamagedVehicle();
        void SetOwnsDamagedVehicle();
        void ResetOwnsDamagedVehicle();
        bool8 GetHasHealedVehicle();
        void SetHasHealedVehicle();
        void ResetHasHealedVehicle();
        void AddCreature(SP::cSPCreatureCitizen *);
        void RemoveCreature(SP::cSPCreatureCitizen *);
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetSelectableObjectVector() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetSelectableObjectVector();
        void NotifyAttacked(int, cSPVector3);
        SP::cCivilization::tVehicleTechLevel GetTechLevel();
        void SetTechLevelAtLeast(SP::cCivilization::tVehicleTechLevel);
        bool8 GetCommNotifiedFirstCityCapture();
        int GetCommRelPanelSlot();
        void SetCommRelPanelSlot(int);
        void SetOfferAmount(int);
        int GetOfferAmount();
        void ResetOfferAmount();
        void SetTargetAmount(float);
        float GetTargetAmount();
        void ResetTargetAmount();
        static bool8 IsValidEndOfferState(SP::cCivilization::tOfferState);
        bool8 IsOfferToTradeWithCityInValidEndState();
        bool8 IsOfferToBuyCityInValidEndState();
        SP::cCivilization::tOfferState GetOfferToTradeWithCityState();
        SP::cCivilization::tOfferState GetOfferToBuyCityState();
        bool8 IsOfferToTradeWithCityInProgress();
        bool8 IsOfferToBuyCityInProgress();
        void ResetOfferToTradeWithCity();
        void ResetOfferToBuyCity();
        void OfferToTradeWithCity(SP::cCity *);
        void OfferToBuyCity(SP::cCity *, float);
        void FinishBuyCity(bool8);
        void OfferToTradeWithCityResponse(SP::cCity *, SP::cCivilization::tOfferState);
        void OfferToBuyCityResponse(SP::cCity *, SP::cCivilization::tOfferState);
        int CountNumMinerals();
        float GetBuyMineralCost(SP::cCommodityNode *);
        float GetBribeMineralCost(SP::cCommodityNode *);
        bool8 IsCurrentCommEventOnscreen();
        SP::cCivilization::tCommEventId GetCurrentCommEventId();
        SP::cGameData * GetCurrentCommEventSource();
        SP::cCity * GetCurrentCommEventTargetCity();
        void SetCurrentCommEvent(SP::cCivilization::tCommEventId, SP::cGameData *, SP::cCity *);
        void ClearCurrentCommEvent();
        void OpenCurrentCommEvent();
        void UpdateCommConditions();
        void ClearNPCCaptureCityPointers(SP::cCity *);
        static void ClearNPCCaptureCityPointersForAllCivs(SP::cCity *);
        void SetNPCLastCaptureCityFromPlayer(SP::cCity *);
        SP::cCity * GetNPCLastCaptureCityFromPlayer();
        void SetNPCLastCaptureCityFromNPC(SP::cCity *);
        SP::cCity * GetNPCLastCaptureCityFromNPC();
        void SetNPCLastCaptureCityByPlayer(SP::cCity *);
        SP::cCity * GetNPCLastCaptureCityByPlayer();
        void SetNPCSentGiftToPlayer();
        bool8 GetNPCSentGiftToPlayer();
        void SetNPCReceivedGiftFromPlayer();
        bool8 GetNPCReceivedGiftFromPlayer();
        void SetNPCTradedWithPlayer();
        bool8 GetNPCTradedWithPlayer();
        void SetNPCAttackedPlayer();
        bool8 GetNPCAttackedPlayer();
        void SetNPCAttackedByPlayer();
        bool8 GetNPCAttackedByPlayer();
        void SetNPCSeveredPlayerTradeRoute();
        bool8 GetNPCSeveredPlayerTradeRoute();
        void ClearRelationshipCommConditions();
        const cSPColorRGB * GetPrimaryColor();
        void SetPrimaryColor(const cSPColorRGB *);
        unsigned int GetCultureId();
        float GetAverageHappiness();
        int GetTotalPopulation();
        SP::cCivilization::ePersonality GetPersonality();
        static SP::eVehiclePurpose VehiclePurposeFromCivPersonality(SP::cCivilization::ePersonality);
        static SP::cCivilization::ePersonality CivPersonalityFromVehiclePurpose(SP::eVehiclePurpose);
        SP::eVehiclePurpose GetVehiclePurpose();
        bool8 IsDeveloped();
        void MakeDeveloped();
        bool8 IsAttackedByMilitary();
        void MakeAttackedByMilitary();
        bool8 IsAttackedByReligion();
        void MakeAttackedByReligion();
        bool8 IsSurrendered();
        void MakeSurrendered();
        void ForceAdvertisingSurrender();
        bool8 IsTargetMinerals();
        void SetTargetMinerals(bool8);
        bool8 HasTradeRouteFrom(unsigned int);
        void UpdateDistanceToCityMap();
        float DistanceToCity(SP::cCity *);
        SP::cUfoReactionHelper * GetUfoReactionHelper();
        SP::Audio::cICityMusic * GetCityMusic();
        void SetModelTypeKey(const SP::eModelType, const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetModelTypeKey(SP::eModelType);
        void SelectModelTypeKey(SP::eModelType);
        void SetCultureSet(const SP::cCultureSet *);
        static void ResetCultures();
        static SP::cCultureSet * GetCultureSet(int);
        static void PreSelectCulturesForCiv();
        SP::cCultureSet mCultureSet;  // 0x58
        static const int kCultureCount;  // static const/member (value not captured)
        void RegisterSelectedCityHall();
        virtual const wchar_t * GetName();
        void SetName(const wchar_t *);
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual const wchar_t * GetDescription();
        void SetDescription(const wchar_t *);
        void SetDescription(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        SP::cCity * GetLastCityCaptured();
        void SetLastCityCaptured(SP::cCity *);
        const SP::cSpeciesProfile * GetSpecies();
        void SetSpecies(const EA::ResourceMan::Key *);
        bool8 IsHumanProposeTimerReady();
        void ResetHumanProposeTimer();
        uint64 GetProposeRouteTime();
        void RestartProposeRouteTimer();
        void SetDiploAttackCity(SP::cCity *);
        SP::cCommodityNode * GetExpansionMineral();
        SP::cCommodityNode * GetClaimMineral();
        bool8 CanLaunchSuperWeapon(SP::cCity::eSuperWeapon);
        bool8 HasSuperWeaponTech(SP::cCity::eSuperWeapon);
        bool8 CanAffordSuperWeapon(SP::cCity::eSuperWeapon);
        void LaunchSuperWeapon(SP::cCity::eSuperWeapon, const cSPVector3 *);
        float GetCostOfSuperWeapon(SP::cCity::eSuperWeapon);
        void UpdateSuperweaponCapability();
        float GetSuperweaponCooldown(SP::cCity::eSuperWeapon);
        bool8 SuperweaponOnCooldown(SP::cCity::eSuperWeapon);
        float GetDomesticBudget();
        void ChangeDomesticBudget(int);
        float GetExpansionBudget();
        void ChangeExpansionBudget(int);
    private:
        void UpdateCityMusicPosition();
        void UpdateSpace();
        void UpdateBudget();
        void UpdateCityGovernor();
        void UpdateCityDefender();
        void UpdateClaimMineral();
        void UpdateExpansionMineral();
        void UpdateExpansionCity(SP::eVehiclePurpose);
        void UpdateVehicleClaims();
        void UpdateTradeVehicles();
        void UpdateNonTradeVehicles();
        void UpdateHarvesterVehicles();
        void DeleteObsoleteVehicles();
        void BuyCities();
        void UpdateDemand();
        void UpdateEmbargo();
        void UpdateAlliance();
        void UpdateSurrender();
        bool8 mInitialized;  // 0x74
        bool8 mIsPlayerOwned;  // 0x75
        bool8 mIsNeutral;  // 0x76
        bool8 mCommNotifiedFirstCityCapture;  // 0x77
        bool8 mCommNotifiedWarning;  // 0x78
        bool8 mHasDeveloped;  // 0x79
        bool8 mAttackedByMilitary;  // 0x7a
        bool8 mAttackedByReligion;  // 0x7b
        bool8 mSurrendered;  // 0x7c
        bool8 mbAdBlitzed;  // 0x7d
        bool8 mTargetMinerals;  // 0x7e
        bool8 mFirstMinerals;  // 0x7f
        bool8 mFirstBudget;  // 0x80
        float mWealth;  // 0x84
        eastl::vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_ mCities;  // 0x88
        eastl::vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_ mVehicles;  // 0x98
        cSPColorRGB mPrimaryColor;  // 0xa8
        unsigned int mCultureId;  // 0xb4
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ mSelectableObjectVector;  // 0xb8
        SP::cGonzagoTimer mHumanAttackTimer;  // 0xc8
        SP::cGonzagoTimer mHumanProposeTimer;  // 0xe8
        SP::cGonzagoTimer mProposeRouteTimer;  // 0x108
        SP::cGonzagoTimer mBuildMilitaryUnitsTimer;  // 0x128
        SP::cGonzagoTimer mBuildReligionUnitsTimer;  // 0x148
        SP::cGonzagoTimer mBuildEconUnitsTimer;  // 0x168
        SP::cGonzagoTimer mExpansionMineralTimer;  // 0x188
        SP::cGonzagoTimer mClaimMineralTimer;  // 0x1a8
        SP::cGonzagoTimer mDemandTimer;  // 0x1c8
        SP::cGonzagoTimer mEmbargoTimer;  // 0x1e8
        SP::cGonzagoTimer mAllianceTimer;  // 0x208
        SP::cGonzagoTimer mNemesisTimer;  // 0x228
        EA::ResourceMan::Key mSpeciesKey;  // 0x248
        EA::AutoRefCount_SP__Audio__cICityMusic_ mCityMusic;  // 0x254
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x258
        eastl::basic_string_wchar_t_eastl__allocator_ mDescription;  // 0x268
        int mVehicleTechLevel;  // 0x278
        int mCommRelPanelSlot;  // 0x27c
        int mCurrentCommEventId;  // 0x280
        EA::AutoRefCount_SP__cGameData_ mpCurrentCommSource;  // 0x284
        EA::AutoRefCount_SP__cCity_ mpCurrentCommTargetCity;  // 0x288
        EA::AutoRefCount_SP__cCity_ mpNPCLastCaptureCityFromPlayer;  // 0x28c
        SP::cGonzagoTimer mTimeSinceNPCLastCaptureCityFromPlayer;  // 0x290
        EA::AutoRefCount_SP__cCity_ mpNPCLastCaptureCityFromNPC;  // 0x2b0
        SP::cGonzagoTimer mTimeSinceNPCLastCaptureCityFromNPC;  // 0x2b8
        EA::AutoRefCount_SP__cCity_ mpNPCLastCaptureCityByPlayer;  // 0x2d8
        SP::cGonzagoTimer mTimeSinceNPCLastCaptureCityByPlayer;  // 0x2e0
        bool8 mbNPCSentGiftToPlayer;  // 0x300
        SP::cGonzagoTimer mTimeSinceNPCSentGiftToPlayer;  // 0x308
        bool8 mbNPCReceivedGiftFromPlayer;  // 0x328
        SP::cGonzagoTimer mTimeSinceNPCReceivedGiftFromPlayer;  // 0x330
        bool8 mbNPCTradedWithPlayer;  // 0x350
        SP::cGonzagoTimer mTimeSinceNPCTradedWithPlayer;  // 0x358
        bool8 mbNPCAttackedPlayer;  // 0x378
        SP::cGonzagoTimer mTimeSinceNPCAttackedPlayer;  // 0x380
        bool8 mbNPCAttackedByPlayer;  // 0x3a0
        SP::cGonzagoTimer mTimeSinceNPCAttackedByPlayer;  // 0x3a8
        bool8 mbNPCSeveredPlayerTradeRoute;  // 0x3c8
        SP::cGonzagoTimer mTimeSinceNPCSeveredPlayerTradeRoute;  // 0x3d0
        eastl::map_EA__AutoRefCount_SP__cCity__float_eastl__less_EA__AutoRefCount_SP__cCity____eastl__allocator_ mDistanceToCityMap;  // 0x3f0
        SP::cUfoReactionHelper * mpUfoReactionHelper;  // 0x40c
        bool8 mbOwnsDamagedVehicle;  // 0x410
        bool8 mbHasHealedVehicle;  // 0x411
        int mOfferToTradeCityState;  // 0x414
        SP::cCity * mpOfferToTradeCity;  // 0x418
        int mOfferToBuyCityState;  // 0x41c
        SP::cCity * mpOfferToBuyCity;  // 0x420
        int mOfferAmount;  // 0x424
        float mTargetAmount;  // 0x428
        static SP::cCultureSet sCultureSet[84];  // static const/member (value not captured)
        SP::cCity * mpLastCityCaptured;  // 0x42c
        SP::eAttitudeTypes mLastAttitudeTowardPlayerCiv;  // 0x430
        EA::AutoRefCount_SP__cCity_ mMusicPlayingCity;  // 0x434
        EA::AutoRefCount_SP__cCity_ mMilitaryExpansionCity;  // 0x438
        EA::AutoRefCount_SP__cCity_ mReligiousExpansionCity;  // 0x43c
        EA::AutoRefCount_SP__cCity_ mDiploAttackCity;  // 0x440
        EA::AutoRefCount_SP__cCommodityNode_ mExpansionMineral;  // 0x444
        EA::AutoRefCount_SP__cCommodityNode_ mClaimMineral;  // 0x448
        EA::AutoRefCount_SP__cCivilization_ mNemesisCiv;  // 0x44c
        bool8 mbSuperweaponCapability[9];  // 0x450
        SP::cGonzagoTimer mSuperweaponCooldown[9];  // 0x460  (was [288] in PDB dump: dim was bytes, sizeof(SP::cGonzagoTimer)=32)
        float mDomesticBudget;  // 0x580
        float mExpansionBudget;  // 0x584
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCivilization) == 0x588, "SP::cCivilization size mismatch vs pre-release PDB");
}
