#pragma once
namespace EA { namespace COM { class AutoRefCount_EA__ResourceMan__Resource_; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___; }
#include "EA/COM/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___.h"
// Generated from App1.pdb TPI stream - type_index=0x2b8db, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____
    {
    public:
        eastl::ListNode_EA__COM__AutoRefCount_EA__ResourceMan__Resource___ * mpNode;  // 0x0
        ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____(const eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ *);
        ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____(const eastl::ListNodeBase *);
        ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____();
        EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * operator*();
        EA::COM::AutoRefCount_EA__ResourceMan__Resource_ * operator->();
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ operator++(int);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ * operator++();
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ operator--(int);
        eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____) == 0x4, "eastl::ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__ResourceMan__Resource____EA__COM__AutoRefCount_EA__ResourceMan__Resource____ size mismatch vs pre-release PDB");
}
