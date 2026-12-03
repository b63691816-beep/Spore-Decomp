#pragma once
namespace EA { namespace ResourceMan { class DatabaseDirectoryFiles; }}
namespace eastl { class rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___; }
#include "eastl/rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___.h"
// Generated from App1.pdb TPI stream - type_index=0x523b9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____
    {
    public:
        eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ * mpNode;  // 0x0
        rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____(const eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ *);
        rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____(const eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *);
        rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____();
        EA::ResourceMan::DatabaseDirectoryFiles * * operator*();
        EA::ResourceMan::DatabaseDirectoryFiles * * operator->();
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ operator++(int);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ * operator++();
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ operator--(int);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____) == 0x4, "eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles_____EA__ResourceMan__DatabaseDirectoryFiles_____ size mismatch vs pre-release PDB");
}
