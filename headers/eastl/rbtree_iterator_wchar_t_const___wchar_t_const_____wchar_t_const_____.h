#pragma once
namespace eastl { class rbtree_node_wchar_t_const___; }
#include "eastl/rbtree_node_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x5350b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____
    {
    public:
        eastl::rbtree_node_wchar_t_const___ * mpNode;  // 0x0
        rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____(const eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ *);
        rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____(const eastl::rbtree_node_wchar_t_const___ *);
        rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____();
        const wchar_t * * operator*();
        const wchar_t * * operator->();
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ operator++(int);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ * operator++();
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ operator--(int);
        eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____) == 0x4, "eastl::rbtree_iterator_wchar_t_const___wchar_t_const_____wchar_t_const_____ size mismatch vs pre-release PDB");
}
