#pragma once
// Extracted from SP::cTribeGameBehaviorBabyRetrieve (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped (unscoped hoist collides with other enumerators in SP).
// The `using InteractionState = ...` alias in SP/cTribeGameBehaviorBabyRetrieve.h preserves the original nested-name spelling.
namespace SP {
    struct cTribeGameBehaviorBabyRetrieve_InteractionState_Scope {
        enum InteractionState {
            kGoToBaby = 0,
            kFaceHut = 1,
            kBringBabyBack = 2,
        };
    };
}
