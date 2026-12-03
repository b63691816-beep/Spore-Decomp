#pragma once
// Extracted from nSPSkinner::cPaintVarEvalList::Entry (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cPaintVarEvalList_Entry
    {
    public:
        float mRangeMin;  // 0x0
        float mRangeMax;  // 0x4
        float mValueMin;  // 0x8
        float mValueMax;  // 0xc
        unsigned char mVariable;  // 0x10
        unsigned char mVarModIdx;  // 0x11
        unsigned char mApplyMode;  // 0x12
        unsigned char mEdgeMode;  // 0x13
    };
}
