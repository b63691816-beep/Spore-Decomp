#pragma once
namespace SP { class cGroupData; }
namespace eastl { class ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cGroupData_; }
#include "eastl/ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___.h"
#include "eastl/ListNode_SP__cGroupData_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ae76, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___
    {
    public:
        eastl::ListNode_SP__cGroupData_ * mpNode;  // 0x0
        ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___(const eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ *);
        ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___(const eastl::ListNodeBase *);
        ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___();
        const SP::cGroupData * operator*();
        const SP::cGroupData * operator->();
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ operator++(int);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ * operator++();
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ operator--(int);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___) == 0x4, "eastl::ListIterator_SP__cGroupData_SP__cGroupData_const___SP__cGroupData_const___ size mismatch vs pre-release PDB");
}
