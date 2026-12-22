#pragma once
#include "SP/cGonzagoTimer.h"
// Extracted from SP::SP::cHappinessManager__DEPRECATED (nested class) to break circular include.
// SP/cHappinessManager__DEPRECATED.h includes an eastl container of this type before cHappinessManager__DEPRECATED is fully parsed.
// The `using cHappinessEvent = SP::cHappinessManager__DEPRECATED_cHappinessEvent;` alias in SP/cHappinessManager__DEPRECATED.h preserves the original nested-name spelling.
namespace SP {
    class cHappinessManager__DEPRECATED_cHappinessEvent
    {
    public:
        float mCurrentHappiness;  // 0x0
        SP::cGonzagoTimer mTimer;  // 0x8
        cHappinessManager__DEPRECATED_cHappinessEvent(const SP::cHappinessManager__DEPRECATED_cHappinessEvent *);
        cHappinessManager__DEPRECATED_cHappinessEvent(float);
        cHappinessManager__DEPRECATED_cHappinessEvent();
        ~cHappinessManager__DEPRECATED_cHappinessEvent();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
