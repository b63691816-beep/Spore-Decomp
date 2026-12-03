#pragma once
namespace SP { class cPlanetRecord; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/COM/RefCountVTemplate_int_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1db8d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceEconomyTuning : public EA::COM::RefCountVTemplate_int_
    {
    public:
        cSPSpaceEconomyTuning(const SP::cSPSpaceEconomyTuning *);
        cSPSpaceEconomyTuning();
        virtual ~cSPSpaceEconomyTuning();
        void Init();
        float GetIncomePerBuilding();
        int GetStartingMoney();
        float GetTravelCost();
        float GetColonyTravelDiscount();
        float GetAllianceTravelDiscount();
        float GetEmpireSizeDiscount();
        float GetIncomePerTribeMember();
        float GetMaxMoneyPerTribe();
        int GetDefensiveBuildingCost();
        int GetProductionBuildingCost();
        int GetHomeWorldBuildingMultiplier();
        int GetVehicleCost();
        int GetCivicObjectCost();
        int GetCheatMoneyAmount();
        int GetTradingSpecialCount(int);
        int GetTradingMaxSpiceToBuy();
        int GetMaxEnergyRechargeCost(bool8);
        int GetEnergyRechargeDelayMS();
        float GetEnergyRechargePerMS();
        int GetTransitionEconomicReward();
        int GetTransitionCulturalReward();
        int GetTransitionMilitaryReward();
        float GetTravelDamage();
        float GetTravelFuelCost();
        float GetFuelRechargeTimeS();
        int GetMaxCargo();
        int GetTradeCaptureOfferPrice(int);
        int GetTradeCaptureBadOfferDelta();
        int GetTradeCaptureVeryBadOfferDelta();
        int GetTradeCaptureGoodOfferDelta();
        int GetTradeCaptureCostForPlanet(int);
        float GetTradeCaptureCostBuildingCountFactor();
        float GetTradeCaptureCostTurretCountFactor();
        float GetTradeCapturePerMS();
        float GetTradeCaptureDistanceFactor();
        float GetTradeCaptureDistanceBase();
        float GetTradeCaptureMinRate();
        float GetTradeCaptureMaxRate();
        float GetTradeRouteShipInterval();
        float GetTradeRouteBundleInterval();
        int GetTradeRouteMaxNumber();
        int GetPeaceOfferPrice(int);
        int GetPeaceBadOfferDelta();
        int GetPeaceVeryBadOfferDelta();
        int GetPeaceGoodOfferDelta();
        float GetPeacePricePlayerSizeFactor();
        float GetPeacePriceEnemySizeFactor();
        float GetPeacePriceCaptureFactor();
        float GetPeacePriceRelationshipFactor();
        float GetPeacePriceElapsedSecondsFactor();
        float GetSpiceMultiplier(int);
        float GetSpiceProductionHomeworldMultiplier();
        float GetSpiceProductionMultiplier();
        float GetSpiceProductionStorageMultiplier();
        float GetTradeCaptureRemainingPlanetRatio();
        float GetTradeCaptureRemainingCityRatio();
        float GetTradeCaptureRemainingBuildingRatio();
        float GetAttackRequestCostBuildingCountFactor();
        float GetAttackRequestCostTurretCountFactor();
        float GetAttackRequestBaseCost();
        int CalcAttackRequestCost(SP::cPlanetRecord *);
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x8
    private:
        eastl::vector_float_eastl__sp_vector_allocator_ mSpiceMultiplier;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceEconomyTuning) == 0x1c, "SP::cSPSpaceEconomyTuning size mismatch vs pre-release PDB");
}
