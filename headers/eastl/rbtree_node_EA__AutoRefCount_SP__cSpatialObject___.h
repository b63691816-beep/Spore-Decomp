#pragma once
#include "eastl/rbtree_node_base.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x29260, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_EA__AutoRefCount_SP__cSpatialObject___ : public eastl::rbtree_node_base
    {
    public:
        EA::AutoRefCount_SP__cSpatialObject_ mValue;  // 0x10
        rbtree_node_EA__AutoRefCount_SP__cSpatialObject___(const eastl::rbtree_node_EA__AutoRefCount_SP__cSpatialObject___ *);
        rbtree_node_EA__AutoRefCount_SP__cSpatialObject___();
        ~rbtree_node_EA__AutoRefCount_SP__cSpatialObject___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_node_EA__AutoRefCount_SP__cSpatialObject___) == 0x14, "eastl::rbtree_node_EA__AutoRefCount_SP__cSpatialObject___ size mismatch vs pre-release PDB");
}
