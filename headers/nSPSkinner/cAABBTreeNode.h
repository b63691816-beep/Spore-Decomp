#pragma once
#include "cSPBoundingBox.h"
// Generated from App1.pdb TPI stream - type_index=0x38e97, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;
namespace nSPSkinner {
    class cAABBTreeNode;
}

namespace nSPSkinner {
    class cAABBTreeNode
    {
    public:
        static const unsigned int kPointerMask;  // static const/member (value not captured)
        cSPBoundingBox mBounds;  // 0x0
        union { // overlapping PDB members (flattened union)
            nSPSkinner::cAABBTreeNode * mChildren[8];  // 0x18
            unsigned int * mpTriIdxs;  // 0x18
        };
        unsigned int mTriCount;  // 0x1c
        cAABBTreeNode(const nSPSkinner::cAABBTreeNode *);
        cAABBTreeNode();
    };

    static_assert(sizeof(cAABBTreeNode) == 0x20, "nSPSkinner::cAABBTreeNode size mismatch vs pre-release PDB");
}
