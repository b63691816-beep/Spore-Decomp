#pragma once
#include "EA/COM/InterfaceId.h"
#include "eastl/rbtree_node_base.h"
// Generated from App1.pdb TPI stream - type_index=0x317b9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum InterfaceId;
    }
}

namespace eastl {
    class rbtree_node_enum_EA__COM__InterfaceId_ : public eastl::rbtree_node_base
    {
    public:
        EA::COM::InterfaceId mValue;  // 0x10
    };

    static_assert(sizeof(rbtree_node_enum_EA__COM__InterfaceId_) == 0x14, "eastl::rbtree_node_enum_EA__COM__InterfaceId_ size mismatch vs pre-release PDB");
}
