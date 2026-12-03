#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cStarRecord___; }
#include "eastl/ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____.h"
#include "eastl/ListNode_SP__cStarRecord___.h"
// Generated from App1.pdb TPI stream - type_index=0x2bd25, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___
    {
    public:
        eastl::ListNode_SP__cStarRecord___ * mpNode;  // 0x0
        ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___(const eastl::ListIterator_SP__cStarRecord___SP__cStarRecord_____SP__cStarRecord_____ *);
        ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___(const eastl::ListNodeBase *);
        ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___();
        SP::cStarRecord * * operator*();
        SP::cStarRecord * * operator->();
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ operator++(int);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ * operator++();
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ operator--(int);
        eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___) == 0x4, "eastl::ListIterator_SP__cStarRecord___SP__cStarRecord___const___SP__cStarRecord___const___ size mismatch vs pre-release PDB");
}
