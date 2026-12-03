#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x17bf6, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorTrianglePinningInfo;
}
class cSPVector3;

namespace SP {
    class cSPEditorSnapVector
    {
    public:
        cSPVector3 mNormal;  // 0x0
        cSPVector3 mOrigin;  // 0xc
        SP::cSPEditorTrianglePinningInfo * mTriangleInfo;  // 0x18
        bool8 mLockToAxis;  // 0x1c
        cSPEditorSnapVector(const SP::cSPEditorSnapVector *);
        cSPEditorSnapVector();
        ~cSPEditorSnapVector();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSnapVector) == 0x20, "SP::cSPEditorSnapVector size mismatch vs pre-release PDB");
}
