#pragma once
namespace eastl { class ListIterator_unsigned_int_unsigned_int___unsigned_int___; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_unsigned_int_; }
#include "eastl/ListIterator_unsigned_int_unsigned_int___unsigned_int___.h"
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x962e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___
    {
    public:
        eastl::ListNode_unsigned_int_ * mpNode;  // 0x0
        ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___(const eastl::ListIterator_unsigned_int_unsigned_int___unsigned_int___ *);
        ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___(const eastl::ListNodeBase *);
        ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___();
        const unsigned int * operator*();
        const unsigned int * operator->();
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ operator++(int);
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ * operator++();
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ operator--(int);
        eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ * operator--();
    };

    static_assert(sizeof(ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___) == 0x4, "eastl::ListIterator_unsigned_int_unsigned_int_const___unsigned_int_const___ size mismatch vs pre-release PDB");
}
