#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x366bf, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cModelVertexData
    {
    public:
        cSPVector3 mPosition;  // 0x0
        cModelVertexData(const SP::cModelVertexData *);
        cModelVertexData();
    };

    static_assert(sizeof(cModelVertexData) == 0xc, "SP::cModelVertexData size mismatch vs pre-release PDB");
}
