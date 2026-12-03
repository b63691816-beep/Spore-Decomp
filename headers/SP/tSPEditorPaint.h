#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x178a5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class tSPEditorPaint
    {
    public:
        unsigned int mPaint;  // 0x0
        cSPColorRGB mColor1;  // 0x4
        cSPColorRGB mColor2;  // 0x10
        tSPEditorPaint(const SP::tSPEditorPaint *);
        tSPEditorPaint(const unsigned int, const cSPColorRGB *, const cSPColorRGB *);
        tSPEditorPaint();
        bool8 operator<(const SP::tSPEditorPaint *);
    };

    static_assert(sizeof(tSPEditorPaint) == 0x1c, "SP::tSPEditorPaint size mismatch vs pre-release PDB");
}
