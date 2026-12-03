#pragma once
// Extracted from SP::SP::cGameModelEffect (nested class) to break circular include.
// SP/cGameModelEffect.h includes an eastl container of this type before cGameModelEffect is fully parsed.
// The `using cAnimationInfo = SP::cGameModelEffect_cAnimationInfo;` alias in SP/cGameModelEffect.h preserves the original nested-name spelling.
namespace SP {
    class cGameModelEffect_cAnimationInfo
    {
    public:
        float mAge;  // 0x0
        float mInvLength;  // 0x4
        float mCurveMultiplier;  // 0x8
    };
}
