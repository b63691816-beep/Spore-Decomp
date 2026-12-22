#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_int_; }
#include "eastl/ListNode_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e2e7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_int_int___int___
    {
    public:
        eastl::ListNode_int_ * mpNode;  // 0x0
        ListIterator_int_int___int___(const eastl::ListIterator_int_int___int___ *);
        ListIterator_int_int___int___(const eastl::ListNodeBase *);
        ListIterator_int_int___int___();
        int * operator*();
        int * operator->();
        eastl::ListIterator_int_int___int___ operator++(int);
        eastl::ListIterator_int_int___int___ * operator++();
        eastl::ListIterator_int_int___int___ operator--(int);
        eastl::ListIterator_int_int___int___ * operator--();
    };

    static_assert(sizeof(ListIterator_int_int___int___) == 0x4, "eastl::ListIterator_int_int___int___ size mismatch vs pre-release PDB");
}
