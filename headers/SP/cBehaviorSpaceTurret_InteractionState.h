#pragma once
// Extracted from SP::cBehaviorSpaceTurret (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped (unscoped hoist collides with other enumerators in SP).
// The `using InteractionState = ...` alias in SP/cBehaviorSpaceTurret.h preserves the original nested-name spelling.
namespace SP {
    struct cBehaviorSpaceTurret_InteractionState_Scope {
        enum InteractionState {
            kScanning = 0,
            kAntiAirFire = 1,
            kGroundFire = 2,
        };
    };
}
