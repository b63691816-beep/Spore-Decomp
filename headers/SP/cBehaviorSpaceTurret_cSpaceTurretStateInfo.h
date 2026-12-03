#pragma once
#include "EA/AutoRefCount_SP__cInteractionTarget_.h"
#include "SP/cBehaviorSpaceTurret_InteractionState.h"
// Extracted from SP::cBehaviorSpaceTurret (nested class) to break circular include.
// SP/cBehaviorSpaceTurret.h includes an eastl container of this type before cBehaviorSpaceTurret is fully parsed.
// The `using cSpaceTurretStateInfo = SP::cBehaviorSpaceTurret_cSpaceTurretStateInfo;` alias in SP/cBehaviorSpaceTurret.h preserves the original nested-name spelling.
namespace SP {
    class cBehaviorSpaceTurret_cSpaceTurretStateInfo
    {
    public:
        cBehaviorSpaceTurret_cSpaceTurretStateInfo(const SP::cBehaviorSpaceTurret_cSpaceTurretStateInfo *);
        cBehaviorSpaceTurret_cSpaceTurretStateInfo();
        SP::cBehaviorSpaceTurret_InteractionState_Scope::InteractionState mState;  // 0x0
        EA::AutoRefCount_SP__cInteractionTarget_ mpTarget;  // 0x4
        uint64 mNextMissileTime;  // 0x8
        uint64 mNextBeamTime;  // 0x10
        uint64 mBeamCutoffTime;  // 0x18
        int mBehaviorIndex;  // 0x20
        ~cBehaviorSpaceTurret_cSpaceTurretStateInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
