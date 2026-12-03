#pragma once
#include "cSPMatrix4.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x20e3b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugDraw;
}

namespace SP {
    class cAutoDDTransform
    {
    public:
        cAutoDDTransform(SP::cDebugDraw *, const cSPTransform *);
        cAutoDDTransform(SP::cDebugDraw *, const cSPMatrix4 *);
        cAutoDDTransform(SP::cDebugDraw *, const float *);
        ~cAutoDDTransform();
        SP::cDebugDraw * mParent;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAutoDDTransform) == 0x4, "SP::cAutoDDTransform size mismatch vs pre-release PDB");
}
