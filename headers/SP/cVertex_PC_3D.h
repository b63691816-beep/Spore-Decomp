#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4586d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBATag;
class cSPVector3;

namespace SP {
    class cVertex_PC_3D
    {
    public:
        cSPVector3 mPosition;  // 0x0
        RwRGBATag mColour;  // 0xc
        cVertex_PC_3D(const SP::cVertex_PC_3D *);
        cVertex_PC_3D();
    };

    static_assert(sizeof(cVertex_PC_3D) == 0x10, "SP::cVertex_PC_3D size mismatch vs pre-release PDB");
}
