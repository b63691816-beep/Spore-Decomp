#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28524, size=0x16c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildingTuning
    {
    public:
        cBuildingTuning(const SP::cBuildingTuning *);
        cBuildingTuning();
        void Init();
        float kSleepEnergyDelta;  // 0x0
        float kSleepCost;  // 0x4
        float kSleepCostSpace;  // 0x8
        int kSleepCapacity;  // 0xc
        int kRoomsPerHouse;  // 0x10
        float kSleepMinStay;  // 0x14
        float kSleepMaxStay;  // 0x18
        eastl::basic_string_char_eastl__allocator_ kSleepBuildingName;  // 0x1c
        float kEntertainmentDelta;  // 0x2c
        float kEntertainmentCost;  // 0x30
        float kEntertainmentCostSpace;  // 0x34
        int kEntertainmentCapacity;  // 0x38
        int kRoomsPerEntertainment;  // 0x3c
        float kEntertainmentMinStay;  // 0x40
        float kEntertainmentMaxStay;  // 0x44
        eastl::basic_string_char_eastl__allocator_ kEntertainmentBuildingName;  // 0x48
        float kCultureCost;  // 0x58
        int kCultureCapacity;  // 0x5c
        float kCultureMinStay;  // 0x60
        float kCultureMaxStay;  // 0x64
        eastl::basic_string_char_eastl__allocator_ kCulturalBuildingName;  // 0x68
        float kIndustryMoneyDeltaCity;  // 0x78
        float kIndustryMoneyDeltaCiv;  // 0x7c
        float kIndustryMoneyTime;  // 0x80
        float kIndustryCost;  // 0x84
        float kIndustryCostSpace;  // 0x88
        int kIndustryCapacity;  // 0x8c
        float kIndustryMinStay;  // 0x90
        float kIndustryMaxStay;  // 0x94
        eastl::basic_string_char_eastl__allocator_ kIndustryBuildingName;  // 0x98
        float kFarmFoodPerCreatureDeltaCity;  // 0xa8
        float kFarmFoodPerCreatureDeltaCiv;  // 0xac
        float kFarmCost;  // 0xb0
        int kFarmCapacity;  // 0xb4
        float kFarmMinStay;  // 0xb8
        float kFarmMaxStay;  // 0xbc
        eastl::basic_string_char_eastl__allocator_ kFoodBuildingName;  // 0xc0
        float kDiplomaticCost;  // 0xd0
        float kDiplomaticMinStay;  // 0xd4
        float kDiplomaticMaxStay;  // 0xd8
        int kDiplomaticCapacity;  // 0xdc
        eastl::basic_string_char_eastl__allocator_ kDiplomaticBuildingName;  // 0xe0
        float kMarketBundleSellPriceCity;  // 0xf0
        float kMarketBundleSellPriceCiv;  // 0xf4
        float kMarketBuyFoodCost;  // 0xf8
        int kMarketNumNPCsPerWorker;  // 0xfc
        int kMarketFoodBundleCapacity;  // 0x100
        int kMarketGoodsBundleCapacity;  // 0x104
        float kMarketCost;  // 0x108
        int kMarketCapacity;  // 0x10c
        float kMarketMinStay;  // 0x110
        float kMarketMaxStay;  // 0x114
        float kMarketMoneyTime;  // 0x118
        float kMarketMoneyDeltaCity;  // 0x11c
        float kMarketMoneyDeltaCiv;  // 0x120
        float kMilitaryCost;  // 0x124
        eastl::basic_string_char_eastl__allocator_ kMilitaryBuildingName;  // 0x128
        float kDefenseCost;  // 0x138
        float kDefenseCostSpace;  // 0x13c
        eastl::basic_string_char_eastl__allocator_ kDefenseBuildingName;  // 0x140
        float kMissionCost;  // 0x150
        eastl::basic_string_char_eastl__allocator_ kMissionBuildingName;  // 0x154
        float kBuildingPadBorderSize;  // 0x164
        float kCivicObjectCost;  // 0x168
    protected:
        void SetValues();
    public:
        ~cBuildingTuning();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingTuning) == 0x16c, "SP::cBuildingTuning size mismatch vs pre-release PDB");
}
