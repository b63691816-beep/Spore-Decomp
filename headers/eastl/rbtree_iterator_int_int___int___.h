#pragma once
namespace eastl { class rbtree_node_int_; }
#include "eastl/rbtree_node_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x24f25, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_int_int___int___
    {
    public:
        eastl::rbtree_node_int_ * mpNode;  // 0x0
        rbtree_iterator_int_int___int___(const eastl::rbtree_iterator_int_int___int___ *);
        rbtree_iterator_int_int___int___(const eastl::rbtree_node_int_ *);
        rbtree_iterator_int_int___int___();
        int * operator*();
        int * operator->();
        eastl::rbtree_iterator_int_int___int___ operator++(int);
        eastl::rbtree_iterator_int_int___int___ * operator++();
        eastl::rbtree_iterator_int_int___int___ operator--(int);
        eastl::rbtree_iterator_int_int___int___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_int_int___int___) == 0x4, "eastl::rbtree_iterator_int_int___int___ size mismatch vs pre-release PDB");
}
