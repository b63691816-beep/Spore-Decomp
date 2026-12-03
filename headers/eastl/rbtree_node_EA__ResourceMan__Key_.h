#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/rbtree_node_base.h"
// Generated from App1.pdb TPI stream - type_index=0x23053, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class rbtree_node_EA__ResourceMan__Key_ : public eastl::rbtree_node_base
    {
    public:
        EA::ResourceMan::Key mValue;  // 0x10
        rbtree_node_EA__ResourceMan__Key_();
    };

    static_assert(sizeof(rbtree_node_EA__ResourceMan__Key_) == 0x1c, "eastl::rbtree_node_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
