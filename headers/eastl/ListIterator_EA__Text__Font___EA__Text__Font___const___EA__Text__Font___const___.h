#pragma once
namespace EA { namespace Text { class Font; }}
namespace eastl { class ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____; }
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Text__Font___; }
#include "eastl/ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____.h"
#include "eastl/ListNode_EA__Text__Font___.h"
// Generated from App1.pdb TPI stream - type_index=0x50fef, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___
    {
    public:
        eastl::ListNode_EA__Text__Font___ * mpNode;  // 0x0
        ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___(const eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ *);
        ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___(const eastl::ListNodeBase *);
        ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___();
        EA::Text::Font * * operator*();
        EA::Text::Font * * operator->();
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ operator++(int);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ * operator++();
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ operator--(int);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___) == 0x4, "eastl::ListIterator_EA__Text__Font___EA__Text__Font___const___EA__Text__Font___const___ size mismatch vs pre-release PDB");
}
