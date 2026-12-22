#pragma once
namespace eastl { class ListIterator_void___void_____void_____; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_void___; }
#include "eastl/ListIterator_void___void_____void_____.h"
#include "eastl/ListNode_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x46901, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_void___void___const___void___const___
    {
    public:
        eastl::ListNode_void___ * mpNode;  // 0x0
        ListIterator_void___void___const___void___const___(const eastl::ListIterator_void___void_____void_____ *);
        ListIterator_void___void___const___void___const___(const eastl::ListNodeBase *);
        ListIterator_void___void___const___void___const___();
        void * * operator*();
        void * * operator->();
        eastl::ListIterator_void___void___const___void___const___ operator++(int);
        eastl::ListIterator_void___void___const___void___const___ * operator++();
        eastl::ListIterator_void___void___const___void___const___ operator--(int);
        eastl::ListIterator_void___void___const___void___const___ * operator--();
    };

    static_assert(sizeof(ListIterator_void___void___const___void___const___) == 0x4, "eastl::ListIterator_void___void___const___void___const___ size mismatch vs pre-release PDB");
}
