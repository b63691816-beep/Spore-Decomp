#pragma once
#include "cSPVector2.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12a6f, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cTribeTuningData
    {
    public:
        cTribeTuningData(const SP::cTribeTuningData *);
        cTribeTuningData();
        ~cTribeTuningData();
        void Init();
        int GetNewTribeFood();
        int GetPopulationStart();
        int GetFlavorIdleMin();
        int GetFlavorIdleMax();
        float GetGameSpeed(int);
        float GetGotoWaitTime();
        float GetHutLevel1Health();
        float GetHutLevel2Health();
        float GetHutLevel3Health();
        float GetHutHiDamage();
        float GetHutLoDamage();
        float GetToolHiDamage();
        float GetToolLoDamage();
        unsigned int GetRepairDelayMs();
        int GetMatingTimer(int);
        float GetBaseTribeMemberScale(float);
        cSPVector2 kSizeLimits;  // 0x0
        float kChieftainScaleMultiplier;  // 0x8
        float kChieftainDamageScaleMultiplier;  // 0xc
        float kChieftainHealthScaleMultiplier;  // 0x10
        float kChieftainDefendDistanceMin;  // 0x14
        float kChieftainDefendDistanceMax;  // 0x18
        float kJumpMaxDistance;  // 0x1c
        float kGlideTime;  // 0x20
        cSPVector2 kHoverInterval;  // 0x24
        cSPVector2 kJumpInterval;  // 0x2c
        cSPVector2 kTimeBetweenAttacks;  // 0x34
        cSPVector2 kTimeBetweenCombatMovement;  // 0x3c
        cSPVector2 kTimeBetweenTargetCheck;  // 0x44
        float kMaxFishingDistance;  // 0x4c
        float kMaxForagingDistance;  // 0x50
        float kMaxDistanceSprintCatchUp;  // 0x54
        float kInitialTribeZoningRadius;  // 0x58
        float kNewToolReactionTime;  // 0x5c
        unsigned int kMaxNumDomesticatedAnimals;  // 0x60
        float kMiniMapZoom;  // 0x64
        unsigned int kSPCamReturnWaitTime;  // 0x68
        unsigned int kSPCamReturnVerbTime;  // 0x6c
        float kBallisticCamDistanceMin;  // 0x70
        float kRepairRate;  // 0x74
        float kTribePercentBabies;  // 0x78
        EA::AutoRefCount_SP__cPropertyList_ mpTribeTuningPropList;  // 0x7c
        EA::AutoRefCount_SP__cPropertyList_ mpTribePropList;  // 0x80
        EA::AutoRefCount_SP__cPropertyList_ mpCommunityEditorPropList;  // 0x84
        EA::AutoRefCount_SP__cPropertyList_ mpTribeHitHutPropList;  // 0x88
        float mEatFoodPerSecond;  // 0x8c
        float mEatHungerPerFood;  // 0x90
        float mEatHungerPerSecond;  // 0x94
        float mEatHealthPerFood;  // 0x98
        float mEatHealthPerSecond;  // 0x9c
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mTreeSmackYield;  // 0xa0
        uint64 mTimeBeforeBabyGrowsUp_ms;  // 0xc0
        uint64 mBabyGrowthBoost_ms;  // 0xc8
        float mCarryBundleAmountMax;  // 0xd0
        float mCarryBundleAmountMax_Fruit;  // 0xd4
        float mCarryBundleAmountMax_Meat;  // 0xd8
        float mCarryBundleAmountMax_Fish;  // 0xdc
        float mCarryBundleAmountMax_Eggs;  // 0xe0
        float mCarryBundleAmountMax_Gift;  // 0xe4
        float kMultiplierPerSocialLevel;  // 0xe8
        float kAmountToFeedWildAnimals;  // 0xec
        float kScoreContributionPerTool;  // 0xf0
        float kScoreContributionPerCreature;  // 0xf4
        float kScoreContributionPerAccessoryLevel;  // 0xf8
        float kScoreContributionForHoldingTool;  // 0xfc
        float kScoreContributionForChieftain;  // 0x100
        float kSocialNeutralScoreThreshold;  // 0x104
        float kSocialPositiveScoreThreshold;  // 0x108
        float kSocialRelationshipImprovement;  // 0x10c
        float kToolScaleHeightRatio;  // 0x110
    private:
        int mNewTribeFood;  // 0x114
        int mPopulationStart;  // 0x118
        int mFlavorIdleMin;  // 0x11c
        int mFlavorIdleMax;  // 0x120
        float mGameSpeeds[4];  // 0x124  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        float mGotoWaitTime;  // 0x134
        float mTribeHutLevel1Health;  // 0x138
        float mTribeHutLevel2Health;  // 0x13c
        float mTribeHutLevel3Health;  // 0x140
        float mTribeToolHiDamage;  // 0x144
        float mTribeToolLoDamage;  // 0x148
        float mTribeHutHiDamage;  // 0x14c
        float mTribeHutLoDamage;  // 0x150
        float mTribeRaidRazeRatio;  // 0x154
        float mTribeRazeToolRatio;  // 0x158
        unsigned int mRepairDelayMs;  // 0x15c
        int mMatingTimer[60];  // 0x160
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeTuningData) == 0x1a0, "SP::cTribeTuningData size mismatch vs pre-release PDB");
}
