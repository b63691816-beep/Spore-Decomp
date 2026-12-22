#pragma once
#include "SP/NodeType.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x16355, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum NodeType;
}
namespace SP {
    class SphereTreeNode;
}
class cSPVector3;

namespace SP {
    class SphereTreeNode
    {
    public:
        cSPVector3 p;  // 0x0
        float r;  // 0xc
        SP::SphereTreeNode * parent;  // 0x10
        union {  // views of the same storage (PDB dump had them flattened)
            SP::SphereTreeNode * children[2];  // 0x14  // was [8]: dim was bytes
            struct {
                SP::NodeType nodeType;  // 0x14
                int data;  // 0x18
            };
            SP::SphereTreeNode * next;  // 0x14
        };
        SphereTreeNode(const SP::SphereTreeNode *);
        SphereTreeNode();
    };

    static_assert(sizeof(SphereTreeNode) == 0x1c, "SP::SphereTreeNode size mismatch vs pre-release PDB");
}
