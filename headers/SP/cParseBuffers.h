#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x19d57, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector2;
class cSPVector3;

namespace SP {
    class cParseBuffers
    {
    public:
        cSPVector2 vec2;  // 0x0
        cSPVector3 vec3;  // 0x8
        cSPMatrix3 mat3;  // 0x14
        cParseBuffers(const SP::cParseBuffers *);
        cParseBuffers();
    };

    static_assert(sizeof(cParseBuffers) == 0x38, "SP::cParseBuffers size mismatch vs pre-release PDB");
}
