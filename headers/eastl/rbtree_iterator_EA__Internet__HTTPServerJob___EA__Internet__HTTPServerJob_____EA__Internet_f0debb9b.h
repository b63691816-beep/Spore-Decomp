#pragma once
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace eastl { class rbtree_node_EA__Internet__HTTPServerJob___; }
#include "eastl/rbtree_node_EA__Internet__HTTPServerJob___.h"
// Generated from App1.pdb TPI stream - type_index=0x5523f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____
    {
    public:
        eastl::rbtree_node_EA__Internet__HTTPServerJob___ * mpNode;  // 0x0
        rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____(const eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ *);
        rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____(const eastl::rbtree_node_EA__Internet__HTTPServerJob___ *);
        rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____();
        EA::Internet::HTTPServerJob * * operator*();
        EA::Internet::HTTPServerJob * * operator->();
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ operator++(int);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ * operator++();
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ operator--(int);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____) == 0x4, "eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob_____EA__Internet__HTTPServerJob_____ size mismatch vs pre-release PDB");
}
