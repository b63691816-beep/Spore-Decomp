#pragma once
namespace EA { class AutoRefCount_SP__cGameData_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_SP__cGameData___; }
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cGameData___.h"
// Generated from App1.pdb TPI stream - type_index=0x32208, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____
    {
    public:
        eastl::ListNode_EA__AutoRefCount_SP__cGameData___ * mpNode;  // 0x0
        ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____(const eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ *);
        ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____(const eastl::ListNodeBase *);
        ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____();
        EA::AutoRefCount_SP__cGameData_ * operator*();
        EA::AutoRefCount_SP__cGameData_ * operator->();
        eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ operator++(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ * operator++();
        eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ operator--(int);
        eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____) == 0x4, "eastl::ListIterator_EA__AutoRefCount_SP__cGameData__EA__AutoRefCount_SP__cGameData____EA__AutoRefCount_SP__cGameData____ size mismatch vs pre-release PDB");
}
