#pragma once
namespace eastl { class rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___; }
namespace eastl { class rbtree_node_unsigned_long_; }
#include "eastl/rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___.h"
#include "eastl/rbtree_node_unsigned_long_.h"
// Generated from App1.pdb TPI stream - type_index=0x59213, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___
    {
    public:
        eastl::rbtree_node_unsigned_long_ * mpNode;  // 0x0
        rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___(const eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ *);
        rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___(const eastl::rbtree_node_unsigned_long_ *);
        rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___();
        const unsigned long * operator*();
        const unsigned long * operator->();
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ operator++(int);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ * operator++();
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ operator--(int);
        eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___) == 0x4, "eastl::rbtree_iterator_unsigned_long_unsigned_long_const___unsigned_long_const___ size mismatch vs pre-release PDB");
}
