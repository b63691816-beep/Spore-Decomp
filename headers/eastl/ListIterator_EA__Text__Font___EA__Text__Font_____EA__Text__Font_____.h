#pragma once
namespace EA { namespace Text { class Font; }}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Text__Font___; }
#include "eastl/ListNode_EA__Text__Font___.h"
// Generated from App1.pdb TPI stream - type_index=0x51037, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____
    {
    public:
        eastl::ListNode_EA__Text__Font___ * mpNode;  // 0x0
        ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____(const eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ *);
        ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____(const eastl::ListNodeBase *);
        ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____();
        EA::Text::Font * * operator*();
        EA::Text::Font * * operator->();
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ operator++(int);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ * operator++();
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ operator--(int);
        eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ * operator--();
    };

    static_assert(sizeof(ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____) == 0x4, "eastl::ListIterator_EA__Text__Font___EA__Text__Font_____EA__Text__Font_____ size mismatch vs pre-release PDB");
}
