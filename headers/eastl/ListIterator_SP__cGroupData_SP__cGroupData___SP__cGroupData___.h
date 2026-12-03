#pragma once
namespace SP { class cGroupData; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cGroupData_; }
#include "eastl/ListNode_SP__cGroupData_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ae67, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___
    {
    public:
        eastl::ListNode_SP__cGroupData_ * mpNode;  // 0x0
        ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___(const eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ *);
        ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___(const eastl::ListNodeBase *);
        ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___();
        SP::cGroupData * operator*();
        SP::cGroupData * operator->();
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ operator++(int);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ * operator++();
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ operator--(int);
        eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___) == 0x4, "eastl::ListIterator_SP__cGroupData_SP__cGroupData___SP__cGroupData___ size mismatch vs pre-release PDB");
}
