#pragma once
namespace EA { class AutoRefCount_EA__IO__IStream_; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__AutoRefCount_EA__IO__IStream___; }
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/ListNode_EA__AutoRefCount_EA__IO__IStream___.h"
// Generated from App1.pdb TPI stream - type_index=0x3e09d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____
    {
    public:
        eastl::ListNode_EA__AutoRefCount_EA__IO__IStream___ * mpNode;  // 0x0
        ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____(const eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ *);
        ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____(const eastl::ListNodeBase *);
        ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____();
        EA::AutoRefCount_EA__IO__IStream_ * operator*();
        EA::AutoRefCount_EA__IO__IStream_ * operator->();
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ operator++(int);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ * operator++();
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ operator--(int);
        eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____) == 0x4, "eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ size mismatch vs pre-release PDB");
}
