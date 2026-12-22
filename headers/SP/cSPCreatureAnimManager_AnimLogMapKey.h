#pragma once
// Extracted from SP::SP::cSPCreatureAnimManager (nested class) to break circular include.
// SP/cSPCreatureAnimManager.h includes an eastl container of this type before cSPCreatureAnimManager is fully parsed.
// The `using AnimLogMapKey = SP::cSPCreatureAnimManager_AnimLogMapKey;` alias in SP/cSPCreatureAnimManager.h preserves the original nested-name spelling.
namespace SP {
    class cSPCreatureAnimManager_AnimLogMapKey
    {
    public:
        unsigned int mInstanceId;  // 0x0
        unsigned int mAnimListId;  // 0x4
        unsigned int mGameMode;  // 0x8
        unsigned char mBrainLevel;  // 0xc
        unsigned char mIsAvatar;  // 0xd
        unsigned short mPadding;  // 0xe
        cSPCreatureAnimManager_AnimLogMapKey(unsigned int, unsigned int, unsigned int, unsigned char, unsigned char);
    };
}
