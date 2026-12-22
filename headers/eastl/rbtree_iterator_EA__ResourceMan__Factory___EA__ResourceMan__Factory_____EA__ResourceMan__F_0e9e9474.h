#pragma once
namespace EA { namespace ResourceMan { class Factory; }}
namespace eastl { class rbtree_node_EA__ResourceMan__Factory___; }
#include "eastl/rbtree_node_EA__ResourceMan__Factory___.h"
// Generated from App1.pdb TPI stream - type_index=0x526e4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____
    {
    public:
        eastl::rbtree_node_EA__ResourceMan__Factory___ * mpNode;  // 0x0
        rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____(const eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ *);
        rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____(const eastl::rbtree_node_EA__ResourceMan__Factory___ *);
        rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____();
        EA::ResourceMan::Factory * * operator*();
        EA::ResourceMan::Factory * * operator->();
        eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ operator++(int);
        eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ * operator++();
        eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ operator--(int);
        eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____) == 0x4, "eastl::rbtree_iterator_EA__ResourceMan__Factory___EA__ResourceMan__Factory_____EA__ResourceMan__Factory_____ size mismatch vs pre-release PDB");
}
