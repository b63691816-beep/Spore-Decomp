#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Extracted from SP::cSpatialObjectView_tEffectInfo (nested class) to break circular include.
// SP/cSpatialObjectView.h includes an eastl container of this type before cSpatialObjectView is fully parsed.
// The `using tEffectInfo = SP::cSpatialObjectView_tEffectInfo;` alias in SP/cSpatialObjectView.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cSpatialObjectView_tEffectInfo {
        public:
            unsigned int mReferenceId;  // 0x0
            unsigned int mEffectId;  // 0x4
            bool8 mbRunning;  // 0x8
            bool8 mbLooping;  // 0x9
            bool8 mbForceRun;  // 0xa
            float mActiveDistance;  // 0xc
            float mScale;  // 0x10
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpEffect;  // 0x14
            cSpatialObjectView_tEffectInfo(const SP::cSpatialObjectView_tEffectInfo *);
            cSpatialObjectView_tEffectInfo();
            ~cSpatialObjectView_tEffectInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
