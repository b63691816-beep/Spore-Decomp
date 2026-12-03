#pragma once
#include "cSPVector2.h"

// Extracted from nSPSkinner::cPaintList::Vertex (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cPaintList_Vertex
    {
    public:
        cSPVector2 mPosition;  // 0x0
        unsigned int mDiffuse;  // 0x8
        unsigned int mSpecBump;  // 0xc
        cSPVector2 mUV;  // 0x10
        float mFade;  // 0x18
        cPaintList_Vertex(const nSPSkinner::cPaintList_Vertex *);
        cPaintList_Vertex(const cSPVector2 *, unsigned int, unsigned int, const cSPVector2 *, float);
        cPaintList_Vertex();
    };
}
