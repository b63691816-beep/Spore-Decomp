#pragma once
namespace EA { class AutoRefCount_SP__cGamePlant_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_SP__cGamePlant___; }
#include "EA/AutoRefCount_SP__cGamePlant_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cGamePlant___.h"
// Generated from App1.pdb TPI stream - type_index=0x319c7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____
    {
    public:
        eastl::ListNode_EA__AutoRefCount_SP__cGamePlant___ * mpNode;  // 0x0
        ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____(const eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ *);
        ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____(const eastl::ListNodeBase *);
        ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____();
        EA::AutoRefCount_SP__cGamePlant_ * operator*();
        EA::AutoRefCount_SP__cGamePlant_ * operator->();
        eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ operator++(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ * operator++();
        eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ operator--(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____) == 0x4, "eastl::ListIterator_EA__AutoRefCount_SP__cGamePlant__EA__AutoRefCount_SP__cGamePlant____EA__AutoRefCount_SP__cGamePlant____ size mismatch vs pre-release PDB");
}
