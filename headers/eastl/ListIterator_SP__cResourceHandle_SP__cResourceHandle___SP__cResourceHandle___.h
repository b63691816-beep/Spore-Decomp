#pragma once
namespace SP { class cResourceHandle; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_SP__cResourceHandle_; }
#include "eastl/ListNode_SP__cResourceHandle_.h"
// Generated from App1.pdb TPI stream - type_index=0x188bb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___
    {
    public:
        eastl::ListNode_SP__cResourceHandle_ * mpNode;  // 0x0
        ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___(const eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ *);
        ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___(const eastl::ListNodeBase *);
        ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___();
        SP::cResourceHandle * operator*();
        SP::cResourceHandle * operator->();
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ operator++(int);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ * operator++();
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ operator--(int);
        eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ * operator--();
    };

    static_assert(sizeof(ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___) == 0x4, "eastl::ListIterator_SP__cResourceHandle_SP__cResourceHandle___SP__cResourceHandle___ size mismatch vs pre-release PDB");
}
