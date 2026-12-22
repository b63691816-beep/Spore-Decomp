#pragma once
#include "eastl/rbtree_node_base.h"
// Generated from App1.pdb TPI stream - type_index=0x52350, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFiles;
    }
}

namespace eastl {
    class rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ : public eastl::rbtree_node_base
    {
    public:
        EA::ResourceMan::DatabaseDirectoryFiles * mValue;  // 0x10
    };

    static_assert(sizeof(rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___) == 0x14, "eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ size mismatch vs pre-release PDB");
}
