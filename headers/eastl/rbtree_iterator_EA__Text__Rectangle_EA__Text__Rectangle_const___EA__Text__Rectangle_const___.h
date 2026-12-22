#pragma once
namespace EA { namespace Text { class Rectangle; }}
namespace eastl { class rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle___EA__Text__Rectangle___; }
namespace eastl { class rbtree_node_EA__Text__Rectangle_; }
#include "eastl/rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle___EA__Text__Rectangle___.h"
#include "eastl/rbtree_node_EA__Text__Rectangle_.h"
// Generated from App1.pdb TPI stream - type_index=0x5182a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___
    {
    public:
        eastl::rbtree_node_EA__Text__Rectangle_ * mpNode;  // 0x0
        rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___(const eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle___EA__Text__Rectangle___ *);
        rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___(const eastl::rbtree_node_EA__Text__Rectangle_ *);
        rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___();
        const EA::Text::Rectangle * operator*();
        const EA::Text::Rectangle * operator->();
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ operator++(int);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ * operator++();
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ operator--(int);
        eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___) == 0x4, "eastl::rbtree_iterator_EA__Text__Rectangle_EA__Text__Rectangle_const___EA__Text__Rectangle_const___ size mismatch vs pre-release PDB");
}
