#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "SP/cVignette.h"
#include "cSPVector3.h"
// Extracted from SP::cVignetteManager_tVignetteInstance (nested class) to break circular include.
// SP/cVignetteManager.h includes an eastl container of this type before cVignetteManager is fully parsed.
// The `using tVignetteInstance = SP::cVignetteManager_tVignetteInstance;` alias in SP/cVignetteManager.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cVignetteManager_tVignetteInstance {
        public:
            unsigned int mId;  // 0x0
            cSPVector3 mCenter;  // 0x4
            cSPVector3 mFacing;  // 0x10
            float mElapsedTime;  // 0x1c
            SP::cVignette mTemplate;  // 0x20
            bool8 mbGathered;  // 0x7b8
            bool8 mbFinished;  // 0x7b9
            unsigned int mState;  // 0x7bc
            int mActorsRequired;  // 0x7c0
            spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSPCreatureBase_,32> mActors;  // 0x7c4
            spstl::sp_fixed_vector<int,16> mSequenceEntryIndex;  // 0x858
            unsigned int mSlotId;  // 0x8ac
            spstl::sp_fixed_vector<unsigned int,16> mVoxIds;  // 0x8b0
            spstl::sp_fixed_vector<EA::AutoRefCount_EA__Swarm__cIVisualEffect_,4> mEffects;  // 0x904
            cVignetteManager_tVignetteInstance(const SP::cVignetteManager_tVignetteInstance *);
            cVignetteManager_tVignetteInstance();
            ~cVignetteManager_tVignetteInstance();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
