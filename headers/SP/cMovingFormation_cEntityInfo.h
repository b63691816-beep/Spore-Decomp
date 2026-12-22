#pragma once
#include "cSPVector3.h"
// Extracted from SP::cMovingFormation (nested class) to break circular include.
// SP/cMovingFormation.h includes an eastl container of this type before cMovingFormation is fully parsed.
// The `using cEntityInfo = SP::cMovingFormation_cEntityInfo;` alias in SP/cMovingFormation.h preserves the original nested-name spelling.
namespace SP {
    class cMovingFormation_cEntityInfo
    {
    public:
        cMovingFormation_cEntityInfo(const SP::cMovingFormation_cEntityInfo *);
        cMovingFormation_cEntityInfo();
        float mDoneTime;  // 0x0
        cSPVector3 mFinalDestination;  // 0x4
        cSPVector3 mCurrentDestination;  // 0x10
    };
}
