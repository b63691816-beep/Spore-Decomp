#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class rbtree_node_EA__ResourceMan__Key_; }
#include "eastl/rbtree_node_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x2307c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___
    {
    public:
        eastl::rbtree_node_EA__ResourceMan__Key_ * mpNode;  // 0x0
        rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___(const eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ *);
        rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___(const eastl::rbtree_node_EA__ResourceMan__Key_ *);
        rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___();
        EA::ResourceMan::Key * operator*();
        EA::ResourceMan::Key * operator->();
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ operator++(int);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ * operator++();
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ operator--(int);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___) == 0x4, "eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___ size mismatch vs pre-release PDB");
}
