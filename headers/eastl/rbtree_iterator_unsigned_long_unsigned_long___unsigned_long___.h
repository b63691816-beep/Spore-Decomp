#pragma once
namespace eastl { class rbtree_node_unsigned_long_; }
#include "eastl/rbtree_node_unsigned_long_.h"
// Generated from App1.pdb TPI stream - type_index=0x590ab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___
    {
    public:
        eastl::rbtree_node_unsigned_long_ * mpNode;  // 0x0
        rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___(const eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ *);
        rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___(const eastl::rbtree_node_unsigned_long_ *);
        rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___();
        unsigned long * operator*();
        unsigned long * operator->();
        eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ operator++(int);
        eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ * operator++();
        eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ operator--(int);
        eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___) == 0x4, "eastl::rbtree_iterator_unsigned_long_unsigned_long___unsigned_long___ size mismatch vs pre-release PDB");
}
