#pragma once
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
// Generated from App1.pdb TPI stream - type_index=0x49471, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitModelElement
    {
    public:
        EA::AutoRefCount_SP__cMeshData_ mMesh;  // 0x0
        int mMaterialIndex;  // 0x4
        cSplitModelElement(const SP::cSplitModelElement *);
        cSplitModelElement(SP::cMeshData *, int);
        cSplitModelElement();
        ~cSplitModelElement();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSplitModelElement) == 0x8, "SP::cSplitModelElement size mismatch vs pre-release PDB");
}
