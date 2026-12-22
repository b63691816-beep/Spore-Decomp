#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "cSPVector3.h"
// Extracted from SP::cSPCreatureBase_cRangedAttack (nested class) to break circular include.
// SP/cSPCreatureBase.h includes an eastl container of this type before cSPCreatureBase is fully parsed.
// The `using cRangedAttack = SP::cSPCreatureBase_cRangedAttack;` alias in SP/cSPCreatureBase.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPCreatureBase_cRangedAttack {
        enum tState { tState__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        public:
            cSPCreatureBase_cRangedAttack(const SP::cSPCreatureBase_cRangedAttack *);
            cSPCreatureBase_cRangedAttack();
            ~cSPCreatureBase_cRangedAttack();
            void Shutdown();
            bool8 mbAlwaysHit;  // 0x0
            bool8 mbHoming;  // 0x1
            SP::cSPCreatureBase_cRangedAttack::tState mState;  // 0x4
            cSPVector3 mPosition;  // 0x8
            cSPVector3 mVelocity;  // 0x14
            unsigned int mAttackIndex;  // 0x20
            float mDistanceTraveled;  // 0x24
            EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x28
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpTrailEffect;  // 0x2c
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpHitEffect;  // 0x30
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
