#pragma once
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_bool_; }
#include "eastl/ListNode_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x262d0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_bool_bool___bool___
    {
    public:
        eastl::ListNode_bool_ * mpNode;  // 0x0
        ListIterator_bool_bool___bool___(const eastl::ListIterator_bool_bool___bool___ *);
        ListIterator_bool_bool___bool___(const eastl::ListNodeBase *);
        ListIterator_bool_bool___bool___();
        bool8 * operator*();
        bool8 * operator->();
        eastl::ListIterator_bool_bool___bool___ operator++(int);
        eastl::ListIterator_bool_bool___bool___ * operator++();
        eastl::ListIterator_bool_bool___bool___ operator--(int);
        eastl::ListIterator_bool_bool___bool___ * operator--();
    };

    static_assert(sizeof(ListIterator_bool_bool___bool___) == 0x4, "eastl::ListIterator_bool_bool___bool___ size mismatch vs pre-release PDB");
}
