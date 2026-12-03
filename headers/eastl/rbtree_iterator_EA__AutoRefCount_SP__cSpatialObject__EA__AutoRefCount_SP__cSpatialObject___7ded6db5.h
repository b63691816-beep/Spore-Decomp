#pragma once
namespace EA { class AutoRefCount_SP__cSpatialObject_; }
namespace eastl { class rbtree_node_EA__AutoRefCount_SP__cSpatialObject___; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/rbtree_node_EA__AutoRefCount_SP__cSpatialObject___.h"
// Generated from App1.pdb TPI stream - type_index=0x2927a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____
    {
    public:
        eastl::rbtree_node_EA__AutoRefCount_SP__cSpatialObject___ * mpNode;  // 0x0
        rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____(const eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ *);
        rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____(const eastl::rbtree_node_EA__AutoRefCount_SP__cSpatialObject___ *);
        rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____();
        EA::AutoRefCount_SP__cSpatialObject_ * operator*();
        EA::AutoRefCount_SP__cSpatialObject_ * operator->();
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ operator++(int);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ * operator++();
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ operator--(int);
        eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____) == 0x4, "eastl::rbtree_iterator_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject____EA__AutoRefCount_SP__cSpatialObject____ size mismatch vs pre-release PDB");
}
