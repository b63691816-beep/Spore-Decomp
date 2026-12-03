#pragma once
namespace SP { class cCubeSimData; }
namespace eastl { class rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____; }
namespace eastl { class rbtree_node_SP__cCubeSimData___; }
#include "eastl/rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____.h"
#include "eastl/rbtree_node_SP__cCubeSimData___.h"
// Generated from App1.pdb TPI stream - type_index=0x297ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___
    {
    public:
        eastl::rbtree_node_SP__cCubeSimData___ * mpNode;  // 0x0
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___(const eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ *);
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___(const eastl::rbtree_node_SP__cCubeSimData___ *);
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___();
        SP::cCubeSimData * * operator*();
        SP::cCubeSimData * * operator->();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ operator++(int);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ * operator++();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ operator--(int);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___) == 0x4, "eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData___const___SP__cCubeSimData___const___ size mismatch vs pre-release PDB");
}
