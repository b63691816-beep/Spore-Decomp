#pragma once
// Extracted from SP::cTribeGameBehaviorFish (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped (unscoped hoist collides with other enumerators in SP).
// The `using InteractionState = ...` alias in SP/cTribeGameBehaviorFish.h preserves the original nested-name spelling.
namespace SP {
    struct cTribeGameBehaviorFish_InteractionState_Scope {
        enum InteractionState {
            kFishBegin = 0,
            kFishWaterOrLand = 1,
            kFishGoToLandNearWater = 2,
            kFishGoToWater = 3,
            kFishCheckTool = 4,
            kFishReadyTool = 5,
            kFishStartIdle = 6,
            kFishIdle = 7,
            kFishLooping = 8,
            kFishAction = 9,
            kFishOnTool = 10,
            kFishDump = 11,
            kFishDump2 = 12,
            kFishResult = 13,
            kFishLoop = 14,
            kFishPackUp = 15,
            kFishPickupFish = 16,
            kFishPickupFish2 = 17,
            kFishFishToHand = 18,
            kFishCarryHome = 19,
            kFishReturning = 20,
            kFishDetachFood = 21,
            kFishEating = 22,
            kEatStatePickup = 23,
            kEatState = 24,
            kEatStateFoodInHand = 25,
            kEatStateLoop = 26,
        };
    };
}
