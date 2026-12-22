#pragma once
namespace SP { class cAgentOrder; }
namespace eastl { class ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cAgentOrder_; }
#include "eastl/ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___.h"
#include "eastl/ListNode_SP__cAgentOrder_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ae2a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___
    {
    public:
        eastl::ListNode_SP__cAgentOrder_ * mpNode;  // 0x0
        ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___(const eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder___SP__cAgentOrder___ *);
        ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___(const eastl::ListNodeBase *);
        ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___();
        const SP::cAgentOrder * operator*();
        const SP::cAgentOrder * operator->();
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ operator++(int);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ * operator++();
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ operator--(int);
        eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___) == 0x4, "eastl::ListIterator_SP__cAgentOrder_SP__cAgentOrder_const___SP__cAgentOrder_const___ size mismatch vs pre-release PDB");
}
