#pragma once
namespace EA { namespace Audio { class IPrimitive; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Audio__IPrimitive___; }
#include "eastl/ListNode_EA__Audio__IPrimitive___.h"
// Generated from App1.pdb TPI stream - type_index=0x5b1a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____
    {
    public:
        eastl::ListNode_EA__Audio__IPrimitive___ * mpNode;  // 0x0
        ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____(const eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ *);
        ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____(const eastl::ListNodeBase *);
        ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____();
        EA::Audio::IPrimitive * * operator*();
        EA::Audio::IPrimitive * * operator->();
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ operator++(int);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ * operator++();
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ operator--(int);
        eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____) == 0x4, "eastl::ListIterator_EA__Audio__IPrimitive___EA__Audio__IPrimitive_____EA__Audio__IPrimitive_____ size mismatch vs pre-release PDB");
}
