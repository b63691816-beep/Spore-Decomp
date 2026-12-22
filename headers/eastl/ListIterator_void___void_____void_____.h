#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_void___; }
#include "eastl/ListNode_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x2b10c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_void___void_____void_____
    {
    public:
        eastl::ListNode_void___ * mpNode;  // 0x0
        ListIterator_void___void_____void_____(const eastl::ListIterator_void___void_____void_____ *);
        ListIterator_void___void_____void_____(const eastl::ListNodeBase *);
        ListIterator_void___void_____void_____();
        void * * operator*();
        void * * operator->();
        eastl::ListIterator_void___void_____void_____ operator++(int);
        eastl::ListIterator_void___void_____void_____ * operator++();
        eastl::ListIterator_void___void_____void_____ operator--(int);
        eastl::ListIterator_void___void_____void_____ * operator--();
    };

    static_assert(sizeof(ListIterator_void___void_____void_____) == 0x4, "eastl::ListIterator_void___void_____void_____ size mismatch vs pre-release PDB");
}
