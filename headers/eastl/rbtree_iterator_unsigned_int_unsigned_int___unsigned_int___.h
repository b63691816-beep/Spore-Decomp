#pragma once
namespace eastl { class rbtree_node_unsigned_int_; }
#include "eastl/rbtree_node_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x23722, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___
    {
    public:
        eastl::rbtree_node_unsigned_int_ * mpNode;  // 0x0
        rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___(const eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ *);
        rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___(const eastl::rbtree_node_unsigned_int_ *);
        rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___();
        unsigned int * operator*();
        unsigned int * operator->();
        eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ operator++(int);
        eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ * operator++();
        eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ operator--(int);
        eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___) == 0x4, "eastl::rbtree_iterator_unsigned_int_unsigned_int___unsigned_int___ size mismatch vs pre-release PDB");
}
