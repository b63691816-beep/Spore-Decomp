#pragma once
// Extracted from SP::cSPUISpace::eSlotState (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped; owner re-exports them and aliases the type.
namespace SP {
    struct cSPUISpace_eSlotState_Scope {
        enum eSlotState {
            kSlotFilled = 0,
            kSlotLockedTScore = 1,
            kSlotLockedSpecies = 2,
            kSlotOpen = 3,
        };
    };
}
