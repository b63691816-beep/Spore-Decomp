#pragma once
// Extracted from SP/cSPUISocialRainbow.h (Fix#41: nested class dumped inline,
// but eastl fixed_vector wrapper for it is #included before the owner class body).

namespace SP {
    class cSPUISocialRainbow_cRound
    {
    public:
        float mArcTo;  // 0x0
        float mNumSegments;  // 0x4
        unsigned int mColor;  // 0x8
        float mRate;  // 0xc
    };
}
