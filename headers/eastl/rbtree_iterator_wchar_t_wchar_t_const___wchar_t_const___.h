#pragma once
namespace eastl { class rbtree_iterator_wchar_t_wchar_t___wchar_t___; }
namespace eastl { class rbtree_node_wchar_t_; }
#include "eastl/rbtree_iterator_wchar_t_wchar_t___wchar_t___.h"
#include "eastl/rbtree_node_wchar_t_.h"
// Generated from App1.pdb TPI stream - type_index=0x3d98a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___
    {
    public:
        eastl::rbtree_node_wchar_t_ * mpNode;  // 0x0
        rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___(const eastl::rbtree_iterator_wchar_t_wchar_t___wchar_t___ *);
        rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___(const eastl::rbtree_node_wchar_t_ *);
        rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___();
        const wchar_t * operator*();
        const wchar_t * operator->();
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ operator++(int);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ * operator++();
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ operator--(int);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___) == 0x4, "eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ size mismatch vs pre-release PDB");
}
