#pragma once
#include "cSPBoundingBox.h"
// Generated from App1.pdb TPI stream - type_index=0x192f2, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cQuadtreeNode;
}
class cSPBoundingBox;

namespace SP {
    class cQuadtreeNode
    {
    public:
        SP::cQuadtreeNode * parent;  // 0x0
        SP::cQuadtreeNode * children[4];  // 0x4  (was [16] in PDB dump: dim was bytes, sizeof(SP::cQuadtreeNode *)=4)
        cSPBoundingBox bounds;  // 0x14
        cQuadtreeNode(const SP::cQuadtreeNode *);
        cQuadtreeNode();
    };

    static_assert(sizeof(cQuadtreeNode) == 0x2c, "SP::cQuadtreeNode size mismatch vs pre-release PDB");
}
