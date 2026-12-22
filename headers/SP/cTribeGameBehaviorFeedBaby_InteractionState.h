#pragma once
// Extracted from SP::cTribeGameBehaviorFeedBaby (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped (unscoped hoist collides with other enumerators in SP).
// The `using InteractionState = ...` alias in SP/cTribeGameBehaviorFeedBaby.h preserves the original nested-name spelling.
namespace SP {
    struct cTribeGameBehaviorFeedBaby_InteractionState_Scope {
        enum InteractionState {
            kBegin = 0,
            kGoToFood = 1,
            kGiveFood = 2,
            kAcceptFood = 3,
            kGrow = 4,
        };
    };
}
