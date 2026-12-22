#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x57a56, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCell
    {
    public:
        unsigned short mMinHeight;  // 0x0
        unsigned short mMaxHeight;  // 0x2
        unsigned short mTypeMask;  // 0x4
        short mActiveSlot;  // 0x6
        short mActiveChildren;  // 0x8
        rw::math::fpu::Vector3Template_float_0_ mDirection;  // 0xc
        cCell(const SP::cCell *);
        cCell();
    };

    static_assert(sizeof(cCell) == 0x18, "SP::cCell size mismatch vs pre-release PDB");
}
