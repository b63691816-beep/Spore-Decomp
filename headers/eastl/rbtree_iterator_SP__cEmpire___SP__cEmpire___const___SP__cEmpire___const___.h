#pragma once
namespace SP { class cEmpire; }
namespace eastl { class rbtree_iterator_SP__cEmpire___SP__cEmpire_____SP__cEmpire_____; }
namespace eastl { class rbtree_node_SP__cEmpire___; }
#include "eastl/rbtree_iterator_SP__cEmpire___SP__cEmpire_____SP__cEmpire_____.h"
#include "eastl/rbtree_node_SP__cEmpire___.h"
// Generated from App1.pdb TPI stream - type_index=0x24db8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___
    {
    public:
        eastl::rbtree_node_SP__cEmpire___ * mpNode;  // 0x0
        rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___(const eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire_____SP__cEmpire_____ *);
        rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___(const eastl::rbtree_node_SP__cEmpire___ *);
        rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___();
        SP::cEmpire * * operator*();
        SP::cEmpire * * operator->();
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ operator++(int);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ * operator++();
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ operator--(int);
        eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ * operator--();
    };

    static_assert(sizeof(rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___) == 0x4, "eastl::rbtree_iterator_SP__cEmpire___SP__cEmpire___const___SP__cEmpire___const___ size mismatch vs pre-release PDB");
}
