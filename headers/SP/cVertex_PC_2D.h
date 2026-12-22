#pragma once
#include "rw/Point2Template_short_.h"
// Generated from App1.pdb TPI stream - type_index=0x45867, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBATag;

namespace SP {
    class cVertex_PC_2D
    {
    public:
        rw::Point2Template_short_ mPosition;  // 0x0
        RwRGBATag mColour;  // 0x4
        cVertex_PC_2D();
    };

    static_assert(sizeof(cVertex_PC_2D) == 0x8, "SP::cVertex_PC_2D size mismatch vs pre-release PDB");
}
