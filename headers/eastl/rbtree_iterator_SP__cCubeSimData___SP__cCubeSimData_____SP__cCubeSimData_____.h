#pragma once
namespace SP { class cCubeSimData; }
namespace eastl { class rbtree_node_SP__cCubeSimData___; }
#include "eastl/rbtree_node_SP__cCubeSimData___.h"
// Generated from App1.pdb TPI stream - type_index=0x29889, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____
    {
    public:
        eastl::rbtree_node_SP__cCubeSimData___ * mpNode;  // 0x0
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____(const eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ *);
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____(const eastl::rbtree_node_SP__cCubeSimData___ *);
        rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____();
        SP::cCubeSimData * * operator*();
        SP::cCubeSimData * * operator->();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ operator++(int);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ * operator++();
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ operator--(int);
        eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____) == 0x4, "eastl::rbtree_iterator_SP__cCubeSimData___SP__cCubeSimData_____SP__cCubeSimData_____ size mismatch vs pre-release PDB");
}
