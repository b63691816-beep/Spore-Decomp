#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_unsigned_int_; }
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x961f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_unsigned_int_unsigned_int___unsigned_int___
    {
    public:
        eastl::ListNode_unsigned_int_ * mpNode;  // 0x0
        ListIterator_unsigned_int_unsigned_int___unsigned_int___(const eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ *);
        ListIterator_unsigned_int_unsigned_int___unsigned_int___(const eastl::ListNodeBase *);
        ListIterator_unsigned_int_unsigned_int___unsigned_int___();
        unsigned int * operator*();
        unsigned int * operator->();
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ operator++(int);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ * operator++();
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ operator--(int);
        eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ * operator--();
    };

    static_assert(sizeof(ListIterator_unsigned_int_unsigned_int___unsigned_int___) == 0x4, "eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ size mismatch vs pre-release PDB");
}
