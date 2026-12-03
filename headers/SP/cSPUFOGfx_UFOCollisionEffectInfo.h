#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Extracted from SP::cSPUFOGfx_UFOCollisionEffectInfo (nested class) to break circular include.
// SP/cSPUFOGfx.h includes an eastl container of this type before cSPUFOGfx is fully parsed.
// The `using UFOCollisionEffectInfo = SP::cSPUFOGfx_UFOCollisionEffectInfo;` alias in SP/cSPUFOGfx.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSPUFOGfx_UFOCollisionEffectInfo {
        public:
            cSPVector3 mOffsetFromUFO;  // 0x0
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCollisionEffect;  // 0xc
            cSPUFOGfx_UFOCollisionEffectInfo(const SP::cSPUFOGfx_UFOCollisionEffectInfo *);
            cSPUFOGfx_UFOCollisionEffectInfo();
            ~cSPUFOGfx_UFOCollisionEffectInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
