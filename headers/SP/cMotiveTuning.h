#pragma once
// Generated from App1.pdb TPI stream - type_index=0x20247, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMotiveTuning
    {
    public:
        cMotiveTuning();
        void Init(unsigned int);
        float mMotiveMax;  // 0x0
        float mMotiveMin;  // 0x4
        float mMotiveHigh;  // 0x8
        float mMotiveLow;  // 0xc
        float mMotiveCritical;  // 0x10
        float mMotiveTakeAction;  // 0x14
        float mHungerDrain;  // 0x18
        float mStarvationPain;  // 0x1c
        float mRestingHealthRecovery;  // 0x20
        float mHealingHealthRecovery;  // 0x24
        float mPosseHealthRecovery;  // 0x28
        float mTribeHungerDrain;  // 0x2c
        float mHungerDecayDelay;  // 0x30
        float mHealthRecoveryNoDamageTime;  // 0x34
        float mHealthRecoveryNoDamageMultiplier;  // 0x38
        float mHungerCostForBuildNest;  // 0x3c
        float mCreatureHungerSatisfiedPerMeat;  // 0x40
        float mCreatureHungerSatisfiedPerFruit;  // 0x44
        float mCreatureHungerSatisfiedPerEgg;  // 0x48
        float mNPCStartingHungerMin;  // 0x4c
        float mNPCStartingHungerMax;  // 0x50
        float mNPCStartingHealthMin;  // 0x54
        float mNPCStartingHealthMax;  // 0x58
        float kDiminishingReturn;  // 0x5c
        float kThresholdForDisplay;  // 0x60
        float kFeastDelta;  // 0x64
        unsigned int kFeastDuration;  // 0x68
        float kPartyDelta;  // 0x6c
        unsigned int kPartyDuration;  // 0x70
        float kNewPositiveEventDelta;  // 0x74
        unsigned int kNewPositiveEventDuration;  // 0x78
        float kNewNegativeEventDelta;  // 0x7c
        unsigned int kNewNegativeEventDuration;  // 0x80
        float kRecentAttackDelta;  // 0x84
        unsigned int kRecentAttackDuration;  // 0x88
        float kFoodShortageDelta;  // 0x8c
        float kFoodSurplusDelta;  // 0x90
        float kCreaturesToFoodRatioMin;  // 0x94
        float kCreaturesToFoodRatioMax;  // 0x98
        float kHousingShortageDelta;  // 0x9c
        float kHousingSurplusDelta;  // 0xa0
        float kCreaturesToHousingRatioMin;  // 0xa4
        float kCreaturesToHousingRatioMax;  // 0xa8
        float kRubbleDelta;  // 0xac
        float kRubbleToUseableBuildingRatioMin;  // 0xb0
        float kRubbleToUseableBuildingRatioMax;  // 0xb4
        float kDecoNeed;  // 0xb8
        float kDecoSurplusDelta;  // 0xbc
        float kDecoShortageDelta;  // 0xc0
        float kDecorationToNeedRatioMin;  // 0xc4
        float kDecorationToNeedRatioMax;  // 0xc8
    protected:
        void SetValues(unsigned int);
    };

    static_assert(sizeof(cMotiveTuning) == 0xcc, "SP::cMotiveTuning size mismatch vs pre-release PDB");
}
