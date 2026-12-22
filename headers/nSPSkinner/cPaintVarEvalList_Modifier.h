#pragma once
#include "cSPVector3.h"

// Extracted from nSPSkinner::cPaintVarEvalList::Modifier (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cPaintVarEvalList_Modifier
    {
    public:
        cSPVector3 mVec;  // 0x0
        unsigned char mModType;  // 0xc
        unsigned char mVariable;  // 0xd
        unsigned short mCurveBegin;  // 0xe
        cPaintVarEvalList_Modifier(const nSPSkinner::cPaintVarEvalList_Modifier *);
        cPaintVarEvalList_Modifier();
    };
}
