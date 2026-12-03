#pragma once
// Extracted from SP::cTribeGameBehaviorParty::InteractionState (nested enum) to break circular include.
// cAgentInfo (by-value in eastl::pair) needs it before the owner body is parsed.
// Wrapped in a scope struct so the enumerators stay scoped (kNone/kInSubInteraction/... collide
// with unrelated enumerators in namespace SP if hoisted). The `using InteractionState = ...` alias in
// SP/cTribeGameBehaviorParty.h preserves the original nested-name spelling.
namespace SP {
    struct cTribeGameBehaviorParty_InteractionState_Scope {
        enum InteractionState {
            kNone = 0,
            kInSubInteraction = 1,
            kMoveToSpotOnCircle = 2,
            kWaitingInCircle = 3,
            kStartDancing = 4,
            kStartDanceMove = 5,
            kDancing = 6,
            kLastDance = 7,
        };
    };
}
