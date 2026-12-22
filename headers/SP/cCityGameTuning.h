#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12273, size=0x214
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCityGameTuning
    {
    public:
        cCityGameTuning(const SP::cCityGameTuning *);
        cCityGameTuning();
        void Init();
        void SwitchToCivMode();
        cSPVector3 kInitialCameraPolarCoords;  // 0x0
        int kInitialWealth;  // 0xc
        int kInitialCreatures;  // 0x10
        int kInitialCreaturesPerTribe;  // 0x14
        int kInitialTribes;  // 0x18
        float kCityHallMoney;  // 0x1c
        float kCityHallMoneyTime;  // 0x20
        float mRefundFraction;  // 0x24
        int kMaxCityUpgradeLevel;  // 0x28
        float kCityUpgradeCosts[2];  // 0x2c  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
        float kHappinessTotalTimeForCalculation;  // 0x34
        float kHappinessUnitTimeForCalculation;  // 0x38
        float kHappinessBarRange;  // 0x3c
        int kEventLogTimeoutInMS_Red;  // 0x40
        int kEventLogTimeoutInMS_Blue;  // 0x44
        int kEventLogTimeoutInMS_Yellow;  // 0x48
        float kPlumpDistance;  // 0x4c
        float kRaidRelationshipEffect;  // 0x50
        float kTradeRelationshipEffect;  // 0x54
        float kRecruitRelationshipEffect;  // 0x58
        float kGiftRelationshipEffect;  // 0x5c
        float kVehicleGiftRelationshipEffect;  // 0x60
        float kVehicleTradeRelationshipEffect;  // 0x64
        float kVehicleGiftCost;  // 0x68
        float kFailedMissionRelationshipEffect;  // 0x6c
        float kCivAttackRelationshipEffect;  // 0x70
        float kCivAttackTradePartnerRelationshipEffect;  // 0x74
        unsigned int kTimeBetweenAttacksForRelationshipPenalty;  // 0x78
        float kHappyIdleThreshold;  // 0x7c
        float kProductivityThreshold;  // 0x80
        float kEntertainmentThreshold;  // 0x84
        float kProtestDuration;  // 0x88
        float kLurkDuration;  // 0x8c
        float kLurkDetectRadius;  // 0x90
        float kWanderDuration;  // 0x94
        float kMaxDistanceForInteractWithTribes;  // 0x98
        float kGiftAmountPerCreature;  // 0x9c
        float kPartySupplyTime;  // 0xa0
        float kSmallPartyAttractChance;  // 0xa4
        float kSmallPartyAttractRadius;  // 0xa8
        int kSmallPartyCost;  // 0xac
        int kSmallPartyCapacity;  // 0xb0
        int kSmallPartySupplies;  // 0xb4
        float kPartyBonusHappiness;  // 0xb8
        float kPartyBonusDuration;  // 0xbc
        float kMinDistanceBetweenCities;  // 0xc0
        float kMinDistBetweenTribes;  // 0xc4
        float kProtestGroupAngle;  // 0xc8
        float kSleepingGroupAngle;  // 0xcc
        float kIdleGroupAngle;  // 0xd0
        float kHappyIdleGroupAngle;  // 0xd4
        int kIdleAtCityHallMinDistance;  // 0xd8
        int kIdleAtCityHallMaxDistance;  // 0xdc
        float kRadiusFromCityHall;  // 0xe0
        int kRoadCost;  // 0xe4
        float kRoadRefundFraction;  // 0xe8
        float kRoadSpeedMultiplier;  // 0xec
        float kRoadInitialWidth;  // 0xf0
        float kEstablishTempleSingTime;  // 0xf4
        float kCounterConversionInterval;  // 0xf8
        int kVehicleCapPerCity;  // 0xfc
        int kHarvesterCapPerCity;  // 0x100
        float kWallBuildingBuffer;  // 0x104
        float kMinNumWallSegments;  // 0x108
        float kDistBetweenWallPosts;  // 0x10c
        float kCityGameSpeeds[4];  // 0x110  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float kCivGameSpeeds[4];  // 0x120  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float kCityHappinessForFood;  // 0x130
        float kCityHappinessForHousing;  // 0x134
        float kCityHappinessForStructure;  // 0x138
        float kCityHappinessForLifestyle;  // 0x13c
        float kCityHappinessForCivicObject;  // 0x140
        float kCityHappinessForParty;  // 0x144
        float kHappinessForFood;  // 0x148
        float kHappinessForHousing;  // 0x14c
        float kHappinessForStructure;  // 0x150
        float kHappinessForLifestyle;  // 0x154
        float kHappinessForCivicObject;  // 0x158
        float kMaxProtestorFraction;  // 0x15c
        int kPopulationFedPerFarmWorker;  // 0x160
        int kPopulationHappyPerEntertainmentBuilding;  // 0x164
        int kPopulationHappyPerCivicObject;  // 0x168
        int kSecondsHappyAfterParty;  // 0x16c
        float kMoneyPerIndustryWorkerPerSecond;  // 0x170
        float kMoneyPerMarketWorkerPerSecond;  // 0x174
        int kTimeInConverted;  // 0x178
        float kConvertCitizenRelationshipDelta;  // 0x17c
        float kConvertVehicleRelationshipDelta;  // 0x180
        float kBribeVehicleRelationshipDelta;  // 0x184
        unsigned int kSoundGateConvertingPosId1;  // 0x188
        unsigned int kSoundGateConvertingPosId2;  // 0x18c
        unsigned int kSoundGateConvertingPosId3;  // 0x190
        unsigned int kSoundGateConvertingNegId1;  // 0x194
        unsigned int kSoundGateConvertingNegId2;  // 0x198
        unsigned int kSoundGateConvertingNegId3;  // 0x19c
        float kResourceRegenerationPerSecond;  // 0x1a0
        float kCostToBuyCityModifier;  // 0x1a4
        float kConversionGroupPowerModifier;  // 0x1a8
        float kConversionGroupSizeModifier;  // 0x1ac
        float kBaseConversionStrength;  // 0x1b0
        float kCrowdReationModifier;  // 0x1b4
        float kCrowdReationOffset;  // 0x1b8
        float kCrowdDPSOffset;  // 0x1bc
        float kCrowdDPSModifier;  // 0x1c0
        float kCrowdDPSBase;  // 0x1c4
        float kCrowdConvertOffset;  // 0x1c8
        float kHarvestMinLoad;  // 0x1cc
        float kHarvestMaxLoad;  // 0x1d0
        float kHarvestResourceLoss;  // 0x1d4
        float kMilitaryProb;  // 0x1d8
        float kCulturalProb;  // 0x1dc
        float kMilitaryProbMajorNPC;  // 0x1e0
        float kCulturalProbMajorNPC;  // 0x1e4
        float kMilitaryProbMinorNPC;  // 0x1e8
        float kCulturalProbMinorNPC;  // 0x1ec
        float kSecondsNextCityEarly;  // 0x1f0
        float kSecondsNextCityLate;  // 0x1f4
        float kEarlyLateCityThreshold;  // 0x1f8
        float kCityHappyIncome;  // 0x1fc
        float kCityBoredIncome;  // 0x200
        float kCityTiredIncome;  // 0x204
        unsigned int kRelationshipSpaceDecayPeriod;  // 0x208
        unsigned int kRelationshipCivDecayPeriod;  // 0x20c
        unsigned int kRelationshipTribeDecayPeriod;  // 0x210
    };

    static_assert(sizeof(cCityGameTuning) == 0x214, "SP::cCityGameTuning size mismatch vs pre-release PDB");
}
