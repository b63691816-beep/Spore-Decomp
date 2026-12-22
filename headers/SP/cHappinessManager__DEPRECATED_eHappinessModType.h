#pragma once
// Extracted from SP::cHappinessManager__DEPRECATED::eHappinessModType (nested enum) to break circular include.
// Wrapped in a scope struct so enumerators stay scoped; owner re-exports them and aliases the type.
namespace SP {
    struct cHappinessManager__DEPRECATED_eHappinessModType_Scope {
        enum eHappinessModType {
            kModEvent = 0,
            kModConstant = 1,
        };
    };
}
