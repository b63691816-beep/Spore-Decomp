#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21c10

namespace SP {
    namespace {
        enum eGatherState {
            kGatherBegin = 0,
            kGatherGotoSpecificPlant = 1,
            kGatherGoToPlant = 2,
            kGatherGathering_StartPickFruit = 3,
            kGatherGathering_PickFruit = 4,
            kGatherGathering_PickFruitFinish = 5,
            kGatherGathering_PutInBasket = 6,
            kGatherGathering_FailToReach = 7,
            kGatherGathering_FailingToReach = 8,
            kGatherSmacking_WalkToTree = 9,
            kGatherSmacking_WalkingToTree = 10,
            kGatherSmacking_PullOutSmacker = 11,
            kGatherSmacking_SmackTree = 12,
            kGatherSmacking_FinishSmackingTree = 13,
            kGatherSmacking_PutAwayTool = 14,
            kGatherSmacking_PickUpPlatter = 15,
            kGatherGathering_WalkToDroppedFruit = 16,
            kGatherGathering_WalkingToDroppedFruit = 17,
            kGatherGathering_PickUpDroppedFruit = 18,
            kGatherReturning_GoHome = 19,
            kGatherReturning_GoingHome = 20,
            kGatherReturning_EmptyingBasket = 21,
            kGatherReturning_EmptyingBasketFinish = 22,
            kGatherEating = 23,
            kEatStateFoodInHand = 24,
            kEatStateLoop = 25,
        };
    }
}
