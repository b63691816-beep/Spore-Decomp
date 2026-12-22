#pragma once
#include "SP/cVehicle.h"
#include "cSPQuaternion.h"
#include "SP/eModelType.h"
#include "SP/eRouteType.h"
#include "SP/eVehicleLocomotion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cActionCircle.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eVehiclePurpose.h"
namespace SP { class cBuilding; }
namespace SP { class cBuildingCityHall; }
namespace SP { class cCityTerritory; }
namespace SP { class cCityWalls; }
namespace SP { class cCivilization; }
namespace SP { class cCombatant; }
namespace SP { class cCulturalTarget; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cOrnament; }
namespace SP { class cPlayer; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTurret; }
namespace SP { class cVehicle; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cCommunity.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cBuildingCityHall_.h"
#include "EA/AutoRefCount_SP__cBuilding_.h"
#include "EA/AutoRefCount_SP__cCityTerritory_.h"
#include "EA/AutoRefCount_SP__cCityWalls_.h"
#include "EA/AutoRefCount_SP__cCivilization_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cCulturalTarget_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_SP__cTurret_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_.h"
#include "eastl/less_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_int_float_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCulturalTarget__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEmptyBubble_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x2933d, size=0x708
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cActionCircle;
}
namespace SP {
    class cCityData;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    enum eVehiclePurpose;
}
class cSPVector3;
class cSPUIRolloverCivCityHall;

    #include "eastl/vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_.h"
#include "SP/cCity_eEconEvent.h"
#include "SP/cCity_tRouteInfo.h"
#include "SP/cCity_tLinkInfo.h"
#include "SP/cCity_tEconEvent.h"
#include "SP/cCity_tCultureTargetInfo.h"
#include "SP/cCity_tAllegianceInfo.h"
namespace SP {
class cCity : public SP::cCommunity, public SP::cSpatialObject, public SP::cInteractionTarget, public EA::Messaging::IHandlerRC
    {
    public:
            typedef SP::cCity_tRouteInfo tRouteInfo;

            typedef SP::cCity_tLinkInfo tLinkInfo;

            typedef SP::cCity_tEconEvent tEconEvent;

            typedef SP::cCity_tCultureTargetInfo tCultureTargetInfo;

            typedef SP::cCity_tAllegianceInfo tAllegianceInfo;

        enum eSuperWeapon {
            kSwNone = -1,
            kSwNapalm = 0,
            kSwTacNuke = 1,
            kSwICBMs = 2,
            kSwHealingAura = 3,
            kSwBlackCloud = 4,
            kSwMessianicRising = 5,
            kSwBribe = 6,
            kSwAdBlitz = 7,
            kSwMerger = 8,
            kSwCount = 9,
        };
        enum ePanicMiniGameState {
            kReady = 0,
            kBackgrounded = 1,
            kGameOver = 2,
        };
        typedef SP::cCity_eEconEvent eEconEvent;
        enum eCityMessages {
            kChangeOfAllegiance = 23377131,
            kMsgSpawnVehicle = 88173909,
            kMsgRunCitizenSim = 91115761,
        };
        enum eCityInternalSpecialty {
            kProduction = 0,
            kDefense = 1,
            kHappiness = 2,
            kSpecialtyCount = 3,
        };
        enum eBuildingAddUpdateType {
            kSPUpdateAll = 0,
            kSPNoUpdate = 1,
        };
        static const int kMaxSmallBuildings;  // static const/member (value not captured)
        static const int kMaxLargeBuildings;  // static const/member (value not captured)
        static const int kMaxSmallTurrets;  // static const/member (value not captured)
        static const int kMaxLargeTurrets;  // static const/member (value not captured)
        static const int kMaxLargeTurretsMilitary;  // static const/member (value not captured)
        static const int kMaxLargeTurretsReligious;  // static const/member (value not captured)
        static const int kMaxLargeTurretsEconomic;  // static const/member (value not captured)
        static const int kMaxTurretsSpaceCity;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 PostDataLoad(unsigned int);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        cCity(const SP::cCity *);
        cCity();
        virtual ~cCity();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 HandleMessage(unsigned int, void *);
        void BasicInit(int, bool8, bool8);
        void InitStarterOrnaments(bool8);
        void InitCity(const cSPVector3 *, float, int, int, int, int, bool8, int, int, const cSPQuaternion *, bool8);
        virtual void Shutdown();
        virtual bool8 GetIsPlayerOwned();
        virtual void SetIsPlayerOwned(bool8);
        virtual void NoteTerrainChange();
        virtual cSPVector3 GetCenter();
        virtual cSPVector3 GetPoliticalCenter();
        float GetIdealZoningRadius();
        virtual float GetZoningRadius();
        virtual const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetStructures();
        virtual const eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ * GetInhabitants();
        virtual int GetInhabitantCount();
        virtual void DrawNavMap();
        int GetContinent();
        void RemoveCreature(SP::cSPCreatureCitizen *);
        void AddCreature();
        void InitPopulation(int);
        int GetCreatureCount();
        int GetMaxCreatureCount();
        const eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ * GetCreatures();
        uint64 TimeSinceLastCreatureAdded();
        void RestartCreatureTimer();
        int GetFoodStores();
        const eastl::vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_ * GetCivicObject();
        void UpdateCursorAttachment(cSPUIRolloverCivCityHall *);
        void UpdateBuildingHealth();
        void UpdatePercents();
        bool8 WillAcceptTradeRouteFrom(unsigned int);
        bool8 HasTradeRouteFrom(unsigned int);
        bool8 HasTradeRouteFrom(SP::cCity *);
        float ProbabilityOfAcceptTradeRoute(unsigned int);
        void CreateTradeRouteFrom(SP::cCity *, SP::eRouteType);
        void RemoveTradeRouteFrom(SP::cCity *);
        SP::cCity * RemoveTradeRoutesFromCiv(unsigned int);
        SP::cCity * GetNearestTradePartner(unsigned int);
        SP::cCity * GetBestTradeRouteCity(SP::cCivilization *);
        void CreateBestTradeRoute(unsigned int);
        void GetTradePartners(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        float CostToBuyCity(unsigned int);
        float CurrentValueOfCity();
        float DoTrade(unsigned int, float, float);
        float CalcBuyHit(float);
        void BuyCity(unsigned int, float);
        void RegisterEconEvent(SP::cVehicle *, SP::cCity::eEconEvent);
        void TakeAdvertisingDamage(float, unsigned int);
        void UpdateCounterConversion();
        bool8 CanConvertCitizens();
        void ConvertCitizens(unsigned int, int);
        void GateCultureAttack(unsigned int, unsigned int);
        void UpdateConversion();
        void GetAllegianceInfo(eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ *);
        void GetAllegianceConversionDeltas(eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ *);
        void GetAllegianceUnconversionDeltas(eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ *);
        void StartChangeCivilization(unsigned int, bool8);
        void ReallyChangeCivilization(unsigned int, bool8);
        void ChangeCivTriggerVignette();
        void ChangeCivSwapBuildings(SP::cCivilization *);
        void ChangeCivChangeWallColor();
        void ChangeCivChangeCitizenColor(unsigned int);
        void ChangeCivChangeFlagColor();
        unsigned int GetSplinterParty();
        SP::cCulturalTarget * GetCulturalTarget(unsigned int);
        SP::cCulturalTarget * GetBestCulturalTarget(SP::cVehicle *);
        void UpdateCulturalTargets();
        bool8 IsUnderCulturalAttack();
        bool8 HasFrozenTargets();
        bool8 BlackCloudAttackInProgress();
        virtual const SP::cCityWalls * GetWalls() const;
        virtual SP::cCityWalls * GetWalls();
        void ExpandWalls(bool8);
        void NotifyWallDataChange();
        const SP::cCityTerritory * GetTerritory() const;
        SP::cCityTerritory * GetTerritory();
        virtual float GetRadius();
        float GetRadiusSquared();
        cSPVector3 GetCityCenter();
        bool8 PointTouchesCity(const cSPVector3 *);
        bool8 SphereTouchesCity(const cSPVector3 *, float);
        const cSPVector3 * GetSeaportPoint();
        void GetPlaza(cSPVector3 *, float *);
        bool8 CanProduceLocomotion(SP::eVehicleLocomotion);
        bool8 CanProduceVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion);
        SP::cVehicle * CreateVehicle(SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, bool8);
        cSPVector3 GetVehicleSpawnPoint(SP::eVehicleLocomotion);
        SP::eVehiclePurpose GetVehicleSpecialty();
        void SetVehicleSpecialty(SP::eVehiclePurpose);
        int GetHousingAmount();
        SP::cBuildingCityHall * GetCityHall();
        eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ * GetBuildings();
        const eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ * GetBuildings() const;
        SP::cCivilization * GetCivilization();
        void SetCivilization(SP::cCivilization *);
        int GetTotalBuildingCount();
        int GetBuildingCount(EA::COM::ClassId, unsigned int);
        void GetBuildingsOfType(EA::COM::ClassId, eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ *);
        int GetActiveBuildingCount();
        const cSPColorRGB * GetColor();
        virtual SP::cPlayer * GetPlayer();
        virtual const cSPVector3 * GetCommunityPosition();
        float GetWaterFraction();
        void CalculateWaterFraction();
        const eastl::fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_ * GetTurrets();
        void GetTurrets(eastl::fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_ *);
        int GetTurretCount();
        int GetActiveTurretCount();
        void TrackCombatant(SP::cCombatant *);
        void UntrackCombatant(SP::cCombatant *);
        const eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ * GetTrackingList();
        bool8 IsBeingAttacked(SP::cCivilization *, bool8);
        int GetVehiclesInteractingValue(unsigned int);
        void UpdatePerTick();
        bool8 ContainsBuilding(SP::cBuilding *);
        void NoteBuildingAdded(SP::cBuilding *, SP::cCity::eBuildingAddUpdateType);
        void NoteBuildingRemoved(SP::cBuilding *);
        void NoteBuildingBoundsChanged(SP::cBuilding *);
        void NoteObjectSnap();
        bool8 AutoPositionBuilding(SP::cBuilding *);
        void AutoPositionCivicObject(SP::cOrnament *);
        bool8 RepairBuildingOrTurretForCity(EA::COM::InterfaceId);
        SP::cActionCircle::tSlot * GetBestOpenTurretSlot();
        SP::cActionCircle::tSlot * GetBestOpenSlot(EA::COM::ClassId, int *);
        SP::cBuilding * CreateBuildingForCity(EA::COM::ClassId, EA::COM::InterfaceId);
        SP::cBuilding * CreateBuildingForCity(EA::COM::InterfaceId);
        bool8 CanCreateBuildingType(EA::COM::InterfaceId);
        void ChooseModelForBuilding(SP::cBuilding *, EA::COM::InterfaceId);
        void SetBuildingModel(SP::eModelType, EA::ResourceMan::Key);
        void UpdateBuildingModelsFromCiv(SP::cCivilization *);
    protected:
        bool8 DoRemoveBuilding(SP::cBuilding *);
        void UpdateHolomessiah();
    public:
        void RemoveBuilding(EA::COM::InterfaceId);
        void RemoveBuilding(EA::COM::ClassId, EA::COM::InterfaceId);
        void RemoveBuilding(SP::cBuilding *);
        EA::COM::ClassId GetDefaultBuildingClass(EA::COM::InterfaceId);
        void UpdateHitSphere();
        void AutoArrangePlayerCity();
        const SP::cActionCircle * GetBuildingLayoutPtr();
        SP::cActionCircle * GetBuildingLayout();
        SP::cActionCircle * GetCivicObjectLayout();
        const SP::cActionCircle * GetTurretLayout() const;
        SP::cActionCircle * GetTurretLayout();
        bool8 IsSmallCity();
        void SetLayoutPositions(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        void SetCivicObjectPositions(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        void SetPlazaPositions(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        void SetTurretPositions(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        bool8 AddTurretAutoPosition();
        bool8 AddTurretAtLayoutIndex(int);
        SP::cTurret * AddTurret();
        void RemoveTurret(SP::cTurret *, bool8);
        bool8 CanLaunchSuperWeapon(SP::cCity::eSuperWeapon);
        void LaunchSuperWeapon(SP::cCity::eSuperWeapon, const cSPVector3 *);
        static cSPVector3 GetSuperweaponTargetPoint(SP::cCity::eSuperWeapon, const cSPVector3 *);
        static bool8 CanLaunchSuperweaponAt(SP::cCity::eSuperWeapon, const cSPVector3 *);
        static bool8 sEnableAllSuperweapons;  // static const/member (value not captured)
        eastl::basic_string_wchar_t_eastl__allocator_ mBuildingPadMaterial;  // 0x19c
        SP::cOrnament * BuyCivicObject();
        void AddCivicObject(SP::cOrnament *);
        void RemoveCivicObject(SP::cOrnament *);
        float CostToProduceCivicObject(int);
        const eastl::vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_ * GetCivicObjects();
        const SP::cSpeciesProfile * GetSpecies();
        void BecomeRoboCity();
        bool8 RoboCity();
        void SetRoboPopulation(int);
        void GrowPopulation(float);
        int GetMaxCitySizeInSpaceGame();
        int GetNumBuildingsAndTurrets();
        int GetMoneyCount();
        int GetHappyCount();
        int GetUnhappyCount();
        void UpdateMoney();
        int GetMaxBuildings();
        int GetMaxTurrets();
        int GetFinalIncome();
        bool8 IsPartyOn();
        void StartParty();
        void EndParty();
        bool8 IsRiotOn();
        void StartRiot();
        void EndRiot();
        uint64 GetDestroyedTurretTime();
        void RestartDestroyedTurretTimer();
        uint64 GetRejectTradeDialogTime();
        void RestartRejectTradeDialogTimer();
        float GetCapturePercent();
        unsigned int GetCaptureID();
        float GetConvertPercent();
        unsigned int GetConvertID();
        float GetBuyPercent();
        unsigned int GetBuyID();
        void ClearBuyPercent();
        void SetCaptureData(unsigned int, float);
        void UpdateHappiness();
        float GetHappiness();
        void SetHappiness(float);
        SP::cCity::eCityInternalSpecialty GetInternalSpecialty();
        float GetStatisticHappiness();
        float GetStatisticEfficiency();
        float GetStatisticDefense();
        float GetStatisticEfficiencyInSpaceGame();
        float GetStatisticDefenseInSpaceGame();
        void CheckForCapture();
        bool8 ReadyToBuy(unsigned int);
        void BuyHit(float, unsigned int);
        void UpdateSpace(uint64);
        void SetNumDiseased(int);
        int GetNumDiseased();
        void PlayDestructionEffect();
        void SetNumMesmerized(int);
        int GetNumMesmerized();
        int GetNumPanicked();
        void SetLowLODRep(SP::cCityData *);
        void UpdateLowLODRep();
        SP::cCityData * GetLowLODRep();
        void ResetSpaceAnger();
        void CreateSpaceAnger();
        float mSpaceAnger;  // 0x1ac
        int mDefenderUFOCount;  // 0x1b0
        int mAttackerUFOCount;  // 0x1b4
        void LaunchICBMStrike();
        float GetCostOfICBMStrike();
        void LaunchMessianicRising();
        float GetCostOfMessianicRising();
        void LaunchMissileSuperweapon(SP::cCity::eSuperWeapon, const cSPVector3 *);
        void LaunchGlobalAdBlitz();
        SP::cGonzagoTimer mBlackCloudTimer;  // 0x1b8
        const SP::cCity_tCultureTargetInfo * GetCultureTargetInfo(int);
        void SetCultureTargetMaxPopulation(int, int, int);
        void ResetCultureTargetInfo(int);
        bool8 HasEconEventOccurred();
        void SetEconEventOccurred(bool8);
        SP::cCity_tEconEvent * GetLastEconEvent();
        EA::AutoRefCount_SP__cSpatialObject_ mDraggedEditorObject;  // 0x1d8
        void AddPanicBubble(const cSPVector3 *, const float, unsigned int);
        int mLastCaptureType;  // 0x1dc
        int mLastCaptureTypeStatic;  // 0x1e0
        eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ mPanicBubbles;  // 0x1e4
        eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ mLoveBubbles;  // 0x1f4
        SP::cCity::ePanicMiniGameState mPanicMiniGameState;  // 0x204
        int mPanicCount;  // 0x208
        cSPVector3 mUfoWaveAt;  // 0x20c
        void SetUpForChangeCitySpecialization();
        bool8 IsValidSlot(int);
        static void RunCitizenSimulation(SP::cCity *, SP::cCityData *);
        const eastl::vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ * GetBuildingLinkInfo();
        void UpdateLinkInfo();
        void ForceChange(unsigned int, int);
        bool8 ShouldDuckMusic();
        void UpdateCityGovernor();
        void UpdateCityDefender();
        int GetNthTurretSlot(int);
        void SetVisitEffectActive(bool8, float);
        bool8 IsVisitEffectActive();
        float GetCityEffectAltitude();
        SP::cCityWalls * GetCityWalls();
        bool8 CityHallArrow(bool8);
        bool8 mbPendingCityChange;  // 0x218
        bool8 mbPendingCityChangeTriggerVignette;  // 0x219
        bool8 mbPendingCityChangeSwapBuildings;  // 0x21a
        bool8 mbPendingCityChangeChangeWallColor;  // 0x21b
        bool8 mbPendingCityChangeChangeCitizenColor;  // 0x21c
        bool8 mbPendingCityChangeChangeFlagColor;  // 0x21d
    protected:
        virtual void AddSpecialBubbles();
        virtual void UpdateSpecialBubbles();
        void UpdateGateBubbles();
        void ResetLayout();
        virtual void UpdateLanes();
        bool8 PositionBuildingInternal(SP::cBuilding *, bool8);
        bool8 PositionCivicObjectInternal(SP::cOrnament *);
        void RepositionBuildings();
    private:
        SP::cCityData * mpLowLODRep;  // 0x220
        int mNumDiseased;  // 0x224
        int mNumMesmerized;  // 0x228
        bool8 mVisitEffectActive;  // 0x22c
        float mEffectAltitude;  // 0x230
        void CheckForAllegianceChange();
        void AddCreatureInternal();
        void ShutdownHolomessiah();
        float mfHappiness;  // 0x234
        eastl::vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_ mCivicObjects;  // 0x238
        float GetDamagedBuildingFraction();
        int miHousingAmount;  // 0x248
        EA::AutoRefCount_SP__cBuildingCityHall_ mpCityHall;  // 0x24c
        EA::AutoRefCount_SP__cCityWalls_ mpCityWalls;  // 0x250
        EA::AutoRefCount_SP__cCityTerritory_ mpCityTerritory;  // 0x254
        cSPVector3 mSeaportPoint;  // 0x258
        float mFrameRate;  // 0x264
        bool8 mbIsPlayerCity;  // 0x268
        eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ mBuildings;  // 0x26c
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mCityCreatures;  // 0x27c
        eastl::fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_ mTurrets;  // 0x28c
        SP::cActionCircle mBuildingLayout;  // 0x320
        SP::cActionCircle mCivicObjectLayout;  // 0x37c
        SP::cActionCircle mTurretLayout;  // 0x3d8
        bool8 mbManualLayout;  // 0x434
        bool8 mbSmallCity;  // 0x435
        cSPVector3 mPlazaPosition;  // 0x438
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mCivicObjectKeys;  // 0x444
        float mWaterFraction;  // 0x454
        SP::eVehiclePurpose mVehicleSpecialty;  // 0x458
        SP::cCity::eCityInternalSpecialty mInternalSpecialty;  // 0x45c
        eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ mCombatantTrackingList;  // 0x460
        eastl::vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_ mTradePartners;  // 0x470
        eastl::map_int_float_eastl__less_int__eastl__allocator_ mTotalTrade;  // 0x480
        void UpdateInterCityRoadsWhenWallsChange();
        EA::AutoRefCount_SP__cCivilization_ mpCivilization;  // 0x49c
        int mBuildingPlacementAngleDelta;  // 0x4a0
        float mBuildingPlacementRadius;  // 0x4a4
        int mAngle;  // 0x4a8
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mAllegianceBucket;  // 0x4ac
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mAllegianceConversionDeltas;  // 0x4c8
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mAllegianceUnconversionDeltas;  // 0x4e4
        SP::cGonzagoTimer mCounterConversionTimer;  // 0x500
        eastl::vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_ mCultureTargetInfo;  // 0x520
        SP::cGonzagoTimer mTimeSinceLastCreatureAdded;  // 0x530
        eastl::vector_EA__AutoRefCount_SP__cCulturalTarget__eastl__sp_vector_allocator_ mCulturalTargets;  // 0x550
        SP::cCity_tEconEvent mEconEvent;  // 0x560
        bool8 mbEconEventOccurred;  // 0x568
        bool8 mbRoboMode;  // 0x569
        int mRoboPopulation;  // 0x56c
        float mFractionalPopulation;  // 0x570
        const SP::cSpeciesProfile * mpSpecies;  // 0x574
        EA::ResourceMan::Key mSpeciesKey;  // 0x578
        int mMoneyCount;  // 0x584
        int mHappyCount;  // 0x588
        int mUnhappyCount;  // 0x58c
        int mUnused1;  // 0x590
        int mUnused2;  // 0x594
        int mFinalIncome;  // 0x598
        int mUnused3;  // 0x59c
        int mUnused4;  // 0x5a0
        SP::cGonzagoTimer mIncomeTimer;  // 0x5a8
        eastl::vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_ mLinkInfo;  // 0x5c8
        bool8 mPartyOn;  // 0x5d8
        SP::cGonzagoTimer mPartyTimer;  // 0x5e0
        bool8 mRiotOn;  // 0x600
        SP::cGonzagoTimer mRiotTimer;  // 0x608
        SP::cGonzagoTimer mTurretDestroyedTimer;  // 0x628
        SP::cGonzagoTimer mCityDefenderTimer;  // 0x648
        SP::cGonzagoTimer mRejectTradeDialogTimer;  // 0x668
        float mCapturePercent;  // 0x688
        unsigned int mCaptureID;  // 0x68c
        float mConvertPercent;  // 0x690
        unsigned int mConvertID;  // 0x694
        float mBuyPercent;  // 0x698
        unsigned int mBuyID;  // 0x69c
        bool8 mFirstHarvester;  // 0x6a0
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_ mSuperWeaponTool;  // 0x6a4
        bool8 mbSkipCaptureCinematic;  // 0x6b4
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpMessiahHologram;  // 0x6b8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpConversionWaveEffect;  // 0x6bc
        SP::cGonzagoTimer mMessiahTimer;  // 0x6c0
        eastl::set_int_eastl__less_int__eastl__allocator_ mTestSet;  // 0x6e0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCityHallArrowEffect;  // 0x6fc
        void PostEventForMajorCivCapturingCity(SP::cCivilization *);
        void ChangeCivilizationLowLOD(unsigned int, unsigned int);
        int miHealEffectFrameCount;  // 0x700
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCity) == 0x708, "SP::cCity size mismatch vs pre-release PDB");
}
