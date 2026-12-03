#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1634b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MemoryPool;
}
namespace SP {
    class SphereTreeNode;
}

namespace SP {
    class cSPSphereTree
    {
    public:
        unsigned int id;  // 0x0
        SP::MemoryPool * pNodePool;  // 0x4
        SP::SphereTreeNode * pNodeRoot;  // 0x8
        SP::SphereTreeNode * pNodeUnattachedRoot;  // 0xc
    };

    static_assert(sizeof(cSPSphereTree) == 0x10, "SP::cSPSphereTree size mismatch vs pre-release PDB");
}
