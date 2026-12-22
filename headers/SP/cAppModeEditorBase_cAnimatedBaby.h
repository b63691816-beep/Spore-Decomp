#pragma once
#include "cSPVector3.h"
// Extracted from SP/cAppModeEditorBase.h (Fix#41: nested class dumped inline,
// but eastl vector wrapper for it is #included before the owner class body).

namespace SP {
    class cAppModeEditorBase_cAnimatedBaby
    {
    public:
        unsigned int mID;  // 0x0
        float mIdleTimer;  // 0x4
        float mNextTime;  // 0x8
        cSPVector3 mPositionOffset;  // 0xc
        bool8 mIsWalking;  // 0x18
        bool8 mJustSpawned;  // 0x19
        bool8 mInButtonEvent;  // 0x1a
        char mSittingMode;  // 0x1b
        char mCallingMode;  // 0x1c
        float mEventStartTime;  // 0x20
        float mAnimChangeTime;  // 0x24
        float mCallEffectStartTime;  // 0x28
        unsigned int mSocialCallEffectID;  // 0x2c
        cAppModeEditorBase_cAnimatedBaby(const SP::cAppModeEditorBase_cAnimatedBaby *);
        cAppModeEditorBase_cAnimatedBaby();
    };
}
