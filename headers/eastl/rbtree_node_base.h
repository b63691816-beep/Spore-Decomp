#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4137, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_node_base
    {
    public:
        eastl::rbtree_node_base * mpNodeRight;  // 0x0
        eastl::rbtree_node_base * mpNodeLeft;  // 0x4
        eastl::rbtree_node_base * mpNodeParent;  // 0x8
        char mColor;  // 0xc
    };

    static_assert(sizeof(rbtree_node_base) == 0x10, "eastl::rbtree_node_base size mismatch vs pre-release PDB");
}
