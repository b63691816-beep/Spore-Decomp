#pragma once
// Structural gap: cSPUIAnimator's own body is never dumped, but its nested
// cAnimation type IS indirectly confirmed: cSPUIAnimationSequence::cAnimInfo
// (a wrongly-flattened top-level namespace, real owner is
// cSPUIAnimator::cAnimationSequence) has mAnimation @0x4 -> mpObject @0x84,
// giving an exact stride of 0x80 for cAnimation.
// cSPUIAnimator itself: sole by-value site is
// cSPUISocialRainbow::mAnimator (@0x38 -> mpAnimationObject @0x50),
// giving an exact stride of 0x18.
// cAnimationInfo is only ever referenced by-pointer (eastl vector wrapper) -
// forward-declare only, no definition needed.
class cSPUIAnimator {
public:
    class cAnimation {
        unsigned char __opaque[0x80];
    public:
        enum eAction { eAction__opaque = 0x7fffffff };
    };
    class cAnimationInfo;
private:
    unsigned char __opaque[0x18];
};
