#pragma once
namespace EA { class AutoRefCount_SP__cInteraction_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_SP__cInteraction___; }
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cInteraction___.h"
// Generated from App1.pdb TPI stream - type_index=0x328a1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____
    {
    public:
        eastl::ListNode_EA__AutoRefCount_SP__cInteraction___ * mpNode;  // 0x0
        ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____(const eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ *);
        ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____(const eastl::ListNodeBase *);
        ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____();
        EA::AutoRefCount_SP__cInteraction_ * operator*();
        EA::AutoRefCount_SP__cInteraction_ * operator->();
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ operator++(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ * operator++();
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ operator--(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____) == 0x4, "eastl::ListIterator_EA__AutoRefCount_SP__cInteraction__EA__AutoRefCount_SP__cInteraction____EA__AutoRefCount_SP__cInteraction____ size mismatch vs pre-release PDB");
}
