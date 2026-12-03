#pragma once
#include "EA/Text/Rectangle.h"
#include "eastl/rbtree_node_base.h"
// Generated from App1.pdb TPI stream - type_index=0x51a15, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Rectangle;
    }
}

namespace eastl {
    class rbtree_node_EA__Text__Rectangle_ : public eastl::rbtree_node_base
    {
    public:
        EA::Text::Rectangle mValue;  // 0x10
        rbtree_node_EA__Text__Rectangle_();
    };

    static_assert(sizeof(rbtree_node_EA__Text__Rectangle_) == 0x20, "eastl::rbtree_node_EA__Text__Rectangle_ size mismatch vs pre-release PDB");
}
