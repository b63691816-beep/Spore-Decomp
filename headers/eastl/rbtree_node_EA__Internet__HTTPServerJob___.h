#pragma once
#include "eastl/rbtree_node_base.h"
// Generated from App1.pdb TPI stream - type_index=0x5524d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPServerJob;
    }
}

namespace eastl {
    class rbtree_node_EA__Internet__HTTPServerJob___ : public eastl::rbtree_node_base
    {
    public:
        EA::Internet::HTTPServerJob * mValue;  // 0x10
    };

    static_assert(sizeof(rbtree_node_EA__Internet__HTTPServerJob___) == 0x14, "eastl::rbtree_node_EA__Internet__HTTPServerJob___ size mismatch vs pre-release PDB");
}
