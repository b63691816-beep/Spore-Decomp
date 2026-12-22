#pragma once
#include "cSPColorRGBA.h"
#include "SP/cDebugDraw.h"
#include "eastl/fixed_string_wchar_t_128_1_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x45863, size=0x134
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cTextLine
    {
    public:
        eastl::fixed_string_wchar_t_128_1_ mText;  // 0x0
        float mX;  // 0x114
        float mY;  // 0x118
        SP::cDebugDraw::tFontType mFontType;  // 0x11c
        float mPointSize;  // 0x120
        cSPColorRGB mColour;  // 0x124
        float mAlpha;  // 0x130
        cTextLine(const SP::cTextLine *);
        cTextLine();
        ~cTextLine();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextLine) == 0x134, "SP::cTextLine size mismatch vs pre-release PDB");
}
